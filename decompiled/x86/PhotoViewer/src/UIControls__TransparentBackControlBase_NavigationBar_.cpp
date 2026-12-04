// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::TransparentBackControlBase<NavigationBar>
#include "../types.h"

// ==========================================================================
// UIControls::TransparentBackControlBase<NavigationBar>::PaintBackground
// Address: 1006646e   Size: 532 bytes
// Mangled: ?PaintBackground@?$TransparentBackControlBase@VNavigationBar@@@UIControls@@IBEXPAUHWND__@@AAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* protected: void __thiscall UIControls::TransparentBackControlBase<class
   NavigationBar>::PaintBackground(struct HWND__ *,class Gdiplus::Graphics &)const  */

void __thiscall
UIControls::TransparentBackControlBase<NavigationBar>::PaintBackground
          (TransparentBackControlBase<NavigationBar> *this,HWND__ *param_1,Graphics *param_2)

{
  undefined4 uVar1;
  int iVar2;
  LRESULT LVar3;
  float extraout_ECX;
  float extraout_ECX_00;
  MatrixOrder unaff_ESI;
  TransparentBackControlBase<NavigationBar> *pTVar4;
  float unaff_EDI;
  tagXFORM *ptVar5;
  GdiplusGraphicsDC local_a4 [4];
  HDC local_a0;
  undefined4 local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  tagPOINT local_84;
  HWND__ *local_7c;
  tagXFORM local_78;
  tagXFORM local_60;
  XFORM local_48;
  tagPOINT local_30;
  int local_28;
  int local_24;
  FLOAT local_20;
  FLOAT FStack_1c;
  FLOAT FStack_18;
  FLOAT FStack_14;
  FLOAT local_10;
  FLOAT local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_7c = param_1;
  local_84.x = 0;
  local_84.y = 0;
  pTVar4 = this + -0x54;
  if (this == (TransparentBackControlBase<NavigationBar> *)0x0) {
    pTVar4 = (TransparentBackControlBase<NavigationBar> *)&DAT_00000004;
  }
  MapWindowPoints(*(HWND *)pTVar4,param_1,&local_84,1);
  local_8c = 0;
  local_90 = 0;
  local_94 = 0;
  local_98 = 0;
  iVar2 = GdipGetClipBoundsI(*(undefined4 *)param_2,&local_98);
  if (iVar2 != 0) {
    *(int *)(param_2 + 4) = iVar2;
  }
  local_28 = local_90 + local_98;
  local_24 = local_8c + local_94;
  local_30.x = local_98;
  local_30.y = local_94;
  MapWindowPoints(*(HWND *)pTVar4,local_7c,&local_30,2);
  Gdiplus::Graphics::TranslateTransform(param_2,extraout_ECX,unaff_EDI,unaff_ESI);
  LVar3 = SendMessageW(local_7c,0x8078,(WPARAM)param_2,(LPARAM)&local_30);
  Gdiplus::Graphics::TranslateTransform(param_2,extraout_ECX_00,unaff_EDI,unaff_ESI);
  if (LVar3 == 0) {
    local_88 = 0;
    GdipCreateMatrix(&local_88);
    uVar1 = local_88;
    local_9c = local_88;
    iVar2 = GdipGetWorldTransform(*(undefined4 *)param_2,local_88);
    if (iVar2 != 0) {
      *(int *)(param_2 + 4) = iVar2;
    }
    GdipGetMatrixElements(uVar1,&local_20);
    local_48.eM11 = local_20;
    local_48.eM12 = FStack_1c;
    local_48.eM21 = FStack_18;
    local_48.eM22 = FStack_14;
    local_48.eDx = local_10;
    local_48.eDy = local_c;
    GdipUtil::GdiplusGraphicsDC::GdiplusGraphicsDC(local_a4,param_2);
    SetGraphicsMode(local_a0,2);
    ptVar5 = &local_78;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      ptVar5->eM11 = 0.0;
      ptVar5 = (tagXFORM *)&ptVar5->eM12;
    }
    GetWorldTransform(local_a0,&local_78);
    local_60.eM11 = 1.0;
    local_60.eM12 = 0.0;
    local_60.eM21 = 0.0;
    local_60.eM22 = 1.0;
    local_60.eDx = (FLOAT)-local_84.x;
    local_60.eDy = (FLOAT)-local_84.y;
    CombineTransform(&local_60,&local_60,&local_48);
    ModifyWorldTransform(local_a0,&local_60,3);
    SendMessageW(local_7c,0x318,(WPARAM)local_a0,4);
    SetWorldTransform(local_a0,&local_78);
    GdipUtil::GdiplusGraphicsDC::~GdiplusGraphicsDC(local_a4);
    GdipDeleteMatrix(local_9c);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

