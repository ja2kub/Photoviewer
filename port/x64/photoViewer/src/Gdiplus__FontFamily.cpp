// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__FontFamily
#include "../types.h"

// ==========================================================================
// Gdiplus__FontFamily__FontFamily
// Address: 18007f7a0   Size: 48 bytes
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
// Address: 18007fb64   Size: 60 bytes
// Mangled: ?GenericSansSerif@FontFamily@Gdiplus@@SAPEBV12@XZ
// ==========================================================================
/* public: static class Gdiplus__FontFamily const * __ptr64 __cdecl
   Gdiplus__FontFamily__GenericSansSerif(void) */

FontFamily * __cdecl Gdiplus__FontFamily__GenericSansSerif(void)

{
  static FontFamily s_genericSansSerif = {};
  static bool s_genericSansSerifInit = false;
  if (!s_genericSansSerifInit) {
    undefined4 uVar1 = GdipGetGenericFontFamilySansSerif((void *)s_genericSansSerif.pad_0x0);
    *(undefined4 *)&s_genericSansSerif.field_0x8 = uVar1;
    s_genericSansSerifInit = true;
  }
  return &s_genericSansSerif;
}

