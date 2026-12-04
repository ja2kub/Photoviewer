// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__PixelFormats
#include "../types.h"

// ==========================================================================
// ImagingEngine__PixelFormats__GetBytesPerPixel
// Address: 18000d9f0   Size: 32 bytes
// Mangled: ?GetBytesPerPixel@PixelFormats@ImagingEngine@@YAIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* unsigned int __cdecl ImagingEngine__PixelFormats__GetBytesPerPixel(enum
   API__IImageBuffer__PixelFormat) */

uint __cdecl ImagingEngine__PixelFormats__GetBytesPerPixel(PixelFormat param_1)

{
  static const uint kBpp[5] = { 4, 8, 8, 16, 1 };
  VerifyFormatOrThrow(param_1);
  return kBpp[(int)param_1];
}

// ==========================================================================
// ImagingEngine__PixelFormats__VerifyFormatOrThrow
// Address: 18000ec2c   Size: 27 bytes
// Mangled: ?VerifyFormatOrThrow@PixelFormats@ImagingEngine@@YAXW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__PixelFormats__VerifyFormatOrThrow(enum
   API__IImageBuffer__PixelFormat) */

void __cdecl ImagingEngine__PixelFormats__VerifyFormatOrThrow(PixelFormat param_1)

{
  if (4 < (ushort)param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  return;
}

// ==========================================================================
// ImagingEngine__PixelFormats__GetDXFormat
// Address: 18009c098   Size: 40 bytes
// Mangled: ?GetDXFormat@PixelFormats@ImagingEngine@@YA?AW4_D3DFORMAT@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* enum _D3DFORMAT __cdecl ImagingEngine__PixelFormats__GetDXFormat(enum
   API__IImageBuffer__PixelFormat) */

_D3DFORMAT __cdecl ImagingEngine__PixelFormats__GetDXFormat(PixelFormat param_1)

{
  static const _D3DFORMAT kD3dFormat[5] = {
    (_D3DFORMAT)21, (_D3DFORMAT)113, (_D3DFORMAT)36, (_D3DFORMAT)116, (_D3DFORMAT)28
  };
  if (4 < (ushort)param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  return kD3dFormat[(int)param_1];
}

