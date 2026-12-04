// Hand-written clean hot-path WebP decoder bridge for PhotoViewer64.dll (compiled with -O2)
// Extracted from CodecUtil.cpp: zero intermediate pixel copies, single GlobalAlloc, no std::vector.
#include <webp/decode.h>
#include <webp/demux.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

extern "C" {
  long __stdcall CreateStreamOnHGlobal(void *hGlobal, int fDeleteOnRelease, void **ppstm);
  void * __stdcall GlobalAlloc(unsigned int uFlags, size_t dwBytes);
  void * __stdcall GlobalLock(void *hMem);
  int __stdcall GlobalUnlock(void *hMem);
  void * __stdcall GlobalFree(void *hMem);
}

#pragma pack(push, 1)
struct PvBmpFileHdr {
  unsigned short bfType;
  unsigned int bfSize;
  unsigned short bfReserved1;
  unsigned short bfReserved2;
  unsigned int bfOffBits;
};
struct PvBmpInfoHdr {
  unsigned int biSize;
  int biWidth;
  int biHeight;
  unsigned short biPlanes;
  unsigned short biBitCount;
  unsigned int biCompression;
  unsigned int biSizeImage;
  int biXPelsPerMeter;
  int biYPelsPerMeter;
  unsigned int biClrUsed;
  unsigned int biClrImportant;
};
#pragma pack(pop)

// Layout of Windows STATSTG (80 bytes on x64)
struct PvStatStg {
  void *pwcsName;
  unsigned int type;
  unsigned int _pad0;
  unsigned long long cbSize;
  unsigned long long mtime;
  unsigned long long ctime;
  unsigned long long atime;
  unsigned int grfMode;
  unsigned int grfLocksSupported;
  unsigned char clsid[16];
  unsigned int grfStateBits;
  unsigned int reserved;
};

static inline unsigned char pv_div255_round(unsigned int x) {
  // Exact for all x in [0, 65025]: (x + 127) / 255 == ((x + 128) + ((x + 128) >> 8)) >> 8
  unsigned int t = x + 128u;
  return (unsigned char)((t + (t >> 8)) >> 8);
}

static void pv_composite_alpha_bgra(unsigned char *px, size_t numPixels) {
  // Composite alpha onto Photo Viewer canvas background (#EEF3FA -> B=250, G=243, R=238)
  for (size_t i = 0; i < numPixels; ++i, px += 4) {
    const unsigned int a = px[3];
    if (a == 255u) continue;
    if (a == 0u) {
      uint32_t bg = 0xFFEEF3FAu; // little-endian: B=0xFA(250), G=0xF3(243), R=0xEE(238), A=0xFF
      memcpy(px, &bg, 4);
      continue;
    }
    const unsigned int inv = 255u - a;
    px[0] = pv_div255_round(px[0] * a + 250u * inv);
    px[1] = pv_div255_round(px[1] * a + 243u * inv);
    px[2] = pv_div255_round(px[2] * a + 238u * inv);
    px[3] = 255u;
  }
}

