// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Font
#include "../types.h"

// ==========================================================================
// Gdiplus::Font::`scalar_deleting_destructor'
// Address: 180042800   Size: 48 bytes
// Mangled: ??_GFont@Gdiplus@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Gdiplus::Font::`scalar deleting destructor'(unsigned int) __ptr64
    */

void * __thiscall Gdiplus::Font::_scalar_deleting_destructor_(Font *this,uint param_1)

{
  GdipDeleteFont(*(undefined8 *)this->pad_0x0);
  GdipFree(this);
  return this;
}

// ==========================================================================
// Gdiplus::Font::GetStyle
// Address: 180043928   Size: 51 bytes
// Mangled: ?GetStyle@Font@Gdiplus@@QEBAHXZ
// ==========================================================================
/* public: int __cdecl Gdiplus::Font::GetStyle(void)const __ptr64 */

int __thiscall Gdiplus::Font::GetStyle(Font *this)

{
  int iVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetFontStyle(*(undefined8 *)this->pad_0x0,local_res8);
  if (iVar1 != 0) {
    *(int *)&this->field_0x8 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus::Font::Font
// Address: 180068230   Size: 210 bytes
// Mangled: ??0Font@Gdiplus@@QEAA@PEBGMHW4Unit@1@PEBVFontCollection@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Font::Font(unsigned short const * __ptr64,float,int,enum
   Gdiplus::Unit,class Gdiplus::FontCollection const * __ptr64) __ptr64 */

Font * __thiscall
Gdiplus::Font::Font(Font *this,ushort *param_1,float param_2,int param_3,Unit param_4,
                   FontCollection *param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  FontFamily *pFVar4;
  undefined1 auVar5 [8];
  FontCollection *in_R8;
  FontFamily local_28 [2];
  
  *(undefined8 *)this->pad_0x0 = 0;
  FontFamily::FontFamily(local_28,param_1,in_R8);
  iVar2 = (int)local_28[0].field_0x8;
  local_28[0].field_0x8._0_4_ = 0;
  *(int *)&this->field_0x8 = iVar2;
  auVar5 = local_28[0].pad_0x0;
  if (iVar2 != 0) {
    pFVar4 = FontFamily::GenericSansSerif();
    auVar5 = *&pFVar4->pad_0x0;
    pFVar4 = FontFamily::GenericSansSerif();
    iVar2 = *(int *)&pFVar4->field_0x8;
    *(int *)&this->field_0x8 = iVar2;
    if (iVar2 != 0) goto LAB_1800682de;
  }
  iVar2 = GdipCreateFont(auVar5,param_2,0,3,this);
  *(int *)&this->field_0x8 = iVar2;
  if (iVar2 != 0) {
    pFVar4 = FontFamily::GenericSansSerif();
    uVar1 = *(undefined8 *)pFVar4->pad_0x0;
    pFVar4 = FontFamily::GenericSansSerif();
    iVar2 = *(int *)&pFVar4->field_0x8;
    *(int *)&this->field_0x8 = iVar2;
    if (iVar2 == 0) {
      uVar3 = GdipCreateFont(uVar1,param_2,0,3,this);
      *(undefined4 *)&this->field_0x8 = uVar3;
    }
  }
LAB_1800682de:
  GdipDeleteFontFamily(local_28[0].pad_0x0);
  return this;
}

// ==========================================================================
// Gdiplus::Font::Font
// Address: 18006830c   Size: 77 bytes
// Mangled: ??0Font@Gdiplus@@QEAA@PEBVFontFamily@1@MHW4Unit@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Font::Font(class Gdiplus::FontFamily const * __ptr64,float,int,enum
   Gdiplus::Unit) __ptr64 */

Font * __thiscall
Gdiplus::Font::Font(Font *this,FontFamily *param_1,float param_2,int param_3,Unit param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_res8 [4];
  
  uVar2 = 0;
  local_res8[0] = 0;
  if (param_1 != (FontFamily *)0x0) {
    uVar2 = *(undefined8 *)param_1->pad_0x0;
  }
  uVar1 = GdipCreateFont(uVar2,param_2,param_3,param_4,local_res8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined8 *)this->pad_0x0 = local_res8[0];
  return this;
}

// ==========================================================================
// Gdiplus::Font::Font
// Address: 1800739e4   Size: 171 bytes
// Mangled: ??0Font@Gdiplus@@QEAA@PEAUHDC__@@QEAUHFONT__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl Gdiplus::Font::Font(struct HDC__ * __ptr64,struct HFONT__ * __ptr64 const)
   __ptr64 */

Font * __thiscall Gdiplus::Font::Font(Font *this,HDC__ *param_1,HFONT__ *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_88;
  local_68 = 0;
  if (param_2 != (HFONT__ *)0x0) {
    local_30 = 0;
    local_28 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    iVar1 = GetObjectA(param_2,0x3c,&local_60);
    if (iVar1 != 0) {
      uVar2 = GdipCreateFontFromLogfontA(param_1,&local_60,&local_68);
      goto LAB_180073a6e;
    }
  }
  uVar2 = GdipCreateFontFromDC(param_1,&local_68);
LAB_180073a6e:
  *(undefined4 *)&this->field_0x8 = uVar2;
  *(undefined8 *)this->pad_0x0 = local_68;
  return this;
}

