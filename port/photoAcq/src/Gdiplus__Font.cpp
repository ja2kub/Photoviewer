// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Font
#include "../compat.h"

// ==========================================================================
// Font
// Address: 1006968c   Size: 168 bytes
// Mangled: ??0Font@Gdiplus@@QAE@PBGMHW4Unit@1@PBVFontCollection@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus_Font_Font(unsigned short const *,float,int,enum Unit,class
   FontCollection const *) */

Font * __thiscall__Gdiplus_Font_Font(Font *self,ushort *param_1,float param_2,int param_3,Unit param_4,
                   FontCollection *param_5)

{
  int iVar1;
  FontFamily *pFVar2;
  undefined4 uVar3;
  undefined4 in_XMM2_Da;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)self = 0;
  local_10 = 0;
  local_8 = in_XMM2_Da;
  iVar1 = GdipCreateFontFamilyFromName(param_1,0,&local_10);
  local_c = 0;
  *(int *)(self + 4) = iVar1;
  uVar3 = local_10;
  if (iVar1 != 0) {
    pFVar2 = FontFamily__GenericSansSerif();
    uVar3 = *(undefined4 *)pFVar2;
    pFVar2 = FontFamily__GenericSansSerif();
    iVar1 = *(int *)(pFVar2 + 4);
    *(int *)(self + 4) = iVar1;
    if (iVar1 != 0) goto LAB_10069722;
  }
  iVar1 = GdipCreateFont(uVar3,local_8,0,3,self);
  *(int *)(self + 4) = iVar1;
  if (iVar1 != 0) {
    pFVar2 = FontFamily__GenericSansSerif();
    uVar3 = *(undefined4 *)pFVar2;
    pFVar2 = FontFamily__GenericSansSerif();
    iVar1 = *(int *)(pFVar2 + 4);
    *(int *)(self + 4) = iVar1;
    if (iVar1 == 0) {
      uVar3 = GdipCreateFont(uVar3,local_8,0,3,self);
      *(undefined4 *)(self + 4) = uVar3;
    }
  }
LAB_10069722:
  GdipDeleteFontFamily(local_10);
  return self;
}

// ==========================================================================
// Font
// Address: 10069775   Size: 61 bytes
// Mangled: ??0Font@Gdiplus@@QAE@PBVFontFamily@1@MHW4Unit@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus_Font_Font(class FontFamily const *,float,int,enum__Unit) */

Font * __thiscall__Gdiplus_Font_Font(Font *self,FontFamily *param_1,float param_2,int param_3,Unit param_4)

{
  undefined4 uVar1;
  undefined4 in_XMM2_Da;
  undefined4 local_8;
  
  uVar1 = 0;
  local_8 = 0;
  if (param_1 != (FontFamily *)0x0) {
    uVar1 = *(undefined4 *)param_1;
  }
  uVar1 = GdipCreateFont(uVar1,in_XMM2_Da,param_2,param_3,&local_8);
  *(undefined4 *)(self + 4) = uVar1;
  *(undefined4 *)self = local_8;
  return self;
}

// ==========================================================================
// Font
// Address: 100731bc   Size: 107 bytes
// Mangled: ??0Font@Gdiplus@@QAE@PAUHDC__@@QAUHFONT__@@@Z
// ==========================================================================
/* public: __thiscall Gdiplus_Font_Font(struct HDC__ *,struct HFONT__ * const) */

void __thiscall Gdiplus_Font_Font(Font *self,HDC__ *param_1,HFONT__ *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_48;
  undefined1 local_44 [60];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_44 + 0x40);
  local_48 = 0;
  if (param_2 != (HFONT__ *)0x0) {
    iVar1 = GetObjectA(param_2,0x3c,local_44);
    if (iVar1 != 0) {
      uVar2 = GdipCreateFontFromLogfontA(param_1,local_44,&local_48);
      goto LAB_1007320d;
    }
  }
  uVar2 = GdipCreateFontFromDC(param_1,&local_48);
LAB_1007320d:
  *(undefined4 *)(self + 4) = uVar2;
  *(undefined4 *)self = local_48;
  __security_check_cookie(local_8 ^ (uint)(local_44 + 0x40));
  return;
}

