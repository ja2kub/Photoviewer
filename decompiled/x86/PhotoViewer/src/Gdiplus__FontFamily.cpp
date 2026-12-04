// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::FontFamily
#include "../types.h"

// ==========================================================================
// Gdiplus::FontFamily::GenericSansSerif
// Address: 1007418c   Size: 38 bytes
// Mangled: ?GenericSansSerif@FontFamily@Gdiplus@@SGPBV12@XZ
// ==========================================================================
/* public: static class Gdiplus::FontFamily const * __stdcall
   Gdiplus::FontFamily::GenericSansSerif(void) */

FontFamily * Gdiplus::FontFamily::GenericSansSerif(void)

{
  undefined4 uVar1;
  FontFamily *pFVar2;
  
  pFVar2 = DAT_10090bb8;
  if (DAT_10090bb8 == (FontFamily *)0x0) {
    DAT_10090bb8 = (FontFamily *)&DAT_10090bb0;
    uVar1 = GdipGetGenericFontFamilySansSerif(&DAT_10090bb0);
    pFVar2 = DAT_10090bb8;
    *(undefined4 *)(DAT_10090bb8 + 4) = uVar1;
  }
  return pFVar2;
}

