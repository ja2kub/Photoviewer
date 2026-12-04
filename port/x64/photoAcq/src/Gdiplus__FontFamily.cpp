// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__FontFamily
#include "../types.h"

// ==========================================================================
// Gdiplus__FontFamily__FontFamily
// Address: 180068380   Size: 48 bytes
// Mangled: ??0FontFamily@Gdiplus@@QEAA@PEBGPEBVFontCollection@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__FontFamily__FontFamily(unsigned short const * __ptr64,class
   Gdiplus__FontCollection const * __ptr64) __ptr64 */

FontFamily * __thiscall
Gdiplus__FontFamily__FontFamily(FontFamily *self,ushort *param_1,FontCollection *param_2)

{
  undefined4 uVar1;
  
  *(undefined8 *)self->pad_0x0 = 0;
  uVar1 = GdipCreateFontFamilyFromName(param_1,0,self);
  *(undefined4 *)&self->field_0x8 = uVar1;
  return self;
}

// ==========================================================================
// Gdiplus__FontFamily__GenericSansSerif
// Address: 1800689e0   Size: 60 bytes
// Mangled: ?GenericSansSerif@FontFamily@Gdiplus@@SAPEBV12@XZ
// ==========================================================================
/* public: static class Gdiplus__FontFamily const * __ptr64 __cdecl
   Gdiplus__FontFamily__GenericSansSerif(void) */

FontFamily * __cdecl Gdiplus__FontFamily__GenericSansSerif(void)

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

