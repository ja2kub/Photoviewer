// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::BitmapOnlyButton
#include "../types.h"

// ==========================================================================
// UIControls::BitmapOnlyButton::MeasureAdornment
// Address: 10070f90   Size: 36 bytes
// Mangled: ?MeasureAdornment@BitmapOnlyButton@UIControls@@MBEXABVGraphics@Gdiplus@@KAAUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::BitmapOnlyButton::MeasureAdornment(class
   Gdiplus::Graphics const &,unsigned long,struct tagRECT &)const  */

void __thiscall
UIControls::BitmapOnlyButton::MeasureAdornment
          (BitmapOnlyButton *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  uint xLeft;
  
  xLeft = ~(param_2 >> 6) & 1 | 2;
  SetRect(param_3,xLeft,xLeft,xLeft,xLeft);
  return;
}

// ==========================================================================
// UIControls::BitmapOnlyButton::MeasureContent
// Address: 10070fc0   Size: 47 bytes
// Mangled: ?MeasureContent@BitmapOnlyButton@UIControls@@MAEXABVGraphics@Gdiplus@@KPBGAAUtagSIZE@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::BitmapOnlyButton::MeasureContent(class
   Gdiplus::Graphics const &,unsigned long,unsigned short const *,struct tagSIZE &) */

void __thiscall
UIControls::BitmapOnlyButton::MeasureContent
          (BitmapOnlyButton *this,Graphics *param_1,ulong param_2,ushort *param_3,tagSIZE *param_4)

{
  ButtonEx::UpdateImage((ButtonEx *)this);
  *(int *)param_4 = *(int *)&this->field_0x68 + 2;
  ButtonEx::UpdateImage((ButtonEx *)this);
  *(int *)(param_4 + 4) = *(int *)((int)&this->field_0x68 + 4) + 2;
  return;
}

// ==========================================================================
// UIControls::BitmapOnlyButton::PaintContent
// Address: 10071000   Size: 220 bytes
// Mangled: ?PaintContent@BitmapOnlyButton@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::BitmapOnlyButton::PaintContent(class
   Gdiplus::Graphics &,unsigned long,struct tagRECT const &) */

void __thiscall
UIControls::BitmapOnlyButton::PaintContent
          (BitmapOnlyButton *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  Unit in_stack_ffffffc0;
  ImageAttributes *pIVar6;
  _func_int_void_ptr *p_Var7;
  void *pvVar8;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int local_c;
  ButtonEx *local_8;
  
  local_8 = (ButtonEx *)this;
  GdipUtil::SetPageUnitAndRestore::SetPageUnitAndRestore
            ((SetPageUnitAndRestore *)&local_14,param_1,(Unit)this);
  iVar5 = (param_2 >> 9 & 1) + 1 + (~(param_2 >> 6) & 1 | 2);
  local_c = iVar5;
  ButtonEx::UpdateImage((ButtonEx *)this);
  uVar1 = *(undefined4 *)((int)&this->field_0x68 + 4);
  ButtonEx::UpdateImage((ButtonEx *)this);
  iVar4 = *(int *)&this->field_0x68;
  pIVar6 = (ImageAttributes *)0x10071064;
  local_24 = iVar5;
  local_20 = iVar5;
  local_1c = iVar4;
  local_18 = uVar1;
  uVar2 = GetWindowLongW(*(HWND *)(this->pad_0x0 + 4),-0x14);
  if (((uVar2 & 0x400000) != 0) && (*(int *)&this->field_0x58 == 1)) {
    local_24 = local_c + iVar4;
    local_1c = -iVar4;
  }
  ButtonEx::UpdateImage((ButtonEx *)this);
  iVar4 = *(int *)((int)&this->field_0x68 + 4);
  ButtonEx::UpdateImage((ButtonEx *)this);
  iVar5 = *(int *)&this->field_0x68;
  p_Var7 = (_func_int_void_ptr *)0x1007109d;
  iVar3 = ButtonEx::GetImageOffset(local_8,param_2);
  pvVar8 = (void *)0x100710a7;
  ButtonEx::UpdateImage(local_8);
  Gdiplus::Graphics::DrawImage
            (param_1,*(Image **)((int)&local_8->field_0x60 + 4),(Rect *)&local_24,iVar3,extraout_ECX
             ,iVar5,iVar4,in_stack_ffffffc0,pIVar6,p_Var7,pvVar8);
  iVar4 = GdipSetPageUnit(*local_14,local_10);
  if (iVar4 != 0) {
    local_14[1] = iVar4;
  }
  return;
}

// ==========================================================================
// UIControls::BitmapOnlyButton::PaintAdornment
// Address: 100710f0   Size: 85 bytes
// Mangled: ?PaintAdornment@BitmapOnlyButton@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::BitmapOnlyButton::PaintAdornment(class
   Gdiplus::Graphics &,unsigned long,struct tagRECT const &) */

void __thiscall
UIControls::BitmapOnlyButton::PaintAdornment
          (BitmapOnlyButton *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  Graphics *pGVar1;
  ulong unaff_ESI;
  ulong unaff_EDI;
  
  if ((param_2 & 0x80) != 0) {
    pGVar1 = (Graphics *)GdipUtil::GetSysGdiplusColor(unaff_EDI,(uchar)unaff_ESI);
    GdipUtil::DrawFocusRect(pGVar1,(Rect *)((uint)pGVar1 & 0xffffff),unaff_EDI,unaff_ESI);
  }
  return;
}

