// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::PixelFormats
#include "../types.h"

// ==========================================================================
// ImagingEngine::PixelFormats::GetBytesPerPixel
// Address: 100471c0   Size: 25 bytes
// Mangled: ?GetBytesPerPixel@PixelFormats@ImagingEngine@@YGIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* unsigned int __stdcall ImagingEngine::PixelFormats::GetBytesPerPixel(enum
   API::IImageBuffer::PixelFormat) */

uint ImagingEngine::PixelFormats::GetBytesPerPixel(PixelFormat param_1)

{
  int in_ECX;
  
  if (4 < (ushort)in_ECX) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return *(uint *)(&DAT_10012a50 + in_ECX * 4);
}