extern "C" long pv_TryCreateWebPDecoderFromStream(void *pWicFactory, void *pStream, void **ppDecoder)
{
  if (!pWicFactory || !pStream || !ppDecoder) {
    return (long)0x80070057;
  }
  *ppDecoder = nullptr;
  typedef unsigned long (*RelFn)(void *);
  typedef long (*ReadFn)(void *, void *, unsigned long, unsigned long *);
  typedef long (*SeekFn)(void *, long long, unsigned long, unsigned long long *);
  typedef long (*StatFn)(void *, PvStatStg *, unsigned int);
  void **stmVtbl = *(void ***)pStream;
  ReadFn stmRead = (ReadFn)stmVtbl[3];
  SeekFn stmSeek = (SeekFn)stmVtbl[5];
  StatFn stmStat = (StatFn)stmVtbl[12];

  if (stmSeek(pStream, 0, 0, nullptr) < 0) {
    return (long)0x80004005;
  }
  unsigned char hdr[12] = {0};
  unsigned long cbHdr = 0;
  if (stmRead(pStream, hdr, 12, &cbHdr) < 0 || cbHdr < 12) {
    stmSeek(pStream, 0, 0, nullptr);
    return (long)0x80004005;
  }
  if (memcmp(hdr, "RIFF", 4) != 0 || memcmp(hdr + 8, "WEBP", 4) != 0) {
    stmSeek(pStream, 0, 0, nullptr);
    return (long)0x80004005;
  }

  constexpr size_t kMaxFileBytes = (128ULL << 20);
  size_t rawCap = 65536;
  PvStatStg st;
  memset(&st, 0, sizeof(st));
  if (stmStat && stmStat(pStream, &st, 1u /*STATFLAG_NONAME*/) >= 0 && st.cbSize >= 12) {
    if (st.cbSize > kMaxFileBytes) {
      stmSeek(pStream, 0, 0, nullptr);
      return (long)0x8007000E;
    }
    rawCap = (size_t)st.cbSize + 16;
  }
  unsigned char *rawBuf = (unsigned char *)malloc(rawCap);
  if (!rawBuf) {
    stmSeek(pStream, 0, 0, nullptr);
    return (long)0x8007000E;
  }
  memcpy(rawBuf, hdr, 12);
  size_t rawLen = 12;

  for (;;) {
    if (rawLen == rawCap) {
      size_t newCap = rawCap * 2;
      if (newCap > kMaxFileBytes + 16) newCap = kMaxFileBytes + 16;
      if (newCap <= rawCap) {
        free(rawBuf);
        stmSeek(pStream, 0, 0, nullptr);
        return (long)0x8007000E;
      }
      unsigned char *nb = (unsigned char *)realloc(rawBuf, newCap);
      if (!nb) {
        free(rawBuf);
        stmSeek(pStream, 0, 0, nullptr);
        return (long)0x8007000E;
      }
      rawBuf = nb;
      rawCap = newCap;
    }
    unsigned long toRead = (unsigned long)((rawCap - rawLen) > 65536 ? 65536 : (rawCap - rawLen));
    unsigned long got = 0;
    long hr = stmRead(pStream, rawBuf + rawLen, toRead, &got);
    if (hr < 0) {
      free(rawBuf);
      stmSeek(pStream, 0, 0, nullptr);
      return hr;
    }
    if (got > 0) {
      rawLen += got;
      if (rawLen > kMaxFileBytes) {
        free(rawBuf);
        stmSeek(pStream, 0, 0, nullptr);
        return (long)0x8007000E;
      }
    }
    if (got == 0) break;
  }
  stmSeek(pStream, 0, 0, nullptr);

  WebPBitstreamFeatures feats;
  memset(&feats, 0, sizeof(feats));
  const bool haveFeats = (WebPGetFeatures(rawBuf, rawLen, &feats) == VP8_STATUS_OK);
  const bool needAlpha = (!haveFeats || feats.has_alpha != 0 || feats.has_animation != 0);

  int w = 0, h = 0;
  void *hMem = nullptr;
  unsigned char *dst = nullptr;
  constexpr size_t kHdrBytes = sizeof(PvBmpFileHdr) + sizeof(PvBmpInfoHdr);

  auto allocBmp = [&](int width, int height) -> bool {
    if (width <= 0 || height <= 0) return false;
    if ((uint64_t)width * (uint64_t)height > (256ULL << 20)) return false;
    size_t pixelBytes = (size_t)width * (size_t)height * 4;
    size_t fileSize = kHdrBytes + pixelBytes;
    hMem = GlobalAlloc(0x0002u, fileSize);
    if (!hMem) return false;
    dst = (unsigned char *)GlobalLock(hMem);
    if (!dst) {
      GlobalFree(hMem);
      hMem = nullptr;
      return false;
    }
    w = width;
    h = height;
    PvBmpFileHdr bfh;
    memset(&bfh, 0, sizeof(bfh));
    bfh.bfType = 0x4D42;
    bfh.bfOffBits = (unsigned int)kHdrBytes;
    bfh.bfSize = (unsigned int)(fileSize < 0xFFFFFFFFULL ? fileSize : 0);
    PvBmpInfoHdr bih;
    memset(&bih, 0, sizeof(bih));
    bih.biSize = (unsigned int)sizeof(PvBmpInfoHdr);
    bih.biWidth = w;
    bih.biHeight = -h;
    bih.biPlanes = 1;
    bih.biBitCount = 32;
    bih.biCompression = 0;
    bih.biSizeImage = (unsigned int)(pixelBytes < 0xFFFFFFFFULL ? pixelBytes : 0);
    memcpy(dst, &bfh, sizeof(bfh));
    memcpy(dst + sizeof(bfh), &bih, sizeof(bih));
    return true;
  };

  bool decoded = false;
  if (haveFeats && !feats.has_animation && feats.width > 0 && feats.height > 0) {
    if (allocBmp(feats.width, feats.height)) {
      const int stride = w * 4;
      const size_t outSize = (size_t)w * (size_t)h * 4;
      if (WebPDecodeBGRAInto(rawBuf, rawLen, dst + kHdrBytes, outSize, stride) != nullptr) {
        decoded = true;
      } else {
        GlobalUnlock(hMem);
        GlobalFree(hMem);
        hMem = nullptr;
        dst = nullptr;
      }
    }
  }

  if (!decoded) {
    WebPData wpData;
    wpData.bytes = rawBuf;
    wpData.size = rawLen;
    WebPAnimDecoderOptions decOpts;
    if (WebPAnimDecoderOptionsInit(&decOpts)) {
      decOpts.color_mode = MODE_BGRA;
      WebPAnimDecoder *animDec = WebPAnimDecoderNew(&wpData, &decOpts);
      if (animDec) {
        WebPAnimInfo animInfo;
        uint8_t *frameBuf = nullptr;
        int ts = 0;
        if (WebPAnimDecoderGetInfo(animDec, &animInfo) &&
            animInfo.canvas_width > 0 && animInfo.canvas_height > 0 &&
            WebPAnimDecoderGetNext(animDec, &frameBuf, &ts) && frameBuf) {
          if (allocBmp((int)animInfo.canvas_width, (int)animInfo.canvas_height)) {
            memcpy(dst + kHdrBytes, frameBuf, (size_t)w * (size_t)h * 4);
            decoded = true;
          }
        }
        WebPAnimDecoderDelete(animDec);
      }
    }
  }

  free(rawBuf);

  if (!decoded || !hMem || !dst) {
    if (dst && hMem) GlobalUnlock(hMem);
    if (hMem) GlobalFree(hMem);
    return (long)0x88982F50;
  }

  if (needAlpha) {
    pv_composite_alpha_bgra(dst + kHdrBytes, (size_t)w * (size_t)h);
  }
  GlobalUnlock(hMem);

  void *bmpStream = nullptr;
  long hr = CreateStreamOnHGlobal(hMem, 1, &bmpStream);
  if (hr < 0 || !bmpStream) {
    GlobalFree(hMem);
    return (hr < 0) ? hr : (long)0x80004005;
  }
  typedef long (*CreateDecoderFromStreamFn)(void *, void *, void *, int, void **);
  void **facVtbl = *(void ***)pWicFactory;
  CreateDecoderFromStreamFn createDec = (CreateDecoderFromStreamFn)facVtbl[4];
  long res = createDec(pWicFactory, bmpStream, nullptr, 0, ppDecoder);
  RelFn rel = (RelFn)(*(void ***)bmpStream)[2];
  rel(bmpStream);
  return res;
}
