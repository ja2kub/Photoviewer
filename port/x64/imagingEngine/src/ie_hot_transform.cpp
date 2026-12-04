// Hand-written clean hot-path CPU resampler for ImagingEngine64.dll (compiled with -O2)
// Extracted from ImagingEngine__TransformEffect.cpp for safe, isolated optimization.
#include "../types.h"
#include <math.h>
#include <stddef.h>
#include <stdint.h>

static inline int ie_clamp_i(int v, int lo, int hi) {
  return v < lo ? lo : (v > hi ? hi : v);
}

static inline float ie_clamp_f(float v, float lo, float hi) {
  if (!(v > lo)) return lo;
  if (v >= hi) return hi;
  return v;
}

// Fast exact floor for bounded coordinates (caller guarantees |v| < 1e7)
static inline int ie_floor_i(float v) {
  int i = (int)v;
  return ((float)i > v) ? (i - 1) : i;
}

static inline void ie_cubic_weights(float t, float w[4]) {
  float t2 = t * t;
  float t3 = t2 * t;
  w[0] = -0.5f * t3 + t2 - 0.5f * t;
  w[1] =  1.5f * t3 - 2.5f * t2 + 1.0f;
  w[2] = -1.5f * t3 + 2.0f * t2 + 0.5f * t;
  w[3] =  0.5f * t3 - 0.5f * t2;
}

template <bool SrcIsFloat, bool HasAlpha, bool ByteScale>
static inline bool ie_read_px(const unsigned char *srcBase, uint srcPitchPx, int srcW, int srcH,
                              int ix, int iy, bool clampEdge, float out[4]) {
  if ((unsigned)ix >= (unsigned)srcW || (unsigned)iy >= (unsigned)srcH) {
    if (!clampEdge) {
      out[0] = out[1] = out[2] = out[3] = 0.0f;
      return false;
    }
    ix = ie_clamp_i(ix, 0, srcW - 1);
    iy = ie_clamp_i(iy, 0, srcH - 1);
  }
  if constexpr (SrcIsFloat) {
    const float *fp = (const float *)(srcBase + ((size_t)iy * (size_t)srcPitchPx + (size_t)ix) * 16);
    out[0] = fp[0];
    out[1] = fp[1];
    out[2] = fp[2];
    out[3] = HasAlpha ? fp[3] : 1.0f;
  } else {
    const unsigned char *bp = srcBase + ((size_t)iy * (size_t)srcPitchPx + (size_t)ix) * 4;
    if constexpr (ByteScale) {
      out[0] = (float)bp[2];
      out[1] = (float)bp[1];
      out[2] = (float)bp[0];
      out[3] = HasAlpha ? (float)bp[3] : 255.0f;
    } else {
      constexpr float kInv255 = 1.0f / 255.0f;
      out[0] = (float)bp[2] * kInv255;
      out[1] = (float)bp[1] * kInv255;
      out[2] = (float)bp[0] * kInv255;
      out[3] = HasAlpha ? ((float)bp[3] * kInv255) : 1.0f;
    }
  }
  return true;
}

template <bool DstIsFloat, bool ByteScale>
static inline void ie_write_px(unsigned char *dstPtr, const float c[4]) {
  if constexpr (DstIsFloat) {
    float *fp = (float *)dstPtr;
    fp[0] = c[0];
    fp[1] = c[1];
    fp[2] = c[2];
    fp[3] = c[3];
  } else if constexpr (ByteScale) {
    dstPtr[2] = (unsigned char)(int)(ie_clamp_f(c[0], 0.0f, 255.0f) + 0.5f);
    dstPtr[1] = (unsigned char)(int)(ie_clamp_f(c[1], 0.0f, 255.0f) + 0.5f);
    dstPtr[0] = (unsigned char)(int)(ie_clamp_f(c[2], 0.0f, 255.0f) + 0.5f);
    dstPtr[3] = (unsigned char)(int)(ie_clamp_f(c[3], 0.0f, 255.0f) + 0.5f);
  } else {
    dstPtr[2] = (unsigned char)(int)(ie_clamp_f(c[0], 0.0f, 1.0f) * 255.0f + 0.5f);
    dstPtr[1] = (unsigned char)(int)(ie_clamp_f(c[1], 0.0f, 1.0f) * 255.0f + 0.5f);
    dstPtr[0] = (unsigned char)(int)(ie_clamp_f(c[2], 0.0f, 1.0f) * 255.0f + 0.5f);
    dstPtr[3] = (unsigned char)(int)(ie_clamp_f(c[3], 0.0f, 1.0f) * 255.0f + 0.5f);
  }
}

