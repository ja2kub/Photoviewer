// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_>
#include "../types.h"

// ==========================================================================
// UIControls::TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_>::PaintBackground
// Address: 100670e2   Size: 563 bytes
// Mangled: ?PaintBackground@?$TransparentBackControlBase@V?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@@UIControls@@IBEXPAUHWND__@@AAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* protected: void __thiscall UIControls::TransparentBackControlBase<class
   UIControls::ButtonExTransparentBack<class NavBarBitMapOnlyButton> >::PaintBackground(struct
   HWND__ *,class Gdiplus::Graphics &)const  */

void __thiscall
UIControls::TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_>
::PaintBackground(TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_>
                  *this,HWND__ *param_1,Graphics *param_2)

{
  undefined4 uVar1;
  int iVar2;
  LRESULT LVar3;
  float extraout_ECX;
  float extraout_ECX_00;
  MatrixOrder unaff_ESI;
  TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_> *pTVar4;
  float unaff_EDI;
  tagXFORM *ptVar5;
  undefined1 auStack_ac [4];
  HWND__ *local_a8;
  tagPOINT local_a4;
  undefined4 local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  GdiplusGraphicsDC local_84 [4];
  HDC local_80;
  tagPOINT local_7c;
  int local_74;
  int local_70;
  XFORM local_6c;
  tagXFORM local_54;
  tagXFORM local_3c;
  FLOAT local_24;
  FLOAT FStack_20;
  FLOAT FStack_1c;
  FLOAT FStack_18;
  FLOAT local_14;
  FLOAT local_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_ac;
  local_a8 = param_1;
  local_a4.x = 0;
  local_a4.y = 0;
  pTVar4 = this + -0x171;
  if (this == (TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_>
               *)0x0) {
    pTVar4 = (TransparentBackControlBase<UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>_>
              *)&DAT_00000004;
  }
  MapWindowPoints(*(HWND *)pTVar4,param_1,&local_a4,1);
  local_8c = 0;
  local_90 = 0;
  local_94 = 0;
  local_98 = 0;
  iVar2 = GdipGetClipBoundsI(*(undefined4 *)param_2,&local_98);
  if (iVar2 != 0) {
    *(int *)(param_2 + 4) = iVar2;
  }
  local_74 = local_90 + local_98;
  local_70 = local_8c + local_94;
  local_7c.x = local_98;
  local_7c.y = local_94;
  MapWindowPoints(*(HWND *)pTVar4,local_a8,&local_7c,2);
  Gdiplus::Graphics::TranslateTransform(param_2,extraout_ECX,unaff_EDI,unaff_ESI);
  LVar3 = SendMessageW(local_a8,0x8078,(WPARAM)param_2,(LPARAM)&local_7c);
  Gdiplus::Graphics::TranslateTransform(param_2,extraout_ECX_00,unaff_EDI,unaff_ESI);
  if (LVar3 == 0) {
    local_9c = 0;
    GdipCreateMatrix(&local_9c);
    uVar1 = local_9c;
    local_88 = local_9c;
    iVar2 = GdipGetWorldTransform(*(undefined4 *)param_2,local_9c);
    if (iVar2 != 0) {
      *(int *)(param_2 + 4) = iVar2;
    }
    GdipGetMatrixElements(uVar1,&local_24);
    local_6c.eM11 = local_24;
    local_6c.eM12 = FStack_20;
    local_6c.eM21 = FStack_1c;
    local_6c.eM22 = FStack_18;
    local_6c.eDx = local_14;
    local_6c.eDy = local_10;
    GdipUtil::GdiplusGraphicsDC::GdiplusGraphicsDC(local_84,param_2);
    SetGraphicsMode(local_80,2);
    ptVar5 = &local_3c;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      ptVar5->eM11 = 0.0;
      ptVar5 = (tagXFORM *)&ptVar5->eM12;
    }
    GetWorldTransform(local_80,&local_3c);
    local_54.eM11 = 1.0;
    local_54.eM12 = 0.0;
    local_54.eM21 = 0.0;
    local_54.eM22 = 1.0;
    local_54.eDx = (FLOAT)-local_a4.x;
    local_54.eDy = (FLOAT)-local_a4.y;
    CombineTransform(&local_54,&local_54,&local_6c);
    ModifyWorldTransform(local_80,&local_54,3);
    SendMessageW(local_a8,0x318,(WPARAM)local_80,4);
    SetWorldTransform(local_80,&local_3c);
    GdipUtil::GdiplusGraphicsDC::~GdiplusGraphicsDC(local_84);
    GdipDeleteMatrix(local_88);
  }
  __security_check_cookie(local_c ^ (uint)auStack_ac);
  return;
}

