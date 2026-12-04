// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::FontFamily
#include "../types.h"

// ==========================================================================
// Gdiplus::FontFamily::FontFamily
// Address: 180068380   Size: 48 bytes
// Mangled: ??0FontFamily@Gdiplus@@QEAA@PEBGPEBVFontCollection@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::FontFamily::FontFamily(unsigned short const * __ptr64,class
   Gdiplus::FontCollection const * __ptr64) __ptr64 */

FontFamily * __thiscall
Gdiplus::FontFamily::FontFamily(FontFamily *this,ushort *param_1,FontCollection *param_2)

{
  undefined4 uVar1;
  
  *(undefined8 *)this->pad_0x0 = 0;
  uVar1 = GdipCreateFontFamilyFromName(param_1,0,this);
  *(undefined4 *)&this->field_0x8 = uVar1;
  return this;
}

// ==========================================================================
// Gdiplus::FontFamily::~FontFamily
// Address: 180068480   Size: 10 bytes
// Mangled: ??1FontFamily@Gdiplus@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Gdiplus::FontFamily::~FontFamily(void) __ptr64 */

void __thiscall Gdiplus::FontFamily::~FontFamily(FontFamily *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180068483. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteFontFamily(*(undefined8 *)this->pad_0x0);
  return;
}

// ==========================================================================
// Gdiplus::FontFamily::GenericSansSerif
// Address: 1800689e0   Size: 60 bytes
// Mangled: ?GenericSansSerif@FontFamily@Gdiplus@@SAPEBV12@XZ
// ==========================================================================
/* public: static class Gdiplus::FontFamily const * __ptr64 __cdecl
   Gdiplus::FontFamily::GenericSansSerif(void) */

FontFamily * __cdecl Gdiplus::FontFamily::GenericSansSerif(void)

{
  undefined4 uVar1;
  FontFamily *pFVar2;
  
  pFVar2 = DAT_1800cf618;
  if (DAT_1800cf618 == (FontFamily *)0x0) {
    DAT_1800cf618 = (FontFamily *)&DAT_1800cf608;
    uVar1 = GdipGetGenericFontFamilySansSerif();
    pFVar2 = DAT_1800cf618;
    *(undefined4 *)&DAT_1800cf618->field_0x8 = uVar1;
  }
  return pFVar2;
}

