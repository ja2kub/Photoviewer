// Hand-written clean hot-path mipmap tile interpolation for ImagingEngine64.dll (compiled with -O2)
// Extracted from ImagingEngine.cpp for safe, isolated optimization.
#include "../types.h"
#include <stdint.h>

template <typename T, typename Acc>
static inline void ie_interp_rect_from_child(
    T *dst, const T *src,
    RectT__ImagingEngine_IntegerTypes *dstRect,
    TileRef *tileRef,
    ImageLevelInfo *levelInfo)
{
  const uint32_t rectW = (uint32_t)RectT__ImagingEngine_IntegerTypes__Width(dstRect);
  const uint32_t rectH = (uint32_t)RectT__ImagingEngine_IntegerTypes__Height(dstRect);
  const uint32_t tileStridePx = *(const uint32_t *)(levelInfo->pad_0x0 + 0xc);
  const uint32_t tileH = *(const uint32_t *)&levelInfo->field_0x10;
  if (rectW == 0 || rectH == 0) return;

  const uint32_t stepX = tileStridePx / rectW;
  const uint32_t stepY = tileH / rectH;
  if (stepX == 0 || stepY == 0) return;

  const unsigned char *tileRefBytes = (const unsigned char *)tileRef;
  const uint32_t shift = (*(const uint32_t *)(tileRefBytes + 8)) & 0x1fu;
  const int32_t bias = 1 << shift;

  uint32_t validW = tileStridePx;
  {
    uint32_t levelW = (uint32_t)(*(const int32_t *)levelInfo->pad_0x0 - 1 + bias) >> shift;
    uint32_t tilesX = (tileStridePx - 1u + levelW) / tileStridePx;
    if (tilesX == 0) tilesX = 1;
    if (tilesX <= (uint32_t)(*(const int32_t *)tileRefBytes) + 1u) {
      if (levelW == 0) levelW = 1;
      validW = (levelW - 1u) % tileStridePx + 1u;
    }
  }

  uint32_t validH = tileH;
  {
    uint32_t levelH = (uint32_t)(*(const int32_t *)(levelInfo->pad_0x0 + 4) - 1 + bias) >> shift;
    uint32_t tilesY = (tileH - 1u + levelH) / tileH;
    if (tilesY == 0) tilesY = 1;
    if (tilesY <= (uint32_t)(*(const int32_t *)(tileRefBytes + 4)) + 1u) {
      if (levelH == 0) levelH = 1;
      validH = (levelH - 1u) % tileH + 1u;
    }
  }

  const int32_t dstStartX = *(const int32_t *)dstRect->pad_0x0;
  const int32_t dstStartY = *(const int32_t *)(dstRect->pad_0x0 + 4);

  // Row-major traversal for optimal L1 cache locality
  int32_t dy = dstStartY;
  for (uint32_t sy = 0; sy < validH; sy += stepY, ++dy) {
    const uint32_t syEnd = (validH - sy > stepY) ? (sy + stepY) : validH;
    const uint32_t rows = syEnd - sy;
    T *dstRow = dst + (size_t)dy * (size_t)tileStridePx * 4 + (size_t)dstStartX * 4;

    uint32_t sx = 0;
    // Fast path for common 2x2 interior blocks
    if (stepX == 2 && stepY == 2 && rows == 2) {
      const T *r0 = src + (size_t)sy * (size_t)tileStridePx * 4;
      const T *r1 = r0 + (size_t)tileStridePx * 4;
      for (; sx + 1 < validW; sx += 2, dstRow += 4) {
        const T *p0 = r0 + (size_t)sx * 4;
        const T *p1 = r1 + (size_t)sx * 4;
        if constexpr (sizeof(Acc) == sizeof(float) && !std::is_integral<Acc>::value) {
          dstRow[0] = (T)((p0[0] + p0[4] + p1[0] + p1[4]) * 0.25f);
          dstRow[1] = (T)((p0[1] + p0[5] + p1[1] + p1[5]) * 0.25f);
          dstRow[2] = (T)((p0[2] + p0[6] + p1[2] + p1[6]) * 0.25f);
          dstRow[3] = (T)((p0[3] + p0[7] + p1[3] + p1[7]) * 0.25f);
        } else {
          dstRow[0] = (T)(((Acc)p0[0] + (Acc)p0[4] + (Acc)p1[0] + (Acc)p1[4]) >> 2);
          dstRow[1] = (T)(((Acc)p0[1] + (Acc)p0[5] + (Acc)p1[1] + (Acc)p1[5]) >> 2);
          dstRow[2] = (T)(((Acc)p0[2] + (Acc)p0[6] + (Acc)p1[2] + (Acc)p1[6]) >> 2);
          dstRow[3] = (T)(((Acc)p0[3] + (Acc)p0[7] + (Acc)p1[3] + (Acc)p1[7]) >> 2);
        }
      }
    }

    for (; sx < validW; sx += stepX, dstRow += 4) {
      const uint32_t sxEnd = (validW - sx > stepX) ? (sx + stepX) : validW;
      const uint64_t count = (uint64_t)rows * (uint64_t)(sxEnd - sx);
      Acc s0 = 0, s1 = 0, s2 = 0, s3 = 0;
      for (uint32_t y = sy; y < syEnd; ++y) {
        const T *p = src + ((size_t)y * (size_t)tileStridePx + (size_t)sx) * 4;
        for (uint32_t x = sx; x < sxEnd; ++x, p += 4) {
          s0 += (Acc)p[0];
          s1 += (Acc)p[1];
          s2 += (Acc)p[2];
          s3 += (Acc)p[3];
        }
      }
      if constexpr (!std::is_integral<Acc>::value) {
        const float inv = 1.0f / (float)count;
        dstRow[0] = (T)(s0 * inv);
        dstRow[1] = (T)(s1 * inv);
        dstRow[2] = (T)(s2 * inv);
        dstRow[3] = (T)(s3 * inv);
      } else {
        dstRow[0] = (T)(s0 / count);
        dstRow[1] = (T)(s1 / count);
        dstRow[2] = (T)(s2 / count);
        dstRow[3] = (T)(s3 / count);
      }
    }
  }
}

void __cdecl
ImagingEngine__InterpolateRectFromChild__unsigned_char_int
          (uchar *param_1,uint param_2,uchar *param_3,uint param_4,
          RectT__ImagingEngine_IntegerTypes *param_5,TileRef *param_6,ImageLevelInfo *param_7)
{
  (void)param_2; (void)param_4;
  ie_interp_rect_from_child<uchar, int>(param_1, param_3, param_5, param_6, param_7);
}

void __cdecl
ImagingEngine__InterpolateRectFromChild__unsigned_short_int
          (ushort *param_1,uint param_2,ushort *param_3,uint param_4,
          RectT__ImagingEngine_IntegerTypes *param_5,TileRef *param_6,ImageLevelInfo *param_7)
{
  (void)param_2; (void)param_4;
  ie_interp_rect_from_child<ushort, uint64_t>(param_1, param_3, param_5, param_6, param_7);
}

void __cdecl
ImagingEngine__InterpolateRectFromChild__float_float
          (float *param_1,uint param_2,float *param_3,uint param_4,
          RectT__ImagingEngine_IntegerTypes *param_5,TileRef *param_6,ImageLevelInfo *param_7)
{
  (void)param_2; (void)param_4;
  ie_interp_rect_from_child<float, float>(param_1, param_3, param_5, param_6, param_7);
}