template <bool DstIsFloat, bool SrcIsFloat, int Mode, bool HasAlpha>
static void ie_transform_pixels0(
    void *dstRaw, RectT__ImagingEngine_IntegerTypes *dstRect, uint dstPitchPx,
    const void *srcRaw, RectT__ImagingEngine_IntegerTypes *srcRect, uint srcPitchPx,
    Transform *transform) {
  Transform inv;
  Transform__GetInverse(transform, &inv);
  const float *m = (const float *)&inv;
  const int dstL = *(const int *)dstRect->pad_0x0;
  const int dstT = *(const int *)(dstRect->pad_0x0 + 4);
  const int dstR = *(const int *)&dstRect->field_0x8;
  const int dstB = *(const int *)((const char *)&dstRect->field_0x8 + 4);
  const int srcL = *(const int *)srcRect->pad_0x0;
  const int srcT = *(const int *)(srcRect->pad_0x0 + 4);
  const int srcW = *(const int *)&srcRect->field_0x8 - srcL;
  const int srcH = *(const int *)((const char *)&srcRect->field_0x8 + 4) - srcT;
  if (dstL >= dstR || dstT >= dstB || srcW <= 0 || srcH <= 0) return;

  constexpr bool kByteScale = (!SrcIsFloat && !DstIsFloat);
  constexpr float kAlphaEps = kByteScale ? (1e-6f * 255.0f) : 1e-6f;
  constexpr float kOpaqueA = kByteScale ? 255.0f : 1.0f;
  constexpr size_t dstBpp = DstIsFloat ? 16 : 4;
  constexpr size_t srcBpp = SrcIsFloat ? 16 : 4;
  const size_t dstRowBytes = (size_t)dstPitchPx * dstBpp;
  const size_t srcRowBytes = (size_t)srcPitchPx * srcBpp;
  unsigned char *dstRow = (unsigned char *)dstRaw;
  const unsigned char *srcBase = (const unsigned char *)srcRaw;
  const float srcOffX = (float)srcL + 0.5f;
  const float srcOffY = (float)srcT + 0.5f;
  const float maxSx = (float)srcW - 0.5f;
  const float maxSy = (float)srcH - 0.5f;
  const float m0 = m[0], m1 = m[1], m4 = m[4], m5 = m[5], m12 = m[12], m13 = m[13];
  const bool axisAlignedY = (m1 == 0.0f);

  for (int dy = dstT; dy < dstB; ++dy, dstRow += dstRowBytes) {
    const float fy_in = (float)dy + 0.5f;
    const float fx_in = (float)dstL + 0.5f;
    float sx = fx_in * m0 + fy_in * m4 + m12 - srcOffX;
    float sy = fx_in * m1 + fy_in * m5 + m13 - srcOffY;
    unsigned char *dp = dstRow;

    if constexpr (Mode == 0) {
      // Nearest neighbor
      if (axisAlignedY) {
        if (!(sy >= -0.5f && sy < maxSy)) {
          memset(dp, 0, (size_t)(dstR - dstL) * dstBpp);
          continue;
        }
        const int iy = ie_floor_i(sy + 0.5f);
        if ((unsigned)iy >= (unsigned)srcH) {
          memset(dp, 0, (size_t)(dstR - dstL) * dstBpp);
          continue;
        }
        const unsigned char *sRow = srcBase + (size_t)iy * srcRowBytes;
        for (int dx = dstL; dx < dstR; ++dx, sx += m0, dp += dstBpp) {
          if (sx >= -0.5f && sx < maxSx) {
            const int ix = ie_floor_i(sx + 0.5f);
            if ((unsigned)ix < (unsigned)srcW) {
              if constexpr (!SrcIsFloat && !DstIsFloat) {
                uint32_t px;
                memcpy(&px, sRow + (size_t)ix * 4, 4);
                if constexpr (!HasAlpha) px |= 0xFF000000u;
                memcpy(dp, &px, 4);
                continue;
              }
            }
          }
          float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
          if (sx >= -1.5f && sx < (float)srcW + 1.5f) {
            int ix = ie_floor_i(sx + 0.5f);
            ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix, iy, false, out);
          }
          ie_write_px<DstIsFloat, kByteScale>(dp, out);
        }
      } else {
        for (int dx = dstL; dx < dstR; ++dx, sx += m0, sy += m1, dp += dstBpp) {
          float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
          if (sx >= -1.5f && sx < (float)srcW + 1.5f && sy >= -1.5f && sy < (float)srcH + 1.5f) {
            int ix = ie_floor_i(sx + 0.5f);
            int iy = ie_floor_i(sy + 0.5f);
            ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix, iy, false, out);
          }
          ie_write_px<DstIsFloat, kByteScale>(dp, out);
        }
      }
    } else if constexpr (Mode == 1) {
      // Bilinear
      if (axisAlignedY) {
        if (!(sy >= -0.5f && sy < maxSy)) {
          memset(dp, 0, (size_t)(dstR - dstL) * dstBpp);
          continue;
        }
        const int iy = ie_floor_i(sy);
        const float ty = sy - (float)iy;
        const float ity = 1.0f - ty;
        const bool yInterior = (iy >= 0 && iy < srcH - 1);
        const unsigned char *sRow0 = yInterior ? (srcBase + (size_t)iy * srcRowBytes) : nullptr;
        const unsigned char *sRow1 = yInterior ? (sRow0 + srcRowBytes) : nullptr;

        for (int dx = dstL; dx < dstR; ++dx, sx += m0, dp += dstBpp) {
          if (sx >= -0.5f && sx < maxSx) {
            const int ix = ie_floor_i(sx);
            const float tx = sx - (float)ix;
            const float itx = 1.0f - tx;
            const float w00 = itx * ity;
            const float w10 = tx * ity;
            const float w01 = itx * ty;
            const float w11 = tx * ty;

            if constexpr (!SrcIsFloat && !DstIsFloat) {
              if (yInterior && ix >= 0 && ix < srcW - 1) {
                const unsigned char *p00 = sRow0 + (size_t)ix * 4;
                const unsigned char *p10 = p00 + 4;
                const unsigned char *p01 = sRow1 + (size_t)ix * 4;
                const unsigned char *p11 = p01 + 4;
                if constexpr (!HasAlpha) {
                  dp[2] = (unsigned char)(int)(ie_clamp_f(w00 * p00[2] + w10 * p10[2] + w01 * p01[2] + w11 * p11[2], 0.0f, 255.0f) + 0.5f);
                  dp[1] = (unsigned char)(int)(ie_clamp_f(w00 * p00[1] + w10 * p10[1] + w01 * p01[1] + w11 * p11[1], 0.0f, 255.0f) + 0.5f);
                  dp[0] = (unsigned char)(int)(ie_clamp_f(w00 * p00[0] + w10 * p10[0] + w01 * p01[0] + w11 * p11[0], 0.0f, 255.0f) + 0.5f);
                  dp[3] = 255;
                } else {
                  const float wa00 = w00 * p00[3], wa10 = w10 * p10[3];
                  const float wa01 = w01 * p01[3], wa11 = w11 * p11[3];
                  const float sumA = wa00 + wa10 + wa01 + wa11;
                  if (sumA > kAlphaEps) {
                    const float invA = 1.0f / sumA;
                    dp[2] = (unsigned char)(int)(ie_clamp_f((wa00 * p00[2] + wa10 * p10[2] + wa01 * p01[2] + wa11 * p11[2]) * invA, 0.0f, 255.0f) + 0.5f);
                    dp[1] = (unsigned char)(int)(ie_clamp_f((wa00 * p00[1] + wa10 * p10[1] + wa01 * p01[1] + wa11 * p11[1]) * invA, 0.0f, 255.0f) + 0.5f);
                    dp[0] = (unsigned char)(int)(ie_clamp_f((wa00 * p00[0] + wa10 * p10[0] + wa01 * p01[0] + wa11 * p11[0]) * invA, 0.0f, 255.0f) + 0.5f);
                    dp[3] = (unsigned char)(int)(ie_clamp_f(sumA, 0.0f, 255.0f) + 0.5f);
                  } else {
                    dp[0] = dp[1] = dp[2] = dp[3] = 0;
                  }
                }
                continue;
              }
            }

            float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
            float c00[4], c10[4], c01[4], c11[4];
            constexpr bool clampEdge = !HasAlpha;
            const bool v00 = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix,     iy,     clampEdge, c00);
            const bool v10 = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix + 1, iy,     clampEdge, c10);
            const bool v01 = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix,     iy + 1, clampEdge, c01);
            const bool v11 = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix + 1, iy + 1, clampEdge, c11);
            if constexpr (!HasAlpha) {
              out[0] = w00 * c00[0] + w10 * c10[0] + w01 * c01[0] + w11 * c11[0];
              out[1] = w00 * c00[1] + w10 * c10[1] + w01 * c01[1] + w11 * c11[1];
              out[2] = w00 * c00[2] + w10 * c10[2] + w01 * c01[2] + w11 * c11[2];
              out[3] = kOpaqueA;
            } else {
              const float wa00 = w00 * c00[3], wa10 = w10 * c10[3], wa01 = w01 * c01[3], wa11 = w11 * c11[3];
              const float sumA = wa00 + wa10 + wa01 + wa11;
              const float sumValidW = (v00 ? w00 : 0.0f) + (v10 ? w10 : 0.0f) + (v01 ? w01 : 0.0f) + (v11 ? w11 : 0.0f);
              if (sumA > kAlphaEps && sumValidW > 1e-6f) {
                const float invA = 1.0f / sumA;
                out[0] = (wa00 * c00[0] + wa10 * c10[0] + wa01 * c01[0] + wa11 * c11[0]) * invA;
                out[1] = (wa00 * c00[1] + wa10 * c10[1] + wa01 * c01[1] + wa11 * c11[1]) * invA;
                out[2] = (wa00 * c00[2] + wa10 * c10[2] + wa01 * c01[2] + wa11 * c11[2]) * invA;
                out[3] = sumA / sumValidW;
              }
            }
            ie_write_px<DstIsFloat, kByteScale>(dp, out);
          } else {
            memset(dp, 0, dstBpp);
          }
        }
      } else {
        for (int dx = dstL; dx < dstR; ++dx, sx += m0, sy += m1, dp += dstBpp) {
          float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
          if (sx >= -0.5f && sx < maxSx && sy >= -0.5f && sy < maxSy) {
            const int ix = ie_floor_i(sx);
            const int iy = ie_floor_i(sy);
            const float tx = sx - (float)ix;
            const float ty = sy - (float)iy;
            const float w00 = (1.0f - tx) * (1.0f - ty);
            const float w10 = tx * (1.0f - ty);
            const float w01 = (1.0f - tx) * ty;
            const float w11 = tx * ty;
            float c00[4], c10[4], c01[4], c11[4];
            constexpr bool clampEdge = !HasAlpha;
            const bool v00 = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix,     iy,     clampEdge, c00);
            const bool v10 = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix + 1, iy,     clampEdge, c10);
            const bool v01 = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix,     iy + 1, clampEdge, c01);
            const bool v11 = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH, ix + 1, iy + 1, clampEdge, c11);
            if constexpr (!HasAlpha) {
              out[0] = w00 * c00[0] + w10 * c10[0] + w01 * c01[0] + w11 * c11[0];
              out[1] = w00 * c00[1] + w10 * c10[1] + w01 * c01[1] + w11 * c11[1];
              out[2] = w00 * c00[2] + w10 * c10[2] + w01 * c01[2] + w11 * c11[2];
              out[3] = kOpaqueA;
            } else {
              const float wa00 = w00 * c00[3], wa10 = w10 * c10[3], wa01 = w01 * c01[3], wa11 = w11 * c11[3];
              const float sumA = wa00 + wa10 + wa01 + wa11;
              const float sumValidW = (v00 ? w00 : 0.0f) + (v10 ? w10 : 0.0f) + (v01 ? w01 : 0.0f) + (v11 ? w11 : 0.0f);
              if (sumA > kAlphaEps && sumValidW > 1e-6f) {
                const float invA = 1.0f / sumA;
                out[0] = (wa00 * c00[0] + wa10 * c10[0] + wa01 * c01[0] + wa11 * c11[0]) * invA;
                out[1] = (wa00 * c00[1] + wa10 * c10[1] + wa01 * c01[1] + wa11 * c11[1]) * invA;
                out[2] = (wa00 * c00[2] + wa10 * c10[2] + wa01 * c01[2] + wa11 * c11[2]) * invA;
                out[3] = sumA / sumValidW;
              }
            }
          }
          ie_write_px<DstIsFloat, kByteScale>(dp, out);
        }
      }
    } else {
      // Bicubic (Catmull-Rom)
      if (axisAlignedY) {
        if (!(sy >= -0.5f && sy < maxSy)) {
          memset(dp, 0, (size_t)(dstR - dstL) * dstBpp);
          continue;
        }
        const int iy = ie_floor_i(sy);
        float wy[4];
        ie_cubic_weights(sy - (float)iy, wy);
        const bool yInterior = (iy >= 1 && iy < srcH - 2);
        const unsigned char *sRows[4] = {
          yInterior ? (srcBase + (size_t)(iy - 1) * srcRowBytes) : nullptr,
          yInterior ? (srcBase + (size_t)(iy    ) * srcRowBytes) : nullptr,
          yInterior ? (srcBase + (size_t)(iy + 1) * srcRowBytes) : nullptr,
          yInterior ? (srcBase + (size_t)(iy + 2) * srcRowBytes) : nullptr,
        };

        for (int dx = dstL; dx < dstR; ++dx, sx += m0, dp += dstBpp) {
          if (sx >= -0.5f && sx < maxSx) {
            const int ix = ie_floor_i(sx);
            float wx[4];
            ie_cubic_weights(sx - (float)ix, wx);

            if constexpr (!SrcIsFloat && !DstIsFloat) {
              if (yInterior && ix >= 1 && ix < srcW - 2) {
                float sumR = 0.0f, sumG = 0.0f, sumB = 0.0f, sumA = 0.0f;
                const size_t xOff = (size_t)(ix - 1) * 4;
                for (int ky = 0; ky < 4; ++ky) {
                  const unsigned char *p = sRows[ky] + xOff;
                  const float wyk = wy[ky];
                  if constexpr (HasAlpha) {
                    const float wa0 = wx[0] * p[3];
                    const float wa1 = wx[1] * p[7];
                    const float wa2 = wx[2] * p[11];
                    const float wa3 = wx[3] * p[15];
                    sumR += wyk * (wa0 * p[2] + wa1 * p[6] + wa2 * p[10] + wa3 * p[14]);
                    sumG += wyk * (wa0 * p[1] + wa1 * p[5] + wa2 * p[9]  + wa3 * p[13]);
                    sumB += wyk * (wa0 * p[0] + wa1 * p[4] + wa2 * p[8]  + wa3 * p[12]);
                    sumA += wyk * (wa0 + wa1 + wa2 + wa3);
                  } else {
                    sumR += wyk * (wx[0] * p[2] + wx[1] * p[6] + wx[2] * p[10] + wx[3] * p[14]);
                    sumG += wyk * (wx[0] * p[1] + wx[1] * p[5] + wx[2] * p[9]  + wx[3] * p[13]);
                    sumB += wyk * (wx[0] * p[0] + wx[1] * p[4] + wx[2] * p[8]  + wx[3] * p[12]);
                  }
                }
                if constexpr (!HasAlpha) {
                  dp[2] = (unsigned char)(int)(ie_clamp_f(sumR, 0.0f, 255.0f) + 0.5f);
                  dp[1] = (unsigned char)(int)(ie_clamp_f(sumG, 0.0f, 255.0f) + 0.5f);
                  dp[0] = (unsigned char)(int)(ie_clamp_f(sumB, 0.0f, 255.0f) + 0.5f);
                  dp[3] = 255;
                } else if (sumA > kAlphaEps) {
                  const float invA = 1.0f / sumA;
                  dp[2] = (unsigned char)(int)(ie_clamp_f(sumR * invA, 0.0f, 255.0f) + 0.5f);
                  dp[1] = (unsigned char)(int)(ie_clamp_f(sumG * invA, 0.0f, 255.0f) + 0.5f);
                  dp[0] = (unsigned char)(int)(ie_clamp_f(sumB * invA, 0.0f, 255.0f) + 0.5f);
                  dp[3] = (unsigned char)(int)(ie_clamp_f(sumA, 0.0f, 255.0f) + 0.5f);
                } else {
                  dp[0] = dp[1] = dp[2] = dp[3] = 0;
                }
                continue;
              }
            }

            float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
            float sumR = 0.0f, sumG = 0.0f, sumB = 0.0f, sumA = 0.0f, sumValidW = 0.0f;
            for (int ky = 0; ky < 4; ++ky) {
              float rowR = 0.0f, rowG = 0.0f, rowB = 0.0f, rowA = 0.0f, rowW = 0.0f;
              for (int kx = 0; kx < 4; ++kx) {
                float c[4];
                const bool ok = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH,
                                                              ix + kx - 1, iy + ky - 1, !HasAlpha, c);
                const float w = wx[kx];
                if constexpr (HasAlpha) {
                  if (ok) {
                    const float wa = w * c[3];
                    rowR += wa * c[0];
                    rowG += wa * c[1];
                    rowB += wa * c[2];
                    rowA += wa;
                    rowW += w;
                  }
                } else {
                  rowR += w * c[0];
                  rowG += w * c[1];
                  rowB += w * c[2];
                }
              }
              sumR += wy[ky] * rowR;
              sumG += wy[ky] * rowG;
              sumB += wy[ky] * rowB;
              sumA += wy[ky] * rowA;
              sumValidW += wy[ky] * rowW;
            }
            if constexpr (!HasAlpha) {
              out[0] = sumR; out[1] = sumG; out[2] = sumB; out[3] = kOpaqueA;
            } else if (sumA > kAlphaEps && sumValidW > 1e-6f) {
              const float invA = 1.0f / sumA;
              out[0] = sumR * invA; out[1] = sumG * invA; out[2] = sumB * invA; out[3] = sumA / sumValidW;
            }
            ie_write_px<DstIsFloat, kByteScale>(dp, out);
          } else {
            memset(dp, 0, dstBpp);
          }
        }
      } else {
        for (int dx = dstL; dx < dstR; ++dx, sx += m0, sy += m1, dp += dstBpp) {
          float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
          if (sx >= -0.5f && sx < maxSx && sy >= -0.5f && sy < maxSy) {
            const int ix = ie_floor_i(sx);
            const int iy = ie_floor_i(sy);
            float wx[4], wy[4];
            ie_cubic_weights(sx - (float)ix, wx);
            ie_cubic_weights(sy - (float)iy, wy);
            float sumR = 0.0f, sumG = 0.0f, sumB = 0.0f, sumA = 0.0f, sumValidW = 0.0f;
            for (int ky = 0; ky < 4; ++ky) {
              float rowR = 0.0f, rowG = 0.0f, rowB = 0.0f, rowA = 0.0f, rowW = 0.0f;
              for (int kx = 0; kx < 4; ++kx) {
                float c[4];
                const bool ok = ie_read_px<SrcIsFloat, HasAlpha, kByteScale>(srcBase, srcPitchPx, srcW, srcH,
                                                              ix + kx - 1, iy + ky - 1, !HasAlpha, c);
                const float w = wx[kx];
                if constexpr (HasAlpha) {
                  if (ok) {
                    const float wa = w * c[3];
                    rowR += wa * c[0];
                    rowG += wa * c[1];
                    rowB += wa * c[2];
                    rowA += wa;
                    rowW += w;
                  }
                } else {
                  rowR += w * c[0];
                  rowG += w * c[1];
                  rowB += w * c[2];
                }
              }
              sumR += wy[ky] * rowR;
              sumG += wy[ky] * rowG;
              sumB += wy[ky] * rowB;
              sumA += wy[ky] * rowA;
              sumValidW += wy[ky] * rowW;
            }
            if constexpr (!HasAlpha) {
              out[0] = sumR; out[1] = sumG; out[2] = sumB; out[3] = kOpaqueA;
            } else if (sumA > kAlphaEps && sumValidW > 1e-6f) {
              const float invA = 1.0f / sumA;
              out[0] = sumR * invA; out[1] = sumG * invA; out[2] = sumB * invA; out[3] = sumA / sumValidW;
            }
          }
          ie_write_px<DstIsFloat, kByteScale>(dp, out);
        }
      }
    }
  }
}

