// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::FontFamily
#include "../types.h"

// ==========================================================================
// Gdiplus::FontFamily::GenericSansSerif
// Address: 1006973a   Size: 38 bytes
// Mangled: ?GenericSansSerif@FontFamily@Gdiplus@@SGPBV12@XZ
// ==========================================================================
/* public: static class Gdiplus::FontFamily const * __stdcall
   Gdiplus::FontFamily::GenericSansSerif(void) */

FontFamily * Gdiplus::FontFamily::GenericSansSerif(void)

{
  undefined4 uVar1;
  FontFamily *pFVar2;
  
  pFVar2 = DAT_100a581c;
  if (DAT_100a581c == (FontFamily *)0x0) {
    DAT_100a581c = (FontFamily *)&DAT_100a5814;
    uVar1 = GdipGetGenericFontFamilySansSerif(&DAT_100a5814);
    pFVar2 = DAT_100a581c;
    *(undefined4 *)(DAT_100a581c + 4) = uVar1;
  }
  return pFVar2;
}

// ==========================================================================
// Gdiplus::FontFamily::~FontFamily
// Address: 10069766   Size: 9 bytes
// Mangled: ??1FontFamily@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus::FontFamily::~FontFamily(void) */

void __thiscall Gdiplus::FontFamily::~FontFamily(FontFamily *this)

{
  GdipDeleteFontFamily(*(undefined4 *)this);
  return;
}

