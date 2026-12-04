// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::PixelFormats
#include "../types.h"

// ==========================================================================
// ImagingEngine::PixelFormats::GetBytesPerPixel
// Address: 18000d9f0   Size: 32 bytes
// Mangled: ?GetBytesPerPixel@PixelFormats@ImagingEngine@@YAIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* unsigned int __cdecl ImagingEngine::PixelFormats::GetBytesPerPixel(enum
   API::IImageBuffer::PixelFormat) */

uint __cdecl ImagingEngine::PixelFormats::GetBytesPerPixel(PixelFormat param_1)

{
  VerifyFormatOrThrow(param_1);
  return *(uint *)(&DAT_18019c4f0 + (longlong)(int)param_1 * 4);
}

// ==========================================================================
// ImagingEngine::PixelFormats::VerifyFormatOrThrow
// Address: 18000ec2c   Size: 27 bytes
// Mangled: ?VerifyFormatOrThrow@PixelFormats@ImagingEngine@@YAXW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::PixelFormats::VerifyFormatOrThrow(enum
   API::IImageBuffer::PixelFormat) */

void __cdecl ImagingEngine::PixelFormats::VerifyFormatOrThrow(PixelFormat param_1)

{
  if (4 < (ushort)param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return;
}

// ==========================================================================
// ImagingEngine::PixelFormats::GetDXFormat
// Address: 18009c098   Size: 40 bytes
// Mangled: ?GetDXFormat@PixelFormats@ImagingEngine@@YA?AW4_D3DFORMAT@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* enum _D3DFORMAT __cdecl ImagingEngine::PixelFormats::GetDXFormat(enum
   API::IImageBuffer::PixelFormat) */

_D3DFORMAT __cdecl ImagingEngine::PixelFormats::GetDXFormat(PixelFormat param_1)

{
  if (4 < (ushort)param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return *(_D3DFORMAT *)
          ((longlong)
           &`enum__D3DFORMAT___cdecl_ImagingEngine::PixelFormats::GetDXFormat(API::IImageBuffer::PixelFormat)'
            ::__l2::kaD3dFormat + (longlong)(int)param_1 * 4);
}