void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_0_1_0(
    TransformEffect *self, PixelABGR32F *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelABGR32F *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<true, true, 1, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_0_0_0(
    TransformEffect *self, PixelABGR32F *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelABGR32F *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<true, true, 1, false>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_0_1_0(
    TransformEffect *self, PixelABGR32F *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelABGR32F *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<true, true, 2, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_0_1_0(
    TransformEffect *self, PixelABGR32F *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelABGR32F *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<true, true, 0, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_0_1_0(
    TransformEffect *self, PixelABGR32F *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelARGB8 *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<true, false, 1, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_0_0_0(
    TransformEffect *self, PixelABGR32F *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelARGB8 *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<true, false, 1, false>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_0_1_0(
    TransformEffect *self, PixelABGR32F *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelARGB8 *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<true, false, 2, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_0_1_0(
    TransformEffect *self, PixelABGR32F *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelARGB8 *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<true, false, 0, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1_0_1_0(
    TransformEffect *self, PixelARGB8 *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelARGB8 *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<false, false, 1, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1_0_0_0(
    TransformEffect *self, PixelARGB8 *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelARGB8 *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<false, false, 1, false>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_0_1_0(
    TransformEffect *self, PixelARGB8 *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelARGB8 *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<false, false, 2, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_0_1_0(
    TransformEffect *self, PixelARGB8 *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelARGB8 *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<false, false, 0, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1_0_1_0(
    TransformEffect *self, PixelARGB8 *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelABGR32F *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<false, true, 1, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1_0_0_0(
    TransformEffect *self, PixelARGB8 *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelABGR32F *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<false, true, 1, false>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_2_0_1_0(
    TransformEffect *self, PixelARGB8 *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelABGR32F *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<false, true, 2, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
void __thiscall ImagingEngine__TransformEffect__TransformPixels0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_0_1_0(
    TransformEffect *self, PixelARGB8 *param_1, RectT__ImagingEngine_IntegerTypes *param_2, uint param_3,
    PixelABGR32F *param_4, RectT__ImagingEngine_IntegerTypes *param_5, uint param_6, Transform *param_7) {
  (void)self; ie_transform_pixels0<false, true, 0, true>(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
}
