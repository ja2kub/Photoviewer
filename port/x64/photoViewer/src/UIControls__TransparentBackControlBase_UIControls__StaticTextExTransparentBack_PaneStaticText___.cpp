// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__TransparentBackControlBase<UIControls__StaticTextExTransparentBack<PaneStaticText>_>
#include "../types.h"

// ==========================================================================
// UIControls__TransparentBackControlBase__UIControls_StaticTextExTransparentBack_PaneStaticText__PaintBackground
// Address: 180076ae4   Size: 632 bytes
// Mangled: ?PaintBackground@?$TransparentBackControlBase@V?$StaticTextExTransparentBack@VPaneStaticText@@@UIControls@@@UIControls@@IEBAXPEAUHWND__@@AEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl UIControls__TransparentBackControlBase<class
   UIControls__StaticTextExTransparentBack__class_PaneStaticText >::PaintBackground(struct HWND__ *
   __ptr64,class Gdiplus__Graphics & __ptr64)const __ptr64 */

void __thiscall
UIControls__TransparentBackControlBase__UIControls_StaticTextExTransparentBack_PaneStaticText__PaintBackground(TransparentBackControlBase__UIControls_StaticTextExTransparentBack_PaneStaticText
                *self,HWND__ *param_1,Graphics *param_2)

{
  HDC hdc;
  int iVar1;
  LRESULT LVar2;
  TransparentBackControlBase__UIControls_StaticTextExTransparentBack_PaneStaticText *pTVar3;
  MatrixOrder MVar4;
  tagPOINT *lParam;
  undefined1 auStack_f8[32];
  tagPOINT local_d8;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  HDC local_c0;
  Matrix local_b8;
  tagPOINT local_a8;
  int local_a0;
  int local_9c;
  XFORM local_98;
  XFORM local_80;
  tagXFORM local_68;
  XFORM local_50;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_f8;
  local_d8.x = 0;
  local_d8.y = 0;
  pTVar3 = self + -200;
  if (self == (TransparentBackControlBase__UIControls_StaticTextExTransparentBack_PaneStaticText
               *)0x0) {
    pTVar3 = (TransparentBackControlBase__UIControls_StaticTextExTransparentBack_PaneStaticText *
             )&DAT_00000008;
  }
  MapWindowPoints(*(HWND *)pTVar3,param_1,&local_d8,1);
  struct { int x, y, w, h; } clipRc = { 0, 0, 0, 0 };
  Gdiplus__Graphics__GetClipBounds(param_2,(Rect *)&clipRc);
  tagRECT mapRect = { clipRc.x, clipRc.y, clipRc.x + clipRc.w, clipRc.y + clipRc.h };
  MapWindowPoints(*(HWND *)pTVar3,param_1,(LPPOINT)&mapRect,2);
  Gdiplus__Graphics__TranslateTransform(param_2,(float)-local_d8.x,(float)-local_d8.y,(MatrixOrder)0);
  LVar2 = SendMessageW(param_1,0x8078,(WPARAM)param_2,(LPARAM)&mapRect);
  Gdiplus__Graphics__TranslateTransform(param_2,(float)local_d8.x,(float)local_d8.y,(MatrixOrder)0);
  if (LVar2 == 0) {
    Gdiplus__Matrix__Matrix(&local_b8);
    Gdiplus__Graphics__GetTransform(param_2,&local_b8);
    Gdiplus__Matrix__GetElements(&local_b8,&local_50.eM11);
    local_c0 = (HDC)0x0;
    local_98.eM11 = local_50.eM11;
    local_98.eM12 = local_50.eM12;
    local_98.eM21 = local_50.eM21;
    local_98.eM22 = local_50.eM22;
    local_98.eDx = local_50.eDx;
    local_98.eDy = local_50.eDy;
    iVar1 = GdipGetDC(*(undefined8 *)param_2->pad_0x0,&local_c0);
    hdc = local_c0;
    if (iVar1 != 0) {
      *(int *)&param_2->field_0x8 = iVar1;
    }
    SetGraphicsMode(local_c0,2);
    local_68.eM11 = 0.0;
    local_68.eM12 = 0.0;
    local_68.eM21 = 0.0;
    local_68.eM22 = 0.0;
    local_68.eDx = 0.0;
    local_68.eDy = 0.0;
    GetWorldTransform(hdc,&local_68);
    local_80.eM11 = 1.0;
    local_80.eM12 = 0.0;
    local_80.eM21 = 0.0;
    local_80.eM22 = 1.0;
    local_80.eDx = (FLOAT)-local_d8.x;
    local_80.eDy = (FLOAT)-local_d8.y;
    CombineTransform(&local_80,&local_80,&local_98);
    ModifyWorldTransform(hdc,&local_80,3);
    SendMessageW(param_1,0x318,(WPARAM)hdc,4);
    SetWorldTransform(hdc,&local_68);
    if ((hdc != (HDC)0x0) && (param_2 != (Graphics *)0x0)) {
      iVar1 = GdipReleaseDC(*(undefined8 *)param_2->pad_0x0,hdc);
      if (iVar1 != 0) {
        *(int *)&param_2->field_0x8 = iVar1;
      }
    }
    GdipDeleteMatrix(*(void **)(local_b8.pad_0x0));
  }
  return;
}

