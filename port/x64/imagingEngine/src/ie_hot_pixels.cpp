// Hand-written clean hot-path pixel format converters for ImagingEngine64.dll (compiled with -O2)
// Extracted from ImagingEngine.cpp for safe, isolated optimization.
#include "../types.h"
#include <stdint.h>
#include <string.h>

static inline uint16_t ie_f32_to_u16_exact(float v) {
  if (!(v > 0.0f)) return 0u;
  if (v >= 1.0f) return 0xFFFFu;
  return (uint16_t)(int)(v * 65535.0f + 0.5f);
}

static inline uint8_t ie_f32_to_u8_exact(float v) {
  if (v >= 1.0f) return 255u;
  if (!(v > 0.0f)) return (v <= 0.0f) ? 0u : 255u;
  return (uint8_t)(int)(v * 255.0f + 0.5f);
}

void __cdecl
ImagingEngine__ConvertPixelRun__ImagingEngine_PixelABGR16_ImagingEngine_PixelABGR32F
          (void *param_1,uint param_2,void *param_3,uint param_4)
{
  (void)param_2;
  const uint16_t *src = (const uint16_t *)param_1;
  float *dst = (float *)param_3;
  const uint32_t count = param_4 >> 4;
  constexpr float kScale = 1.5259022e-05f;
  for (uint32_t i = 0; i < count; ++i) {
    dst[3] = (float)src[3] * kScale;
    dst[0] = (float)src[0] * kScale;
    dst[1] = (float)src[1] * kScale;
    dst[2] = (float)src[2] * kScale;
    src += 4;
    dst += 4;
  }
}

void __cdecl
ImagingEngine__ConvertPixelRun_Generic__ImagingEngine_PixelABGR16_ImagingEngine_PixelARGB8
          (void *param_1,void *param_2,uint param_3)
{
  const uint16_t *src = (const uint16_t *)param_1;
  uint8_t *dst = (uint8_t *)param_2;
  for (uint32_t i = 0; i < param_3; ++i) {
    // Exact for all 65,536 uint16_t values: (v + 0x80) / 0x101 == ((v + 128) * 0xFF01u) >> 24
    dst[3] = (uint8_t)(((uint32_t)(src[3] + 128u) * 0xFF01u) >> 24);
    dst[2] = (uint8_t)(((uint32_t)(src[0] + 128u) * 0xFF01u) >> 24);
    dst[1] = (uint8_t)(((uint32_t)(src[1] + 128u) * 0xFF01u) >> 24);
    dst[0] = (uint8_t)(((uint32_t)(src[2] + 128u) * 0xFF01u) >> 24);
    src += 4;
    dst += 4;
  }
}

void __cdecl
ImagingEngine__ConvertPixelRun_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR16
          (void *param_1,void *param_2,uint param_3)
{
  const float *src = (const float *)param_1;
  uint16_t *dst = (uint16_t *)param_2;
  for (uint32_t i = 0; i < param_3; ++i) {
    dst[3] = ie_f32_to_u16_exact(src[3]);
    dst[0] = ie_f32_to_u16_exact(src[0]);
    dst[1] = ie_f32_to_u16_exact(src[1]);
    dst[2] = ie_f32_to_u16_exact(src[2]);
    src += 4;
    dst += 4;
  }
}

void __cdecl
ImagingEngine__ConvertPixelRun_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
          (void *param_1,void *param_2,uint param_3)
{
  const float *src = (const float *)param_1;
  uint8_t *dst = (uint8_t *)param_2;
  for (uint32_t i = 0; i < param_3; ++i) {
    dst[3] = ie_f32_to_u8_exact(src[3]);
    dst[2] = ie_f32_to_u8_exact(src[0]);
    dst[1] = ie_f32_to_u8_exact(src[1]);
    dst[0] = ie_f32_to_u8_exact(src[2]);
    src += 4;
    dst += 4;
  }
}

void __cdecl
ImagingEngine__ConvertPixelRun
          (PixelFormat param_1,PixelFormat param_2,void *param_3,uint param_4,void *param_5,
          uint param_6)
{
  (void)param_4;
  if (param_2 == param_1) {
    memcpy(param_5, param_3, (size_t)param_6);
  }
  else if (param_1 == 0) {
    if (param_2 == 2) {
      const uint32_t count = param_6 >> 3;
      const uint8_t *src = (const uint8_t *)param_3;
      uint16_t *dst = (uint16_t *)param_5;
      for (uint32_t i = 0; i < count; ++i) {
        dst[3] = (uint16_t)src[3] * 0x101u;
        dst[0] = (uint16_t)src[2] * 0x101u;
        dst[1] = (uint16_t)src[1] * 0x101u;
        dst[2] = (uint16_t)src[0] * 0x101u;
        src += 4;
        dst += 4;
      }
    }
    else if (param_2 == 3) {
      const uint32_t count = param_6 >> 4;
      const uint8_t *src = (const uint8_t *)param_3;
      uint32_t *dst = (uint32_t *)param_5;
      const uint32_t *lut = (const uint32_t *)(void *)&DAT_18019c0e0;
      for (uint32_t i = 0; i < count; ++i) {
        dst[3] = lut[src[3]];
        dst[0] = lut[src[2]];
        dst[1] = lut[src[1]];
        dst[2] = lut[src[0]];
        src += 4;
        dst += 4;
      }
    }
  }
  else if (param_1 == 2) {
    if (param_2 == 0) {
      if (param_6 >> 2 != 0) {
        ImagingEngine__ConvertPixelRun_Generic__ImagingEngine_PixelABGR16_ImagingEngine_PixelARGB8
                  (param_3, param_5, param_6 >> 2);
      }
    }
    else if (param_2 == 3) {
      ImagingEngine__ConvertPixelRun__ImagingEngine_PixelABGR16_ImagingEngine_PixelABGR32F
                (param_3, 3, param_5, param_6);
    }
  }
  else if (param_1 == 3) {
    if (param_2 == 0) {
      if (param_6 >> 2 != 0) {
        ImagingEngine__ConvertPixelRun_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                  (param_3, param_5, param_6 >> 2);
      }
    }
    else if ((param_2 == 2) && (param_6 >> 3 != 0)) {
      ImagingEngine__ConvertPixelRun_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR16
                (param_3, param_5, param_6 >> 3);
    }
  }
}
