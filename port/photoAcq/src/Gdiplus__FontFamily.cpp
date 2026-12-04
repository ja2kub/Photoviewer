// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FontFamily
#include "../compat.h"

// ==========================================================================
// FontFamily__GenericSansSerif
// Address: 1006973a   Size: 38 bytes
// Mangled: ?GenericSansSerif@FontFamily@Gdiplus@@SGPBV12@XZ
// ==========================================================================
/* public: static class FontFamily const * __stdcall
   Gdiplus_FontFamily_GenericSansSerif(void) */

FontFamily * Gdiplus_FontFamily_GenericSansSerif(void)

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
// Gdiplus__FontFamily__dtor_FontFamily
// Address: 10069766   Size: 9 bytes
// Mangled: ??1FontFamily@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus__FontFamily__dtor_FontFamily(void) */

void __thiscall Gdiplus__FontFamily__dtor_FontFamily(FontFamily *self)

{
  GdipDeleteFontFamily(*(undefined4 *)self);
  return;
}

