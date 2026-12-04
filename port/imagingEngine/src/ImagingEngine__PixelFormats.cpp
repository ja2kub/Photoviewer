// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__PixelFormats
#include "../compat.h"

// ==========================================================================
// PixelFormats__GetBytesPerPixel
// Address: 100471c0   Size: 25 bytes
// Mangled: ?GetBytesPerPixel@PixelFormats@ImagingEngine@@YGIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* unsigned int __stdcall ImagingEngine_PixelFormats_GetBytesPerPixel(enum
   PixelFormat) */

uint ImagingEngine_PixelFormats_GetBytesPerPixel(PixelFormat param_1)

{
  int in_ECX;
  
  if (4 < (ushort)in_ECX) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  return *(uint *)(&DAT_10012a50 + in_ECX * 4);
}

