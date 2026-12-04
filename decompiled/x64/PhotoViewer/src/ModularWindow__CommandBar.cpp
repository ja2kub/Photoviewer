// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::CommandBar
#include "../types.h"

// ==========================================================================
// ModularWindow::CommandBar::PaintBackground
// Address: 180006930   Size: 1957 bytes
// Mangled: ?PaintBackground@CommandBar@ModularWindow@@AEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ModularWindow::CommandBar::PaintBackground(class Gdiplus::Graphics *
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
ModularWindow::CommandBar::PaintBackground(CommandBar *this,Graphics *param_1,tagRECT *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  BOOL BVar7;
  DWORD DVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 auStackY_158 [32];
  ulonglong local_118;
  int local_110;
  GraphicsPath local_108;
  int local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  GdiException local_e0;
  GdiException local_c8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  ulonglong local_98;
  undefined4 local_90;
  undefined **local_88;
  ulonglong local_80;
  undefined4 local_78;
  tagRECT local_70;
  tagRECT local_60;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_158;
  uStack_e8 = 0;
  local_f0 = 0x10;
  BVar7 = SystemParametersInfoW(0x42,0x10,&local_f0,0);
  if ((BVar7 == 0) || ((local_f0 & 0x100000000) == 0)) {
    bVar3 = false;
    uVar14 = 0xffd8e5f2;
  }
  else {
    bVar3 = true;
    DVar8 = GetSysColor(5);
    uVar14 = ((DVar8 & 0xff | 0xffffff00) << 8 | (DVar8 & 0xffff) >> 8) << 8 | DVar8 >> 0x10 & 0xff;
  }
  local_a0 = &Gdiplus::PathGradientBrush::_vftable_;
  local_118 = 0;
  local_90 = GdipCreateSolidFill(uVar14,&local_118);
  uVar4 = local_118;
  local_98 = local_118;
  iVar9 = *(int *)&param_1->field_0x8;
  *(undefined4 *)&param_1->field_0x8 = 0;
  if (iVar9 != 0) {
    Base::GdiException::GdiException(&local_e0,iVar9);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_e0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  iVar9 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,local_118);
  if (iVar9 == 0) {
    iVar9 = 0;
  }
  else {
    *(int *)&param_1->field_0x8 = iVar9;
  }
  if (iVar9 != 0) {
    Base::GdiException::GdiException(&local_e0,iVar9);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_e0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  if (bVar3) {
    DVar8 = GetSysColor(6);
    uVar14 = ((DVar8 & 0xff | 0xffffff00) << 8 | (DVar8 & 0xffff) >> 8) << 8 | DVar8 >> 0x10 & 0xff;
  }
  else {
    local_70.left = param_2->left;
    local_70.top = param_2->top;
    local_70.right = param_2->right;
    local_70.bottom = param_2->bottom;
    InflateRect(&local_70,-1,-1);
    local_70.bottom = (local_70.bottom - local_70.top) / 2;
    local_f0 = CONCAT44(local_70.top,local_70.left);
    uStack_e8 = CONCAT44(local_70.bottom - local_70.top,local_70.right - local_70.left);
    local_88 = &Gdiplus::PathGradientBrush::_vftable_;
    local_118 = 0;
    local_78 = GdipCreateLineBrushFromRectI(&local_f0,0xfff4fafe,0xffe3eef9,1);
    uVar5 = local_118;
    local_80 = local_118;
    iVar9 = *(int *)&param_1->field_0x8;
    *(undefined4 *)&param_1->field_0x8 = 0;
    if (iVar9 != 0) {
      Base::GdiException::GdiException(&local_e0,iVar9);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_e0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    iVar9 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,local_118);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      *(int *)&param_1->field_0x8 = iVar9;
    }
    if (iVar9 != 0) {
      Base::GdiException::GdiException(&local_e0,iVar9);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_e0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    local_60.left = param_2->left;
    local_60.top = param_2->top;
    local_60.right = param_2->right;
    local_60.bottom = param_2->bottom;
    InflateRect(&local_60,-1,-1);
    local_60.top = local_60.bottom + -7;
    local_f0 = CONCAT44(local_60.top,local_60.left);
    uStack_e8 = CONCAT44(local_60.bottom - local_60.top,local_60.right - local_60.left);
    local_e0.pad_0x0._0_8_ = &Gdiplus::PathGradientBrush::_vftable_;
    local_118 = 0;
    local_e0.field_0x10._0_4_ = GdipCreateLineBrushFromRectI(&local_f0,0xffd8e5f2,0xffd9e7f5,1);
    uVar6 = local_118;
    local_e0.pad_0x0._8_8_ = local_118;
    iVar9 = *(int *)&param_1->field_0x8;
    *(undefined4 *)&param_1->field_0x8 = 0;
    if (iVar9 != 0) {
      Base::GdiException::GdiException(&local_c8,iVar9);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    iVar9 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,local_118);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      *(int *)&param_1->field_0x8 = iVar9;
    }
    if (iVar9 != 0) {
      Base::GdiException::GdiException(&local_c8,iVar9);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipDeleteBrush(uVar6);
    GdipDeleteBrush(uVar5);
    uVar14 = 0xffa0afc3;
  }
  local_b0 = 0;
  iVar9 = GdipCreatePen1(uVar14,0x3f800000,0,&local_b0);
  local_a8 = 0;
  if (iVar9 != 0) {
    Base::GdiException::GdiException(&local_c8,iVar9);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  iVar9 = *(int *)&param_1->field_0x8;
  *(undefined4 *)&param_1->field_0x8 = 0;
  if (iVar9 != 0) {
    Base::GdiException::GdiException(&local_c8,iVar9);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  iVar9 = param_2->left;
  iVar12 = param_2->top;
  uVar1 = param_2->right;
  uVar2 = param_2->bottom;
  local_108.pad_0x0 = (undefined1  [8])0x0;
  local_108.field_0x8._0_4_ = GdipCreatePath(0,&local_108);
  uVar10 = (uVar1 - iVar9) / 2;
  uVar14 = 1;
  if (uVar10 < 2) {
    uVar14 = uVar10;
  }
  uVar11 = ((uVar2 + -1) - iVar12) / 2;
  uVar10 = 1;
  if (uVar11 < 2) {
    uVar10 = uVar11;
  }
  local_f8 = uVar1 + -1;
  local_118 = CONCAT44(local_118._4_4_,uVar2 + -2);
  local_110 = iVar12;
  if ((uVar14 != 0) && (uVar10 != 0)) {
    Gdiplus::GraphicsPath::AddArc(&local_108,iVar9,iVar12,uVar14 * 2,uVar10 * 2,180.0,90.0);
  }
  iVar13 = local_f8 - uVar14;
  iVar12 = GdipAddPathLineI(local_108.pad_0x0,uVar14 + iVar9,local_110,iVar13);
  if (iVar12 != 0) {
    local_108.field_0x8._0_4_ = iVar12;
  }
  if ((uVar14 != 0) && (uVar10 != 0)) {
    Gdiplus::GraphicsPath::AddArc
              (&local_108,local_f8 + uVar14 * -2,local_110,uVar14 * 2,uVar10 * 2,270.0,90.0);
  }
  local_110 = local_110 + uVar10;
  iVar12 = GdipAddPathLineI(local_108.pad_0x0,local_f8,local_110);
  if (iVar12 != 0) {
    local_108.field_0x8._0_4_ = iVar12;
  }
  if ((uVar14 != 0) && (uVar10 != 0)) {
    Gdiplus::GraphicsPath::AddArc
              (&local_108,local_f8 + uVar14 * -2,(int)local_118 + uVar10 * -2,uVar14 * 2,uVar10 * 2,
               0.0,90.0);
  }
  iVar12 = GdipAddPathLineI(local_108.pad_0x0,iVar13,local_118 & 0xffffffff,uVar14 + iVar9);
  if (iVar12 != 0) {
    local_108.field_0x8._0_4_ = iVar12;
  }
  if ((uVar14 != 0) && (uVar10 != 0)) {
    Gdiplus::GraphicsPath::AddArc
              (&local_108,iVar9,(int)local_118 + uVar10 * -2,uVar14 * 2,uVar10 * 2,90.0,90.0);
  }
  iVar9 = GdipAddPathLineI(local_108.pad_0x0,iVar9,(uVar2 + -2) - uVar10,iVar9);
  if (iVar9 != 0) {
    local_108.field_0x8._0_4_ = iVar9;
  }
  iVar12 = GdipClosePathFigure(local_108.pad_0x0);
  iVar9 = (int)local_108.field_0x8;
  if (iVar12 != 0) {
    iVar9 = iVar12;
  }
  local_108.field_0x8._0_4_ = 0;
  if (iVar9 != 0) {
    Base::GdiException::GdiException(&local_c8,iVar9);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_c8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_118 = CONCAT44(local_118._4_4_,0xffffffff);
  iVar9 = GdipGetSmoothingMode(*(undefined8 *)param_1->pad_0x0,&local_118);
  uVar5 = local_118;
  if (iVar9 != 0) {
    *(int *)&param_1->field_0x8 = iVar9;
  }
  iVar9 = GdipSetSmoothingMode(*(undefined8 *)param_1->pad_0x0,4);
  if (iVar9 != 0) {
    *(int *)&param_1->field_0x8 = iVar9;
  }
  iVar9 = GdipDrawPath(*(undefined8 *)param_1->pad_0x0,local_b0,local_108.pad_0x0);
  if (iVar9 != 0) {
    *(int *)&param_1->field_0x8 = iVar9;
  }
  iVar9 = GdipSetSmoothingMode(*(undefined8 *)param_1->pad_0x0,uVar5 & 0xffffffff);
  if (iVar9 != 0) {
    *(int *)&param_1->field_0x8 = iVar9;
  }
  GdipDeletePath(local_108.pad_0x0);
  GdipDeletePen(local_b0);
  GdipDeleteBrush(uVar4);
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::ProcessWindowMessage
// Address: 180007500   Size: 473 bytes
// Mangled: ?ProcessWindowMessage@CommandBar@ModularWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl ModularWindow::CommandBar::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
ModularWindow::CommandBar::ProcessWindowMessage
          (CommandBar *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined8 *this_00;
  bool bVar1;
  CommandBar *pCVar2;
  __int64 _Var3;
  uint uVar4;
  HWND__ *pHVar5;
  undefined4 uVar6;
  undefined4 in_register_00000084;
  __uint64 _Var7;
  __uint64 _Var8;
  ulong *in_stack_ffffffffffffffc8;
  
  _Var7 = CONCAT44(in_register_00000084,param_2);
  if (param_6 != 0) {
    return 0;
  }
  this_00 = &this->field_0xb8;
  pHVar5 = param_1;
  _Var8 = param_3;
  if (param_2 == 1) {
    pCVar2 = this;
    if (this_00 == (undefined8 *)0x0) {
      pCVar2 = (CommandBar *)0x0;
    }
    this->field_0xc0 = pCVar2->field_0x8;
    *param_5 = 0;
    uVar6 = *(undefined4 *)this_00;
  }
  else {
    uVar4 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var3 = UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint
                        ((BufferedPainterHelper<ModularWindow::CommandBar> *)this_00,uVar4,_Var7,
                         param_3,(int *)in_stack_ffffffffffffffc8);
      goto LAB_1800075d7;
    }
    if (param_2 == 0x8078) {
      _Var3 = UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnAppPvtPrintClient
                        ((BufferedPainterHelper<ModularWindow::CommandBar> *)this_00,uVar4,param_3,
                         param_4,(int *)in_stack_ffffffffffffffc8);
      goto LAB_1800075d7;
    }
    if (param_2 == 0x318) {
      _Var3 = UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPrintClient
                        ((BufferedPainterHelper<ModularWindow::CommandBar> *)this_00,uVar4,param_3,
                         param_4,(int *)in_stack_ffffffffffffffc8);
      *param_5 = _Var3;
      return 1;
    }
    if (param_2 == 0x14) {
      *param_5 = 1;
      return 1;
    }
    uVar6 = *(undefined4 *)this_00;
    if (param_2 == 0x31e) {
      *(undefined4 *)this_00 = 0;
      if (((*(char *)((longlong)&this->field_0xc8 + 1) != '\0') &&
          (bVar1 = UIBase::IsCompositionEnabled(), (bool)*(char *)&this->field_0xc8 != bVar1)) &&
         (*(bool *)&this->field_0xc8 = bVar1, bVar1)) {
        pHVar5 = (HWND__ *)0x0;
        _Var7 = 1;
        InvalidateRect((HWND)this->field_0xc0,(RECT *)0x0,1);
      }
      *param_5 = 0;
      if (*(int *)this_00 != 0) {
        *(undefined4 *)this_00 = uVar6;
        return 1;
      }
    }
  }
  *(undefined4 *)this_00 = uVar6;
  uVar4 = (uint)pHVar5;
  if (param_2 == 1) {
    _Var3 = OnCreate(this,uVar4,_Var7,_Var8,(int *)in_stack_ffffffffffffffc8);
  }
  else {
    if (param_2 != 5) {
      if (param_2 == 0x111) {
        in_stack_ffffffffffffffc8 = &param_6;
        param_6 = 1;
        _Var3 = OnCommand(this,uVar4,param_3,_Var8,(int *)in_stack_ffffffffffffffc8);
        *param_5 = _Var3;
        if (param_6 != 0) {
          return 1;
        }
      }
      bVar1 = OpenWithHelper::ProcessWindowMessage
                        ((OpenWithHelper *)&this->field_0x13c0,param_1,param_2,param_3,
                         (__int64)in_stack_ffffffffffffffc8,param_5);
      return (uint)bVar1;
    }
    _Var3 = OnSize(this,uVar4,_Var7,_Var8,(int *)in_stack_ffffffffffffffc8);
  }
LAB_1800075d7:
  *param_5 = _Var3;
  return 1;
}

// ==========================================================================
// ModularWindow::CommandBar::PreTranslateMessage
// Address: 18001f8e0   Size: 144 bytes
// Mangled: ?PreTranslateMessage@CommandBar@ModularWindow@@UEAA_NPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __cdecl ModularWindow::CommandBar::PreTranslateMessage(struct tagMSG *
   __ptr64) __ptr64 */

bool __thiscall ModularWindow::CommandBar::PreTranslateMessage(CommandBar *this,tagMSG *param_1)

{
  BOOL BVar1;
  int iVar2;
  bool bVar3;
  
  BVar1 = IsWindow(*(HWND *)this[-1].pad_0x1490);
  if ((BVar1 == 0) || (param_1 == (tagMSG *)0x0)) {
    bVar3 = false;
  }
  else {
    if ((param_1->message == 0x104) && (param_1->wParam == 0x79)) {
      SendMessageW(*(HWND *)this[-1].pad_0x1490,0x127,0x20002,0);
    }
    iVar2 = TranslateAcceleratorW(*(HWND *)this[-1].pad_0x1490,(HACCEL)this->field_0x13e8,param_1);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ==========================================================================
// ModularWindow::CommandBar::EnableCommand
// Address: 180020b20   Size: 385 bytes
// Mangled: ?EnableCommand@CommandBar@ModularWindow@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow::CommandBar::EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
ModularWindow::CommandBar::EnableCommand
          (CommandBar *this,ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  bool bVar1;
  ModularWindowCommand *pMVar2;
  uint uVar3;
  undefined **ppuVar4;
  ButtonExTransparentBack<CommandBarButton> *pBVar5;
  long lVar6;
  int iVar7;
  longlong lVar8;
  
  if (this->field_0x40 == 0) {
    return -0x7ffbfff9;
  }
  if (this->pad_0x1420[4] != '\0') {
    ppuVar4 = &PTR_DAT_18008fa70;
    for (uVar3 = 0; uVar3 < 5; uVar3 = uVar3 + 1) {
      if ((*(uint *)&this->field_0x1428 >> (uVar3 & 0x1f) & 1) != 0) {
        for (lVar8 = 0; lVar8 < *(int *)(ppuVar4 + 1); lVar8 = lVar8 + 1) {
          if (param_1 == *(ModularWindowCommand *)(*ppuVar4 + lVar8 * 4)) {
            this->pad_0x13f0[(longlong)(int)*(ModularWindowCommand *)(*ppuVar4 + lVar8 * 4) + 4] =
                 param_2;
            return 0;
          }
        }
      }
      ppuVar4 = ppuVar4 + 2;
    }
  }
  if (this->field_0x1210 != 0) {
    for (pMVar2 = *(ModularWindowCommand **)
                   (this->field_0x1210 +
                   ((ulonglong)param_1 % (ulonglong)*(uint *)&this->field_0x1220) * 8);
        pMVar2 != (ModularWindowCommand *)0x0; pMVar2 = *(ModularWindowCommand **)(pMVar2 + 2)) {
      if ((pMVar2[4] == param_1) && (*pMVar2 == param_1)) {
        if (pMVar2[1] != 2) {
          pMVar2[1] = (uint)param_2;
        }
        bVar1 = true;
        goto LAB_180020b69;
      }
    }
  }
  bVar1 = false;
LAB_180020b69:
  lVar6 = 0x40301;
  if (bVar1) {
    lVar6 = 0;
  }
  switch(param_1) {
  case 0:
  case 7:
  case 10:
  case 0xb:
  case 0x2e:
    pBVar5 = (ButtonExTransparentBack<CommandBarButton> *)&this->field_0x50;
    iVar7 = 0;
    break;
  default:
    goto switchD_180020c2d_caseD_1;
  case 6:
  case 0x2c:
  case 0x2d:
    pBVar5 = (ButtonExTransparentBack<CommandBarButton> *)&this->field_0x2d0;
    iVar7 = 2;
    break;
  case 0x16:
    pBVar5 = (ButtonExTransparentBack<CommandBarButton> *)&this->field_0x7d0;
    iVar7 = 1;
    break;
  case 0x17:
    EnableWindow((HWND)this->field_0x558,(uint)param_2);
    return 0;
  case 0x18:
    EnableWindow((HWND)this->field_0xa58,(uint)param_2);
    lVar6 = 0;
    goto switchD_180020c2d_caseD_1;
  }
  DisableCommandBarButton((CommandBar *)&this[-1].field_0x1480,pBVar5,iVar7);
switchD_180020c2d_caseD_1:
  return lVar6;
}

// ==========================================================================
// ModularWindow::CommandBar::CreateTaskModel
// Address: 180021218   Size: 480 bytes
// Mangled: ?CreateTaskModel@CommandBar@ModularWindow@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ModularWindow::CommandBar::CreateTaskModel(void) __ptr64 */

void __thiscall ModularWindow::CommandBar::CreateTaskModel(CommandBar *this)

{
  undefined8 *puVar1;
  HMENU hMenu;
  
  hMenu = LoadMenuW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x36c2);
  StoreMenuCommands(this,hMenu,0);
  StoreMenuCommands(this,hMenu,1);
  StoreMenuCommands(this,hMenu,2);
  puVar1 = &this->field_0x12a8;
  TaskModelState::AddCommand((TaskModelState *)puVar1,6,0xea65,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,0x17,0xea67,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,3,0xea6a,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,6,0xea65,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,0x2c,0xea83,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,0x2d,0xea84,2);
  TaskModelState::AddCommand((TaskModelState *)puVar1,0xb,0xea73,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,0,0xea7d,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,0x16,0xea81,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,7,0xea76,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,10,0xea7b,1);
  TaskModelState::AddCommand((TaskModelState *)puVar1,0x2e,0xea7e,1);
  puVar1 = &this->field_0x14c8;
  ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId
            ((MenuBitmapsHelper *)puVar1,0xea76,0x36e5);
  ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId
            ((MenuBitmapsHelper *)puVar1,0xea73,0x36e6);
  ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId
            ((MenuBitmapsHelper *)puVar1,0xea65,0x36e7);
  if (hMenu != (HMENU)0x0) {
    DestroyMenu(hMenu);
  }
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::DisableCommandBarButton
// Address: 180026410   Size: 275 bytes
// Mangled: ?DisableCommandBarButton@CommandBar@ModularWindow@@AEAAJPEAV?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@H@Z
// ==========================================================================
/* private: long __cdecl ModularWindow::CommandBar::DisableCommandBarButton(class
   UIControls::ButtonExTransparentBack<class CommandBarButton> * __ptr64,int) __ptr64 */

long __thiscall
ModularWindow::CommandBar::DisableCommandBarButton
          (CommandBar *this,ButtonExTransparentBack<CommandBarButton> *param_1,int param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  HWND pHVar6;
  longlong lVar7;
  ulonglong uVar8;
  TaskState local_res10 [2];
  
  if (param_1 == (ButtonExTransparentBack<CommandBarButton> *)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    bVar3 = true;
    uVar1 = *(ulonglong *)(this->pad_0x1340 + (longlong)param_2 * 0x20);
    for (uVar8 = 0; uVar8 < uVar1; uVar8 = (ulonglong)((int)uVar8 + 1)) {
      local_res10[0] = 0;
      lVar7 = (longlong)param_2 * 0x20;
      if (*(ulonglong *)(this->pad_0x1340 + lVar7) <= uVar8) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        lVar5 = (*pcVar2)();
        return lVar5;
      }
      bVar4 = TaskModelState::GetCommandState
                        ((TaskModelState *)&this->field_0x12a8,
                         *(uint *)(*(longlong *)(this->pad_0x12f8 + lVar7 + 0x40) + uVar8 * 4),
                         local_res10);
      if ((bVar4) && (local_res10[0] == 1)) {
        bVar3 = false;
        break;
      }
    }
    if (bVar3) {
      EnableWindow(*(HWND *)(param_1->pad_0x0 + 8),0);
      pHVar6 = GetFocus();
      if (pHVar6 == *(HWND *)(param_1->pad_0x0 + 8)) {
        pHVar6 = GetActiveWindow();
        SetFocus(pHVar6);
      }
    }
    else {
      EnableWindow(*(HWND *)(param_1->pad_0x0 + 8),1);
    }
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// ModularWindow::CommandBar::GetWindowHandle
// Address: 180026a10   Size: 21 bytes
// Mangled: ?GetWindowHandle@CommandBar@ModularWindow@@UEAAJPEAPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow::CommandBar::GetWindowHandle(struct HWND__ * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ModularWindow::CommandBar::GetWindowHandle(CommandBar *this,HWND__ **param_1)

{
  if (param_1 == (HWND__ **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(HWND__ **)this[-1].pad_0x14d0;
  return 0;
}

// ==========================================================================
// ModularWindow::CommandBar::GetPadding
// Address: 180029ebc   Size: 724 bytes
// Mangled: ?GetPadding@CommandBar@ModularWindow@@AEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* private: void __cdecl ModularWindow::CommandBar::GetPadding(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
ModularWindow::CommandBar::GetPadding(CommandBar *this,Graphics *param_1,tagRECT *param_2)

{
  HWND hWnd;
  bool bVar1;
  uint uVar2;
  uint uVar3;
  BOOL BVar4;
  HDWP hWinPosInfo;
  ulonglong uVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  char *pcVar9;
  HDWP local_res8;
  Graphics *local_res10;
  ulonglong local_res18;
  int local_res20 [2];
  
  iVar8 = *(int *)((longlong)&this->field_0x1468 + 4);
  local_res10 = param_1;
  local_res8 = BeginDeferWindowPos(7);
  uVar5 = 0;
  pcVar9 = (char *)&this->field_0x12a0;
  piVar6 = (int *)((longlong)&this->field_0x1280 + 4);
  puVar7 = &this->field_0xf0;
  do {
    local_res20[0] = 0;
    local_res20[1] = 0;
    piVar6[-7] = iVar8;
    uVar2 = GetWindowLongW((HWND)*puVar7,-0x10);
    uVar3 = (uint)uVar5;
    if ((((uVar2 >> 0x1c & 1) != 0) || (*pcVar9 != '\0')) || (uVar3 == 5)) {
      UIControls::ButtonEx::Measure
                ((ButtonEx *)(this->pad_0xf8 + uVar5 * 0x280 + -0x10),local_res10,
                 (tagSIZE *)local_res20);
      if (uVar3 < 6) {
        iVar8 = iVar8 + *(int *)&this->field_0x1468 + local_res20[0];
      }
      *piVar6 = ((param_2->bottom + param_2->top) - local_res20[1]) / 2 + -1;
    }
    uVar5 = (ulonglong)(uVar3 + 1);
    piVar6 = piVar6 + 1;
    puVar7 = puVar7 + 0x50;
    pcVar9 = pcVar9 + 1;
  } while (uVar3 + 1 < 7);
  local_res18 = 0;
  UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0xfe8,local_res10,(tagSIZE *)&local_res18);
  iVar8 = (int)local_res18;
  *(LONG *)&this->field_0x1280 = (param_2->right + *(int *)&this->field_0x1468 * -2) - iVar8;
  uVar5 = local_res18 & 0xffffffff;
  UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0xd68,local_res10,(tagSIZE *)&local_res18);
  puVar7 = &this->field_0xf0;
  *(undefined4 *)&this->field_0x1480 = 7;
  iVar8 = (*(int *)&this->field_0x1280 -
          (int)((longlong)((ulonglong)(uint)(iVar8 >> 0x1f) << 0x20 | uVar5) / 2)) -
          (int)local_res18;
  pcVar9 = (char *)&this->field_0x12a0;
  bVar1 = false;
  piVar6 = (int *)(this->pad_0x1228 + 0x44);
  uVar2 = 0;
  do {
    if (iVar8 < *piVar6) {
      uVar3 = GetWindowLongW((HWND)*puVar7,-0x10);
      if ((uVar3 >> 0x1c & 1) != 0) {
        UIBase::DeferWindowPos::DeferWndPos
                  ((DeferWindowPos *)&local_res8,(HWND__ *)*puVar7,(HWND__ *)0x0,0,0,0,0,0x97);
        *pcVar9 = '\x01';
      }
      if (!bVar1) {
        *(uint *)&this->field_0x1480 = uVar2;
      }
      bVar1 = true;
    }
    else if (*pcVar9 != '\0') {
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_res8,(HWND__ *)*puVar7,(HWND__ *)0x0,0,0,0,0,0x57);
      *pcVar9 = '\0';
    }
    uVar2 = uVar2 + 1;
    piVar6 = piVar6 + 1;
    puVar7 = puVar7 + 0x50;
    pcVar9 = pcVar9 + 1;
  } while (uVar2 < 5);
  hWnd = (HWND)this->field_0xd70;
  if (bVar1) {
    BVar4 = IsWindow(hWnd);
    if (BVar4 != 0) {
      hWinPosInfo = local_res8;
      if (local_res8 != (HDWP)0x0) {
        hWinPosInfo = DeferWindowPos(local_res8,hWnd,(HWND)0x0,0,0,0,0,0x57);
      }
      goto LAB_18002a164;
    }
  }
  else {
    uVar2 = GetWindowLongW(hWnd,-0x10);
    if ((uVar2 >> 0x1c & 1) != 0) {
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_res8,(HWND__ *)this->field_0xd70,(HWND__ *)0x0,0,0,0,0,
                 0x97);
    }
  }
  hWinPosInfo = local_res8;
LAB_18002a164:
  *(int *)(this->pad_0x1228 + 0x54) = iVar8;
  if (hWinPosInfo != (HDWP)0x0) {
    EndDeferWindowPos(hWinPosInfo);
  }
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::CreateControls
// Address: 18002aa60   Size: 636 bytes
// Mangled: ?CreateControls@CommandBar@ModularWindow@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ModularWindow::CommandBar::CreateControls(void) __ptr64 */

void __thiscall ModularWindow::CommandBar::CreateControls(CommandBar *this)

{
  undefined8 *this_00;
  uint uVar1;
  int iVar2;
  EImageMirroring EVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  uint in_stack_ffffffffffffffc0;
  uint in_stack_ffffffffffffffc8;
  
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)&this->field_0xe8,0x36b8,0,0,
               in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,0xea62,1,
               *(int *)&this->field_0x1470,true);
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)&this->field_0x368,0x36bb,0,0,
               in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,0xea65,1,
               *(int *)&this->field_0x1470,true);
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)&this->field_0x5e8,0x36bd,0,0,
               in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,0xea67,2,
               *(int *)&this->field_0x1470,true);
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)&this->field_0x868,0x36dd,0,0,
               in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,0xea66,1,
               *(int *)&this->field_0x1470,true);
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)&this->field_0xae8,0x36be,0,0,
               in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,0xea68,1,
               *(int *)&this->field_0x1470,true);
  puVar6 = &this->field_0xd68;
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)puVar6,0,0x36bf,0x36cc,
               in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,0xea69,2,0,true);
  this_00 = &this->field_0xfe8;
  uVar1 = 0x36c0;
  puVar4 = this_00;
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)this_00,0,0x36c0,0x36cd,
               in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,0xea6a,2,0,false);
  iVar2 = (int)puVar4;
  UIControls::SplitButtonEx::SetImageLeftPadding((SplitButtonEx *)puVar6,iVar2);
  UIControls::SplitButtonEx::SetImageRightPadding((SplitButtonEx *)puVar6,iVar2);
  EVar3 = 0x10000;
  ATL::CWindow::ModifyStyle((CWindow *)&this->field_0xd70,0x10000,0,uVar1);
  UIControls::ButtonEx::ChangeImageMirroring((ButtonEx *)puVar6,EVar3);
  UIControls::ButtonEx::ChangeImageMirroring((ButtonEx *)this_00,EVar3);
  ShowWindow((HWND)this->field_0xd70,0);
  ATL::CWindow::ModifyStyle((CWindow *)&this->field_0xf0,0,0x20000,uVar1);
  ATL::CWindow::ModifyStyle((CWindow *)&this->field_0xd70,0,0x20000,uVar1);
  lVar5 = 4;
  puVar6 = &this->field_0x370;
  do {
    uVar1 = GetWindowLongW((HWND)*puVar6,-0x10);
    if (uVar1 != (uVar1 & 0xfffeffff)) {
      SetWindowLongW((HWND)*puVar6,-0x10,uVar1 & 0xfffeffff);
    }
    puVar6 = puVar6 + 0x50;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::GetMinimumSize
// Address: 18002ce40   Size: 152 bytes
// Mangled: ?GetMinimumSize@CommandBar@ModularWindow@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow::CommandBar::GetMinimumSize(struct tagSIZE * __ptr64)
   __ptr64 */

long __thiscall ModularWindow::CommandBar::GetMinimumSize(CommandBar *this,tagSIZE *param_1)

{
  int iVar1;
  BOOL BVar2;
  int in_R8D;
  Graphics local_18;
  
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  Gdiplus::Graphics::Graphics(&local_18,*(HWND__ **)(this[-1].pad_0x14d0 + 8),in_R8D);
  iVar1 = (int)local_18.field_0x8;
  local_18.field_0x8._0_4_ = 0;
  if ((iVar1 == 0) && (BVar2 = IsWindow((HWND)this->field_0xa8), BVar2 != 0)) {
    UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0xa0,&local_18,param_1);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 6;
    *(undefined4 *)param_1 = *(undefined4 *)&this->field_0x98;
  }
  else {
    *(undefined8 *)param_1 = this->field_0x98;
  }
  GdipDeleteGraphics(local_18.pad_0x0);
  return 0;
}

// ==========================================================================
// ModularWindow::CommandBar::CreateButton
// Address: 18002d3cc   Size: 549 bytes
// Mangled: ?CreateButton@CommandBar@ModularWindow@@AEAAXPEAV?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@IIIIIIW4SplitMode@SplitButtonEx@4@H_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ModularWindow::CommandBar::CreateButton(class
   UIControls::ButtonExTransparentBack<class CommandBarButton> * __ptr64,unsigned int,unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned int,enum
   UIControls::SplitButtonEx::SplitMode,int,bool) __ptr64 */

void __thiscall
ModularWindow::CommandBar::CreateButton
          (CommandBar *this,ButtonExTransparentBack<CommandBarButton> *param_1,uint param_2,
          uint param_3,uint param_4,uint param_5,uint param_6,uint param_7,SplitMode param_8,
          int param_9,bool param_10)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  BOOL BVar4;
  Image *pIVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  LPCWSTR lpString;
  ushort *puVar9;
  undefined4 in_register_00000084;
  undefined1 auStackY_c8 [32];
  ResourceString local_88 [8];
  int local_80 [2];
  Graphics local_78;
  GdiException local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  puVar9 = (ushort *)CONCAT44(in_register_00000084,param_2);
  local_40 = __security_cookie ^ (ulonglong)auStackY_c8;
  *(uint *)((ThemedImageResource *)(param_1->pad_0x68 + 0x1a4))->pad_0x0 = param_4;
  *(uint *)(param_1->pad_0x68 + 0x1a8) = param_4;
  *(uint *)(param_1->pad_0x68 + 0x1ac) = param_4;
  bVar1 = UIBase::IsHighContrastOn();
  param_1->pad_0x68[0x1b0] = bVar1;
  bVar1 = UIBase::IsForegroundWindowColorDarker();
  param_1->pad_0x68[0x1b1] = bVar1;
  if (param_4 == 0) {
    pIVar5 = (Image *)0x0;
  }
  else {
    uVar2 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)(param_1->pad_0x68 + 0x1a4));
    pIVar5 = (Image *)GdipUtil::GdiplusBitmapFromResourceEx
                                ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,
                                 (ushort *)(ulonglong)(uVar2 & 0xffff),puVar9);
  }
  UIControls::ButtonEx::SetImageInternal((ButtonEx *)param_1,pIVar5,2,0);
  local_50 = 0;
  uStack_48 = 0x100000001;
  uVar8 = this->field_0x8;
  ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
            ((CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *)
             param_1,uVar8,&local_50);
  uVar7 = (ulong)uVar8;
  if (param_2 != 0) {
    puVar6 = (undefined8 *)Base::ResourceString::ResourceString(local_88,param_2);
    lpString = (LPCWSTR)*puVar6;
    SetWindowTextW(*(HWND *)(param_1->pad_0x0 + 8),lpString);
    uVar7 = (ulong)lpString;
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_88);
  }
  if (param_3 != 0) {
    puVar6 = (undefined8 *)Base::ResourceString::ResourceString(local_88,param_3);
    puVar9 = (ushort *)*puVar6;
    UIControls::ButtonEx::SetToolTip((ButtonEx *)param_1,puVar9);
    uVar7 = (ulong)puVar9;
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_88);
  }
  *(SplitMode *)(param_1[1].pad_0x0 + 0xc) = param_8;
  if (param_8 == 2) {
    UIControls::SplitButtonEx::SetDropDownSize((SplitButtonEx *)param_1,uVar7);
  }
  else {
    *(undefined4 *)(param_1[1].pad_0x0 + 0x14) = 0xffffffff;
  }
  *(int *)(param_1[1].pad_0x0 + 0x10) = param_9;
  *(undefined8 **)(param_1[1].pad_0x0 + 0x20) = &this->field_0xb0;
  param_1[1].pad_0x0[10] = param_10;
  param_1->pad_0x68[0x1a0] = 0;
  *(undefined4 *)(param_1[1].pad_0x0 + 0x18) = 1;
  local_88[0] = (ResourceString)0x0;
  local_88[1] = (ResourceString)0x0;
  local_88[2] = (ResourceString)0x0;
  local_88[3] = (ResourceString)0x0;
  local_88[4] = (ResourceString)0x0;
  local_88[5] = (ResourceString)0x0;
  local_88[6] = (ResourceString)0x0;
  local_88[7] = (ResourceString)0x0;
  iVar3 = GdipCreateFromHWND(this->field_0x8,local_88);
  local_78.pad_0x0[0] = local_88[0];
  local_78.pad_0x0[1] = local_88[1];
  local_78.pad_0x0[2] = local_88[2];
  local_78.pad_0x0[3] = local_88[3];
  local_78.pad_0x0[4] = local_88[4];
  local_78.pad_0x0[5] = local_88[5];
  local_78.pad_0x0[6] = local_88[6];
  local_78.pad_0x0[7] = local_88[7];
  local_78.field_0x8._0_4_ = 0;
  if (iVar3 != 0) {
    Base::GdiException::GdiException(&local_68,iVar3);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_80[0] = 0;
  local_80[1] = 0;
  UIControls::ButtonEx::Measure((ButtonEx *)param_1,&local_78,(tagSIZE *)local_80);
  BVar4 = SetWindowPos(*(HWND *)(param_1->pad_0x0 + 8),(HWND)0x0,0,0,local_80[0],local_80[1],0x16);
  if (BVar4 == 0) {
    Base::ThrowLastError();
  }
  GdipDeleteGraphics(local_78.pad_0x0);
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::OnCreate
// Address: 1800302f0   Size: 365 bytes
// Mangled: ?OnCreate@CommandBar@ModularWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl ModularWindow::CommandBar::OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::CommandBar::OnCreate
          (CommandBar *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND hWnd;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  HDC hdc;
  CommandBar *this_00;
  
  hWnd = (HWND)this->field_0x8;
  hdc = GetDC(hWnd);
  if (hdc != (HDC)0x0) {
    iVar2 = GetDeviceCaps(hdc,0x58);
    iVar3 = GetDeviceCaps(hdc,0x5a);
    iVar4 = MulDiv(5,iVar2,0x60);
    *(int *)&this->field_0x1468 = iVar4;
    iVar4 = MulDiv(6,iVar2,0x60);
    *(int *)((longlong)&this->field_0x1468 + 4) = iVar4;
    iVar4 = MulDiv(300,iVar2,0x60);
    *(int *)&this->field_0xe0 = iVar4;
    iVar3 = MulDiv(0x28,iVar3,0x60);
    *(int *)((longlong)&this->field_0xe0 + 4) = iVar3;
    iVar2 = MulDiv(0x32,iVar2,0x60);
    *(int *)&this->field_0x1470 = iVar2;
  }
  this_00 = this;
  CreateControls(this);
  bVar1 = IsMediaPlayerLibarySharingDisallowed(this_00);
  *(bool *)((longlong)&this->field_0x14c0 + 4) = bVar1;
  CreateTaskModel(this);
  SendMessageW((HWND)this->field_0x8,0x127,0x20001,0);
  ReleaseDC(hWnd,hdc);
  return 0;
}

// ==========================================================================
// ModularWindow::CommandBar::IsMediaPlayerLibarySharingDisallowed
// Address: 180030468   Size: 187 bytes
// Mangled: ?IsMediaPlayerLibarySharingDisallowed@CommandBar@ModularWindow@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ModularWindow::CommandBar::IsMediaPlayerLibarySharingDisallowed(void)
   __ptr64 */

bool __thiscall ModularWindow::CommandBar::IsMediaPlayerLibarySharingDisallowed(CommandBar *this)

{
  undefined1 hKey [8];
  LSTATUS LVar1;
  long lVar2;
  bool bVar3;
  undefined1 local_res8 [8];
  CRegKey local_28;
  
  local_28.pad_0x0 = (undefined1  [8])0x0;
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  local_res8 = (undefined1  [8])0x0;
  LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000002,
                        L"Software\\Policies\\Microsoft\\WindowsMediaPlayer",0,0x20019,
                        (PHKEY)local_res8);
  if (LVar1 == 0) {
    lVar2 = ATL::CRegKey::Close(&local_28);
    hKey = local_res8;
    local_28.pad_0x0 = local_res8;
    if (lVar2 == 0) {
      local_res8 = (undefined1  [8])((ulonglong)local_res8 & 0xffffffff00000000);
      lVar2 = ATL::CRegKey::QueryDWORDValue
                        (&local_28,(ushort *)L"PreventLibrarySharing",(ulong *)local_res8);
      if (lVar2 == 0) {
        bVar3 = local_res8._0_4_ == 1;
        ATL::CRegKey::Close(&local_28);
        return bVar3;
      }
    }
    if (hKey != (undefined1  [8])0x0) {
      RegCloseKey((HKEY)hKey);
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow::CommandBar::LayoutControls
// Address: 180031c60   Size: 436 bytes
// Mangled: ?LayoutControls@CommandBar@ModularWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ModularWindow::CommandBar::LayoutControls(void) __ptr64 */

void __thiscall ModularWindow::CommandBar::LayoutControls(CommandBar *this)

{
  HWND hWnd;
  int iVar1;
  BOOL BVar2;
  HDWP hWinPosInfo;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  int cy;
  undefined1 auStackY_b8 [32];
  undefined1 local_78 [8];
  int local_70;
  Graphics local_68;
  GdiException local_58;
  tagRECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_b8;
  local_78 = (undefined1  [8])0x0;
  iVar1 = GdipCreateFromHWND(this->field_0x8,local_78);
  local_68.pad_0x0 = local_78;
  local_68.field_0x8._0_4_ = 0;
  if (iVar1 != 0) {
    Base::GdiException::GdiException(&local_58,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_40.left = 0;
  local_40.top = 0;
  local_40.right = 0;
  local_40.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_40);
  if ((local_40.left < local_40.right) && (local_40.top < local_40.bottom)) {
    lVar3 = 7;
    hWinPosInfo = BeginDeferWindowPos(7);
    GetPadding(this,&local_68,&local_40);
    puVar6 = &this->field_0xf0;
    piVar4 = (int *)((longlong)&this->field_0x1280 + 4);
    do {
      iVar1 = piVar4[-7];
      local_78._0_4_ = iVar1;
      local_70 = local_40.top + *piVar4;
      hWnd = (HWND)*puVar6;
      cy = local_40.bottom - local_70;
      iVar5 = local_40.right;
      BVar2 = IsWindow(hWnd);
      if ((BVar2 != 0) && (hWinPosInfo != (HDWP)0x0)) {
        hWinPosInfo = DeferWindowPos(hWinPosInfo,hWnd,(HWND)0x0,local_78._0_4_,local_70,
                                     iVar5 - iVar1,cy,0x15);
      }
      piVar4 = piVar4 + 1;
      puVar6 = puVar6 + 0x50;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    if (hWinPosInfo != (HDWP)0x0) {
      EndDeferWindowPos(hWinPosInfo);
    }
  }
  GdipDeleteGraphics(local_68.pad_0x0);
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::OnMouseInput
// Address: 180032cf0   Size: 296 bytes
// Mangled: ?OnMouseInput@CommandBar@ModularWindow@@AEAA_N_K_J@Z
// ==========================================================================
/* private: bool __cdecl ModularWindow::CommandBar::OnMouseInput(unsigned __int64,__int64) __ptr64
    */

bool __thiscall
ModularWindow::CommandBar::OnMouseInput(CommandBar *this,__uint64 param_1,__int64 param_2)

{
  CommandBar *pCVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  
  pCVar1 = s_pCommandBar;
  if (((*(int *)&s_pCommandBar->field_0x1488 < 1) && ((int)param_1 == 0x200)) &&
     ((*(int *)param_2 != *(int *)&s_pCommandBar->field_0x1510 ||
      (*(int *)(param_2 + 4) != *(int *)((longlong)&s_pCommandBar->field_0x1510 + 4))))) {
    puVar6 = &s_pCommandBar->field_0xf0;
    s_pCommandBar->field_0x1510 = *(undefined8 *)param_2;
    for (iVar5 = 0; iVar5 < 7; iVar5 = iVar5 + 1) {
      if (iVar5 != *(int *)((longlong)&pCVar1->field_0x1480 + 4)) {
        uVar3 = GetWindowLongW((HWND)*puVar6,-0x10);
        if ((uVar3 >> 0x1c & 1) != 0) {
          lVar4 = (longlong)iVar5 * 0x280;
          bVar2 = UIControls::SplitButtonEx::HitTest
                            ((SplitButtonEx *)(pCVar1->pad_0xf8 + lVar4 + -0x10),
                             *(tagPOINT *)param_2);
          if (bVar2) {
            if (*(int *)(pCVar1->pad_0x2d8 + lVar4 + 0x6c) == 2) {
              UIControls::SplitButtonEx::SetHotState
                        ((SplitButtonEx *)(pCVar1->pad_0xf8 + lVar4 + -0x10),true);
            }
            else {
              *(int *)&pCVar1->field_0x1488 = iVar5;
              EndMenu();
            }
            return true;
          }
        }
        UIControls::SplitButtonEx::SetHotState
                  ((SplitButtonEx *)(pCVar1->pad_0xf8 + (longlong)iVar5 * 0x280 + -0x10),false);
      }
      puVar6 = puVar6 + 0x50;
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow::CommandBar::StoreMenuCommands
// Address: 180034924   Size: 161 bytes
// Mangled: ?StoreMenuCommands@CommandBar@ModularWindow@@AEAAXPEAUHMENU__@@H@Z
// ==========================================================================
/* private: void __cdecl ModularWindow::CommandBar::StoreMenuCommands(struct HMENU__ * __ptr64,int)
   __ptr64 */

void __thiscall
ModularWindow::CommandBar::StoreMenuCommands(CommandBar *this,HMENU__ *param_1,int param_2)

{
  int iVar1;
  UINT UVar2;
  HMENU hMenu;
  int nPos;
  
  hMenu = GetSubMenu(param_1,param_2);
  nPos = 0;
  if (hMenu != (HMENU)0x0) {
    iVar1 = GetMenuItemCount(hMenu);
    if (0 < iVar1) {
      do {
        UVar2 = GetMenuItemID(hMenu,nPos);
        if (UVar2 != 0xffffffff) {
          ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::Add
                    ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
                     (this->pad_0x12f8 + (longlong)param_2 * 0x20 + 0x40),UVar2);
        }
        nPos = nPos + 1;
      } while (nPos < iVar1);
    }
  }
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::Create
// Address: 1800687b0   Size: 9 bytes
// Mangled: ?Create@CommandBar@ModularWindow@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow::CommandBar::Create(struct HWND__ * __ptr64) __ptr64
    */

long __thiscall ModularWindow::CommandBar::Create(CommandBar *this,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          ::BaseCreate((BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
                        *)this[-1].pad_0x14d0,param_1);
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::Create`adjustor{72}'
// Address: 1800687c0   Size: 9 bytes
// Mangled: ?Create@CommandBar@ModularWindow@@WEI@EAAJPEAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ModularWindow::CommandBar::Create`adjustor{72}' (struct
   HWND__ * __ptr64) __ptr64 */

long __thiscall ModularWindow::CommandBar::Create_adjustor_72__(CommandBar *this,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = Create((CommandBar *)this[-1].pad_0x14d0,param_1);
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::GetMinimumSize`adjustor{72}'
// Address: 180068f40   Size: 9 bytes
// Mangled: ?GetMinimumSize@CommandBar@ModularWindow@@WEI@EAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ModularWindow::CommandBar::GetMinimumSize`adjustor{72}'
   (struct tagSIZE * __ptr64) __ptr64 */

long __thiscall
ModularWindow::CommandBar::GetMinimumSize_adjustor_72__(CommandBar *this,tagSIZE *param_1)

{
  long lVar1;
  
  lVar1 = GetMinimumSize((CommandBar *)this[-1].pad_0x14d0,param_1);
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::CommandBar
// Address: 18006de14   Size: 692 bytes
// Mangled: ??0CommandBar@ModularWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModularWindow::CommandBar::CommandBar(void) __ptr64 */

CommandBar * __thiscall ModularWindow::CommandBar::CommandBar(CommandBar *this)

{
  undefined8 *puVar1;
  HACCEL pHVar2;
  uint uVar3;
  ushort *puVar4;
  ResourceString local_res10 [8];
  ResourceString local_res18 [8];
  uint in_stack_ffffffffffffffd0;
  
  this->field_0x8 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x40 = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  *(undefined1 *)&this->field_0x88 = 0;
  this->field_0xc0 = 0;
  *(undefined2 *)&this->field_0xc8 = 0;
  *(undefined1 *)&this->field_0xd0 = 1;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__IModularWindowChild__;
  this->field_0x98 = &_vftable__for__IModularWindowUIControl__;
  this->field_0xa0 = &_vftable__for__IModularWindowUIControlState__;
  this->field_0xa8 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  this->field_0xb0 = &_vftable__for__UIControls__ISplitButtonCallBack__;
  this->field_0xd8 = 0;
  uVar3 = 0x280;
  _eh_vector_constructor_iterator_
            (&this->field_0xe8,0x280,7,
             UIControls::ButtonExTransparentBack<CommandBarButton>::
             ButtonExTransparentBack<CommandBarButton>,
             UIControls::ButtonExTransparentBack<CommandBarButton>::
             ~ButtonExTransparentBack<CommandBarButton>);
  puVar1 = &this->field_0x12a8;
  *puVar1 = 0;
  this->field_0x12b0 = 0;
  *(undefined4 *)&this->field_0x12b8 = 0x11;
  this->field_0x12c8 = 0xffffffff;
  this->field_0x12d0 = 0;
  *(undefined4 *)&this->field_0x12d8 = 0;
  *(undefined4 *)((longlong)&this->field_0x12d8 + 4) = 10;
  this->field_0x12e0 = 0;
  this->field_0x12e8 = 0;
  *(undefined4 *)((longlong)&this->field_0x12b8 + 4) = 0x3f400000;
  *(undefined4 *)&this->field_0x12c0 = 0x3e800000;
  *(undefined4 *)((longlong)&this->field_0x12c0 + 4) = 0x40100000;
  ATL::
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::UpdateRehashThresholds
            ((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
              *)puVar1);
  ATL::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
  ::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
            ((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)(puVar1 + 9),uVar3,0.75,0.25,2.25,in_stack_ffffffffffffffd0);
  _eh_vector_constructor_iterator_
            (&this->field_0x1338,0x20,4,
             ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
             CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>,
             ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
             ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>);
  puVar1 = (undefined8 *)Base::ResourceString::ResourceString(local_res18,0x36b5);
  puVar4 = (ushort *)*puVar1;
  puVar1 = (undefined8 *)Base::ResourceString::ResourceString(local_res10,0x36b4);
  OpenWithHelper::OpenWithHelper((OpenWithHelper *)&this->field_0x13c0,(ushort *)*puVar1,puVar4);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res10);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res18);
  *(undefined4 *)&this->field_0x1468 = 5;
  *(undefined4 *)((longlong)&this->field_0x1468 + 4) = 6;
  *(undefined4 *)&this->field_0x1470 = 0x32;
  puVar4 = (ushort *)0x36d3;
  pHVar2 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x36d3);
  this->field_0x1478 = pHVar2;
  *(undefined4 *)&this->field_0x1480 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x1480 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x1488 = 0xffffffff;
  this->pad_0x1490[0x2c] = 0;
  *(undefined4 *)&this->field_0x14c0 = 0;
  *(undefined2 *)((longlong)&this->field_0x14c0 + 4) = 0;
  *(undefined1 *)((longlong)&this->field_0x14c0 + 6) = 0;
  ATL::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
  ::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
            ((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)&this->field_0x14c8,(uint)puVar4,0.75,0.25,2.25,in_stack_ffffffffffffffd0);
  OpenWithHelper::Suppress((OpenWithHelper *)&this->field_0x13c0,puVar4);
  *(undefined4 *)&this->field_0x12a0 = 0;
  *(undefined2 *)((longlong)&this->field_0x12a0 + 4) = 0;
  *(undefined4 *)&this->field_0x1510 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x1510 + 4) = 0xffffffff;
  return this;
}

// ==========================================================================
// ModularWindow::CommandBar::~CommandBar
// Address: 18006e1e8   Size: 230 bytes
// Mangled: ??1CommandBar@ModularWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ModularWindow::CommandBar::~CommandBar(void) __ptr64 */

void __thiscall ModularWindow::CommandBar::~CommandBar(CommandBar *this)

{
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__IModularWindowChild__;
  this->field_0x98 = &_vftable__for__IModularWindowUIControl__;
  this->field_0xa0 = &_vftable__for__IModularWindowUIControlState__;
  this->field_0xa8 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  this->field_0xb0 = &_vftable__for__UIControls__ISplitButtonCallBack__;
  ATL::
  CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
  ::RemoveAll((CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
               *)&this->field_0x14c8);
  OpenWithHelper::~OpenWithHelper((OpenWithHelper *)&this->field_0x13c0);
  _eh_vector_destructor_iterator_
            (&this->field_0x1338,0x20,4,
             ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
             ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>);
  TaskModelState::~TaskModelState((TaskModelState *)&this->field_0x12a8);
  _eh_vector_destructor_iterator_
            (&this->field_0xe8,0x280,7,
             UIControls::ButtonExTransparentBack<CommandBarButton>::
             ~ButtonExTransparentBack<CommandBarButton>);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xd8);
  BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            ((BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
              *)this);
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::`scalar_deleting_destructor'
// Address: 18006e3c0   Size: 52 bytes
// Mangled: ??_GCommandBar@ModularWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ModularWindow::CommandBar::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ModularWindow::CommandBar::_scalar_deleting_destructor_(CommandBar *this,uint param_1)

{
  ~CommandBar(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1518);
  }
  return this;
}

// ==========================================================================
// ModularWindow::CommandBar::DoCommand
// Address: 18006ea2c   Size: 73 bytes
// Mangled: ?DoCommand@CommandBar@ModularWindow@@AEAAXW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ModularWindow::CommandBar::DoCommand(enum ModularWindowCommand,struct
   tagVARIANT * __ptr64) __ptr64 */

void __thiscall
ModularWindow::CommandBar::DoCommand
          (CommandBar *this,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  bool bVar1;
  
  bVar1 = IsCommandEnabled(this,param_1);
  if (bVar1) {
    (**(code **)(*(longlong *)this->field_0xd8 + 0x60))
              ((longlong *)this->field_0xd8,param_1,param_2);
  }
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::DropDownMenu
// Address: 18006ea80   Size: 1078 bytes
// Mangled: ?DropDownMenu@CommandBar@ModularWindow@@UEAAJPEAUSplitButtonInfo@UIControls@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl ModularWindow::CommandBar::DropDownMenu(struct
   UIControls::SplitButtonInfo * __ptr64) __ptr64 */

long __thiscall ModularWindow::CommandBar::DropDownMenu(CommandBar *this,SplitButtonInfo *param_1)

{
  undefined8 *this_00;
  int iVar1;
  HMENU__ *hMenu;
  LONG LVar2;
  long lVar3;
  int iVar4;
  BOOL BVar5;
  DWORD DVar6;
  SplitButtonInfo *hMenu_00;
  HMENU__ *pHVar7;
  tagRECT *ptVar8;
  undefined1 auStackY_c8 [32];
  int local_98 [2];
  undefined8 local_90;
  undefined8 local_88;
  HMENU__ *local_80;
  tagRECT local_78;
  int local_68;
  tagRECT tStack_64;
  TPMPARAMS local_50;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_c8;
  tStack_64._4_8_ = *(undefined8 *)(param_1 + 8);
  tStack_64.bottom = *(LONG *)(param_1 + 0x10);
  local_68 = (int)*(undefined8 *)param_1;
  tStack_64.left = (LONG)((ulonglong)*(undefined8 *)param_1 >> 0x20);
  do {
    local_90 = 0;
    local_88 = 0;
    UIBase::SmartMenu::SmartMenu((SmartMenu *)&local_80,(uint)param_1);
    hMenu = local_80;
    hMenu_00 = (SplitButtonInfo *)0x0;
    *(undefined4 *)&this->field_0x13d8 = 0xffffffff;
    if (local_68 == 0xea62) {
      *(undefined4 *)(this->pad_0x13c8 + 0xc) = 0;
      iVar4 = 0;
LAB_18006ebdc:
      hMenu_00 = (SplitButtonInfo *)GetSubMenu(local_80,iVar4);
LAB_18006ebf1:
      param_1 = hMenu_00;
      TaskModelState::UpdateMenu((TaskModelState *)&this->field_0x11f8,(HMENU__ *)hMenu_00);
    }
    else {
      if (local_68 == 0xea65) {
        *(undefined4 *)(this->pad_0x13c8 + 0xc) = 1;
        hMenu_00 = (SplitButtonInfo *)GetSubMenu(local_80,2);
        UpdateOpwMenu((CommandBar *)&this[-1].field_0x1468,(HMENU__ *)hMenu_00);
        goto LAB_18006ebf1;
      }
      if (local_68 == 0xea66) {
        *(undefined4 *)(this->pad_0x13c8 + 0xc) = 3;
        iVar4 = 1;
        goto LAB_18006ebdc;
      }
      if (local_68 == 0xea68) {
        *(undefined4 *)(this->pad_0x13c8 + 0xc) = 4;
        hMenu_00 = (SplitButtonInfo *)SmartPopupMenu::GetHandle((SmartPopupMenu *)&local_90);
        param_1 = hMenu_00;
        lVar3 = PopulateOpenWithMenu((CommandBar *)&this[-1].field_0x1468,(HMENU__ *)hMenu_00);
        if (lVar3 < 0) {
          if (hMenu != (HMENU__ *)0x0) {
            DestroyMenu(hMenu);
          }
          SmartPopupMenu::~SmartPopupMenu((SmartPopupMenu *)&local_88);
          SmartPopupMenu::~SmartPopupMenu((SmartPopupMenu *)&local_90);
          return lVar3;
        }
        iVar4 = GetMenuItemCount((HMENU)hMenu_00);
        if (iVar4 < 1) {
          hMenu_00 = (SplitButtonInfo *)0x0;
        }
      }
      else if (local_68 == 0xea69) {
        *(undefined4 *)(this->pad_0x13c8 + 0xc) = 5;
        hMenu_00 = (SplitButtonInfo *)SmartPopupMenu::GetHandle((SmartPopupMenu *)&local_90);
        pHVar7 = SmartPopupMenu::GetHandle((SmartPopupMenu *)&local_88);
        param_1 = hMenu_00;
        PopulateChevronMenu((CommandBar *)&this[-1].field_0x1468,(HMENU__ *)hMenu_00,hMenu,pHVar7);
      }
    }
    LVar2 = tStack_64.bottom;
    iVar1 = tStack_64.left;
    iVar4 = tStack_64.right;
    if (hMenu_00 != (SplitButtonInfo *)0x0) {
      BVar5 = IsAppThemed();
      if (BVar5 != 0) {
        ModularWindowPrivate::MenuBitmapsHelper::AddIconsToMenu
                  ((MenuBitmapsHelper *)&this->field_0x1418,(HMENU__ *)hMenu_00);
      }
      s_pCommandBar = (CommandBar *)&this[-1].field_0x1468;
      DVar6 = GetCurrentThreadId();
      s_hMenuMsgMouseHook = SetWindowsHookExW(7,MouseInputFilter,(HINSTANCE)0x0,DVar6);
      DVar6 = GetCurrentThreadId();
      s_hMenuMsgKeyboardHook = SetWindowsHookExW(2,KeyboardInputFilter,(HINSTANCE)0x0,DVar6);
      this_00 = &this[-1].field_0x1470;
      local_78.left = 0;
      local_78.top = 0;
      local_78.right = 0;
      local_78.bottom = 0;
      GetClientRect((HWND)*this_00,&local_78);
      local_78.top = local_78.top + *(int *)&this->field_0x13b8;
      local_78.bottom = local_78.bottom - *(int *)&this->field_0x13b8;
      ATL::CWindow::ClientToScreen((CWindow *)this_00,&local_78);
      local_98[0] = 0;
      local_50.cbSize = 0x14;
      local_50.rcExclude.left = local_78.left;
      local_50.rcExclude.top = local_78.top;
      local_50.rcExclude.right = local_78.right;
      local_50.rcExclude.bottom = local_78.bottom;
      SystemParametersInfoW(0x1b,0,local_98,0);
      if (local_98[0] != 0) {
        iVar1 = iVar4;
      }
      TrackPopupMenuEx((HMENU)hMenu_00,(-(uint)(local_98[0] != 0) & 8) + 0x1440,iVar1,LVar2,
                       (HWND)*this_00,&local_50);
      UnhookWindowsHookEx(s_hMenuMsgMouseHook);
      UnhookWindowsHookEx(s_hMenuMsgKeyboardHook);
      param_1 = (SplitButtonInfo *)0x0;
      s_pCommandBar = (CommandBar *)0x0;
      UIControls::SplitButtonEx::SetMenuDroppedState
                ((SplitButtonEx *)
                 (this->pad_0x10 + (longlong)*(int *)(this->pad_0x13c8 + 0xc) * 0x280 + 0x28),false)
      ;
      iVar4 = *(int *)&this->field_0x13d8;
      *(undefined4 *)(this->pad_0x13c8 + 0xc) = 0xffffffff;
      if (-1 < iVar4) {
        local_68 = GetDlgCtrlID(*(HWND *)(this->pad_0x10 + (longlong)iVar4 * 0x280 + 0x30));
        GetClientRect(*(HWND *)(this->pad_0x10 +
                               (longlong)*(int *)&this->field_0x13d8 * 0x280 + 0x30),&tStack_64);
        ptVar8 = &tStack_64;
        ATL::CWindow::ClientToScreen
                  ((CWindow *)
                   (this->pad_0x10 + (longlong)*(int *)&this->field_0x13d8 * 0x280 + 0x30),ptVar8);
        param_1 = (SplitButtonInfo *)CONCAT71((int7)((ulonglong)ptVar8 >> 8),1);
        UIControls::SplitButtonEx::SetMenuDroppedState
                  ((SplitButtonEx *)
                   (this->pad_0x10 + (longlong)*(int *)&this->field_0x13d8 * 0x280 + 0x28),true);
      }
    }
    if (hMenu != (HMENU__ *)0x0) {
      DestroyMenu(hMenu);
      local_80 = (HMENU__ *)0x0;
    }
    SmartPopupMenu::~SmartPopupMenu((SmartPopupMenu *)&local_88);
    SmartPopupMenu::~SmartPopupMenu((SmartPopupMenu *)&local_90);
    if (*(int *)&this->field_0x13d8 == -1) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// ModularWindow::CommandBar::GetCommandData
// Address: 18006ef50   Size: 6 bytes
// Mangled: ?GetCommandData@CommandBar@ModularWindow@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow::CommandBar::GetCommandData(enum
   ModularWindowCommand,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
ModularWindow::CommandBar::GetCommandData
          (CommandBar *this,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  return -0x7ff8ffa9;
}

// ==========================================================================
// ModularWindow::CommandBar::GetPreferredSize
// Address: 18006f2f0   Size: 16 bytes
// Mangled: ?GetPreferredSize@CommandBar@ModularWindow@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindow::CommandBar::GetPreferredSize(struct tagSIZE *
   __ptr64) __ptr64 */

long __thiscall ModularWindow::CommandBar::GetPreferredSize(CommandBar *this,tagSIZE *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this[-1].pad_0x14d0 + 0x18))();
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::IsCommandEnabled
// Address: 18006f5e0   Size: 78 bytes
// Mangled: ?IsCommandEnabled@CommandBar@ModularWindow@@AEAA_NW4ModularWindowCommand@@@Z
// ==========================================================================
/* private: bool __cdecl ModularWindow::CommandBar::IsCommandEnabled(enum ModularWindowCommand)
   __ptr64 */

bool __thiscall
ModularWindow::CommandBar::IsCommandEnabled(CommandBar *this,ModularWindowCommand param_1)

{
  bool bVar1;
  BOOL BVar2;
  TaskState local_res10 [6];
  
  if (param_1 == 0x18) {
    BVar2 = IsWindowEnabled((HWND)this->field_0xaf0);
    bVar1 = BVar2 != 0;
  }
  else {
    local_res10[0] = 0;
    bVar1 = TaskModelState::GetCommandState
                      ((TaskModelState *)&this->field_0x12a8,param_1,local_res10);
    if (bVar1) {
      bVar1 = local_res10[0] == 1;
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::IsCommandEnabled
// Address: 18006f640   Size: 43 bytes
// Mangled: ?IsCommandEnabled@CommandBar@ModularWindow@@UEAAJW4ModularWindowCommand@@PEA_N@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow::CommandBar::IsCommandEnabled(enum
   ModularWindowCommand,bool * __ptr64) __ptr64 */

long __thiscall
ModularWindow::CommandBar::IsCommandEnabled
          (CommandBar *this,ModularWindowCommand param_1,bool *param_2)

{
  bool bVar1;
  long lVar2;
  
  if (param_2 == (bool *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    bVar1 = IsCommandEnabled((CommandBar *)&this[-1].field_0x1478,param_1);
    *param_2 = bVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ModularWindow::CommandBar::KeyboardInputFilter
// Address: 18006f680   Size: 79 bytes
// Mangled: ?KeyboardInputFilter@CommandBar@ModularWindow@@CA_JH_K_J@Z
// ==========================================================================
/* private: static __int64 __cdecl ModularWindow::CommandBar::KeyboardInputFilter(int,unsigned
   __int64,__int64) */

__int64 __cdecl
ModularWindow::CommandBar::KeyboardInputFilter(int param_1,__uint64 param_2,__int64 param_3)

{
  __int64 _Var1;
  undefined4 in_register_0000000c;
  
  if ((s_pCommandBar != (CommandBar *)0x0) && (param_1 == 0)) {
    OnKeyboardInput((CommandBar *)CONCAT44(in_register_0000000c,param_1),param_2,param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x00018006f6c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = CallNextHookEx(s_hMenuMsgKeyboardHook,param_1,param_2,param_3);
  return _Var1;
}

// ==========================================================================
// ModularWindow::CommandBar::MouseInputFilter
// Address: 18006f7a0   Size: 79 bytes
// Mangled: ?MouseInputFilter@CommandBar@ModularWindow@@CA_JH_K_J@Z
// ==========================================================================
/* private: static __int64 __cdecl ModularWindow::CommandBar::MouseInputFilter(int,unsigned
   __int64,__int64) */

__int64 __cdecl
ModularWindow::CommandBar::MouseInputFilter(int param_1,__uint64 param_2,__int64 param_3)

{
  __int64 _Var1;
  undefined4 in_register_0000000c;
  
  if ((s_pCommandBar != (CommandBar *)0x0) && (param_1 == 0)) {
    OnMouseInput((CommandBar *)CONCAT44(in_register_0000000c,param_1),param_2,param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x00018006f7e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = CallNextHookEx(s_hMenuMsgMouseHook,param_1,param_2,param_3);
  return _Var1;
}

// ==========================================================================
// ModularWindow::CommandBar::OnCommand
// Address: 18006f9e0   Size: 228 bytes
// Mangled: ?OnCommand@CommandBar@ModularWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl ModularWindow::CommandBar::OnCommand(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::CommandBar::OnCommand
          (CommandBar *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  SplitButtonEx *this_00;
  uint uVar2;
  ModularWindowCommand local_res10 [6];
  _union_2707 local_28;
  
  uVar2 = (uint)param_2 & 0xffff;
  local_res10[0] = param_1;
  if (uVar2 == 0xea62) {
    this_00 = (SplitButtonEx *)&this->field_0xe8;
  }
  else if (uVar2 == 0xea66) {
    this_00 = (SplitButtonEx *)&this->field_0x868;
  }
  else if (uVar2 == 0xea69) {
    this_00 = (SplitButtonEx *)&this->field_0xd68;
  }
  else {
    if (uVar2 == 0xea6a) {
      local_28.n2.vt = 3;
      local_28._8_4_ = 1;
      DoCommand(this,3,(tagVARIANT *)&local_28.n2);
      VariantClear((VARIANTARG *)&local_28.n2);
      return 0;
    }
    if (uVar2 == 0xea85) {
      this_00 = (SplitButtonEx *)&this->field_0x368;
    }
    else {
      if (uVar2 != 0xea88) {
        local_res10[0] = 0;
        bVar1 = ATL::
                CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                ::Lookup((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                          *)&this->field_0x12f0,uVar2,local_res10);
        if (bVar1) {
          DoCommand(this,local_res10[0],(tagVARIANT *)0x0);
          return 0;
        }
        *param_4 = 0;
        return -1;
      }
      this_00 = (SplitButtonEx *)&this->field_0xae8;
    }
  }
  UIControls::SplitButtonEx::SendDropDownNotification(this_00);
  return 0;
}

// ==========================================================================
// ModularWindow::CommandBar::OnKeyboardInput
// Address: 18006facc   Size: 322 bytes
// Mangled: ?OnKeyboardInput@CommandBar@ModularWindow@@AEAA_N_K_J@Z
// ==========================================================================
/* private: bool __cdecl ModularWindow::CommandBar::OnKeyboardInput(unsigned __int64,__int64)
   __ptr64 */

bool __thiscall
ModularWindow::CommandBar::OnKeyboardInput(CommandBar *this,__uint64 param_1,__int64 param_2)

{
  int iVar1;
  CommandBar *pCVar2;
  uint uVar3;
  BOOL BVar4;
  int iVar5;
  
  pCVar2 = s_pCommandBar;
  if (((((param_1 - 0x25 & 0xfffffffffffffffd) == 0) && ((param_2 & 0xffffffff80000000U) == 0)) &&
      (*(uint *)((longlong)&s_pCommandBar->field_0x1480 + 4) < 5)) &&
     (*(int *)&s_pCommandBar->field_0x1488 < 1)) {
    uVar3 = GetWindowLongW((HWND)s_pCommandBar->field_0x8,-0x14);
    iVar1 = (~(uVar3 >> 0x16) & 1 ^ (uint)(param_1 == 0x25)) * 2 + -1;
    iVar5 = *(int *)((longlong)&pCVar2->field_0x1480 + 4) + iVar1;
    *(int *)&pCVar2->field_0x1488 = iVar5;
    while (iVar5 != *(int *)((longlong)&pCVar2->field_0x1480 + 4)) {
      if (iVar5 < 0) {
        *(undefined4 *)&pCVar2->field_0x1488 = 5;
        iVar5 = 5;
      }
      else if (5 < iVar5) {
        *(undefined4 *)&pCVar2->field_0x1488 = 0;
        iVar5 = 0;
      }
      if (((*(int *)(pCVar2->pad_0x2d8 + (longlong)iVar5 * 0x280 + 0x6c) != 2) &&
          (uVar3 = GetWindowLongW(*(HWND *)(pCVar2->pad_0xf8 + (longlong)iVar5 * 0x280 + -8),-0x10),
          (uVar3 >> 0x1c & 1) != 0)) &&
         (BVar4 = IsWindowEnabled(*(HWND *)(pCVar2->pad_0xf8 +
                                           (longlong)*(int *)&pCVar2->field_0x1488 * 0x280 + -8)),
         BVar4 != 0)) {
        EndMenu();
        return true;
      }
      *(int *)&pCVar2->field_0x1488 = *(int *)&pCVar2->field_0x1488 + iVar1;
      iVar5 = *(int *)&pCVar2->field_0x1488;
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow::CommandBar::OnSize
// Address: 18006fc18   Size: 46 bytes
// Mangled: ?OnSize@CommandBar@ModularWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl ModularWindow::CommandBar::OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::CommandBar::OnSize
          (CommandBar *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LayoutControls(this);
  InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  return 0;
}

// ==========================================================================
// ModularWindow::CommandBar::PopulateChevronMenu
// Address: 18006ff24   Size: 415 bytes
// Mangled: ?PopulateChevronMenu@CommandBar@ModularWindow@@AEAAXPEAUHMENU__@@00@Z
// ==========================================================================
/* private: void __cdecl ModularWindow::CommandBar::PopulateChevronMenu(struct HMENU__ *
   __ptr64,struct HMENU__ * __ptr64,struct HMENU__ * __ptr64) __ptr64 */

void __thiscall
ModularWindow::CommandBar::PopulateChevronMenu
          (CommandBar *this,HMENU__ *param_1,HMENU__ *param_2,HMENU__ *param_3)

{
  int iVar1;
  bool bVar2;
  HMENU pHVar3;
  uint uVar4;
  uint uVar5;
  HMENU__ *pHVar6;
  
  iVar1 = *(int *)&this->field_0x1480;
  if (iVar1 == 0) {
    pHVar3 = GetSubMenu(param_2,0);
    TaskModelState::UpdateMenu((TaskModelState *)&this->field_0x12a8,pHVar3);
    InsertSubMenuItemHelper(param_1,pHVar3,0xea62,0x36b8,true);
LAB_18006ffbd:
    pHVar3 = GetSubMenu(param_2,2);
    UpdateOpwMenu(this,pHVar3);
    TaskModelState::UpdateMenu((TaskModelState *)&this->field_0x12a8,pHVar3);
    pHVar6 = (HMENU__ *)0xea65;
    InsertSubMenuItemHelper(param_1,pHVar3,0xea65,0x36bb,true);
LAB_18007000a:
    uVar5 = (uint)pHVar6;
    uVar4 = 0x17;
    bVar2 = IsCommandEnabled(this,0x17);
    InsertMenuItemHelper(param_1,uVar4,uVar5,bVar2);
  }
  else {
    if (iVar1 == 1) goto LAB_18006ffbd;
    pHVar6 = param_2;
    if (iVar1 == 2) goto LAB_18007000a;
    if (iVar1 != 3) {
      if (iVar1 != 4) {
        return;
      }
      goto LAB_180070064;
    }
  }
  pHVar3 = GetSubMenu(param_2,1);
  TaskModelState::UpdateMenu((TaskModelState *)&this->field_0x12a8,pHVar3);
  InsertSubMenuItemHelper(param_1,pHVar3,0xea66,0x36dd,true);
LAB_180070064:
  bVar2 = IsCommandEnabled(this,0x18);
  if (bVar2) {
    PopulateOpenWithMenu(this,param_3);
  }
  bVar2 = IsCommandEnabled(this,0x18);
  InsertSubMenuItemHelper(param_1,param_3,0xea68,0x36be,bVar2);
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::PopulateOpenWithMenu
// Address: 1800700cc   Size: 166 bytes
// Mangled: ?PopulateOpenWithMenu@CommandBar@ModularWindow@@AEAAJPEAUHMENU__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl ModularWindow::CommandBar::PopulateOpenWithMenu(struct HMENU__ * __ptr64)
   __ptr64 */

long __thiscall ModularWindow::CommandBar::PopulateOpenWithMenu(CommandBar *this,HMENU__ *param_1)

{
  int iVar1;
  IDataObject *local_res8;
  uint in_stack_ffffffffffffffc8;
  uint in_stack_ffffffffffffffd0;
  
  OpenWithHelper::InitializePrivate
            ((OpenWithHelper *)&this->field_0x13c0,param_1,0,0,in_stack_ffffffffffffffc8,
             in_stack_ffffffffffffffd0,(ushort *)0x0,(ushort *)0x0);
  SetMenuToHaveOnlyOneColumnForCheckmarksAndBitmaps(param_1);
  local_res8 = (IDataObject *)0x0;
  iVar1 = (**(code **)(*(longlong *)this->field_0xd8 + 0x80))
                    ((longlong *)this->field_0xd8,&local_res8);
  if (iVar1 < 0) {
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
  else {
    OpenWithHelper::SetSelection
              ((OpenWithHelper *)&this->field_0x13c0,local_res8,(IModularWindow *)this->field_0xd8);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::RestoreCommandClassState
// Address: 180070320   Size: 163 bytes
// Mangled: ?RestoreCommandClassState@CommandBar@ModularWindow@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindow::CommandBar::RestoreCommandClassState(void) __ptr64 */

long __thiscall ModularWindow::CommandBar::RestoreCommandClassState(CommandBar *this)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  longlong lVar5;
  
  if (this->pad_0x13f0[0x24] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    this->pad_0x13f0[0x24] = 0;
    piVar3 = &DAT_18008fa78;
    uVar4 = 0;
    do {
      if (((*(uint *)&this->field_0x1418 >> (uVar4 & 0x1f) & 1) != 0) && (iVar2 = 0, 0 < *piVar3)) {
        lVar5 = 0;
        do {
          (**(code **)(*(longlong *)(this[-1].pad_0x14d0 + 0x38) + 0x20))
                    (this[-1].pad_0x14d0 + 0x38,
                     (longlong)*(int *)(lVar5 + *(longlong *)(piVar3 + -2)),
                     this->pad_0x13e0[(longlong)*(int *)(lVar5 + *(longlong *)(piVar3 + -2)) + 4],0)
          ;
          iVar2 = iVar2 + 1;
          lVar5 = lVar5 + 4;
        } while (iVar2 < *piVar3);
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 4;
    } while (uVar4 < 5);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::SetCallback
// Address: 1800703d0   Size: 32 bytes
// Mangled: ?SetCallback@CommandBar@ModularWindow@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow::CommandBar::SetCallback(struct IModularWindow *
   __ptr64) __ptr64 */

long __thiscall ModularWindow::CommandBar::SetCallback(CommandBar *this,IModularWindow *param_1)

{
  long lVar1;
  
  if (param_1 == (IModularWindow *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    ATL::CComPtr<IModularWindow>::operator=((CComPtr<IModularWindow> *)&this->field_0x40,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::TemporarilyDisableCommandClass
// Address: 180070440   Size: 209 bytes
// Mangled: ?TemporarilyDisableCommandClass@CommandBar@ModularWindow@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindow::CommandBar::TemporarilyDisableCommandClass(unsigned
   long) __ptr64 */

long __thiscall
ModularWindow::CommandBar::TemporarilyDisableCommandClass(CommandBar *this,ulong param_1)

{
  ModularWindowCommand MVar1;
  bool bVar2;
  long lVar3;
  int *piVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  
  if (this->pad_0x13f0[0x24] == '\0') {
    uVar5 = 0;
    piVar4 = &DAT_18008fa78;
    do {
      if (((param_1 >> (uVar5 & 0x1f) & 1) != 0) && (iVar7 = 0, 0 < *piVar4)) {
        lVar6 = 0;
        do {
          MVar1 = *(ModularWindowCommand *)(lVar6 + *(longlong *)(piVar4 + -2));
          bVar2 = IsCommandEnabled((CommandBar *)&this[-1].field_0x1470,MVar1);
          this->pad_0x13e0[(longlong)(int)MVar1 + 4] = bVar2;
          (**(code **)(*(longlong *)(this[-1].pad_0x14d0 + 0x38) + 0x20))
                    (this[-1].pad_0x14d0 + 0x38,MVar1,0,0);
          iVar7 = iVar7 + 1;
          lVar6 = lVar6 + 4;
        } while (iVar7 < *piVar4);
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 4;
    } while (uVar5 < 5);
    *(ulong *)&this->field_0x1418 = param_1;
    lVar3 = 0;
    this->pad_0x13f0[0x24] = 1;
  }
  else {
    lVar3 = -0x7fffbffb;
  }
  return lVar3;
}

// ==========================================================================
// ModularWindow::CommandBar::UpdateOpwMenu
// Address: 180070628   Size: 567 bytes
// Mangled: ?UpdateOpwMenu@CommandBar@ModularWindow@@AEAAJPEAUHMENU__@@@Z
// ==========================================================================
/* private: long __cdecl ModularWindow::CommandBar::UpdateOpwMenu(struct HMENU__ * __ptr64) __ptr64
    */

long __thiscall ModularWindow::CommandBar::UpdateOpwMenu(CommandBar *this,HMENU__ *param_1)

{
  bool bVar1;
  DWORD DVar2;
  CAtlStringMgr *pCVar3;
  TaskModelState *this_00;
  TaskModelState *this_01;
  DrawStyle DVar4;
  TaskState TVar5;
  int iVar6;
  int local_res18 [2];
  undefined8 local_res20;
  Icon local_98;
  int local_90;
  Icon local_88;
  int local_80;
  MENUITEMINFOW local_78;
  
  this_00 = (TaskModelState *)&this->field_0x12a8;
  DVar2 = SHRestricted(0x40000080);
  if (DVar2 == 0) {
    bVar1 = true;
    TVar5 = 1;
    this_01 = this_00;
    TaskModelState::SetCommandState(this_00,0x2c,1,true);
    TaskModelState::SetCommandState(this_01,TVar5 + 0x2c,TVar5,bVar1);
    pCVar3 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar3);
    memset(&local_78,0,0x50);
    local_78.cbSize = 0x50;
    local_res18[0] = -1;
    DVar4 = 0x80094cd8;
    bVar1 = GetOPWIconIndex(local_res18,(ushort *)L"OPWIcon");
    if ((bVar1) && (local_res18[0] != -1)) {
      local_78.fMask = 0x80;
      local_98.vftable = (Icon_vtbl *)&UIBase::IconFromShellCache::_vftable_;
      local_90 = local_res18[0];
      local_78.hbmpItem = UIBase::Icon::GetBitmap(&local_98,DVar4);
      SetMenuItemInfoW(param_1,0xea83,0,&local_78);
    }
    bVar1 = GetMRUDisplayName((String *)&local_res20);
    if (bVar1) {
      Base::ResourceStringFormat::ResourceStringFormat
                ((ResourceStringFormat *)&local_98,0x36d1,local_res20);
      memset(&local_78,0,0x50);
      local_78.cbSize = 0x50;
      local_78.fMask = 0x40;
      local_res18[0] = -1;
      DVar4 = 0x80094cf8;
      bVar1 = GetOPWIconIndex(local_res18,(ushort *)L"MruIcon");
      if ((bVar1) && (local_res18[0] != -1)) {
        local_78.fMask = local_78.fMask | 0x80;
        local_88.vftable = (Icon_vtbl *)&UIBase::IconFromShellCache::_vftable_;
        local_80 = local_res18[0];
        local_78.hbmpItem = UIBase::Icon::GetBitmap(&local_88,DVar4);
      }
      local_78.dwTypeData = (LPWSTR)local_98.vftable;
      SetMenuItemInfoW(param_1,0xea84,0,&local_78);
      TaskModelState::SetCommandState(this_00,0x2d,1,true);
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_98);
    }
    else {
      TaskModelState::SetCommandState(this_00,0x2d,2,false);
    }
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res20);
  }
  else {
    iVar6 = 0;
    TVar5 = 2;
    TaskModelState::SetCommandState(this_00,0x2c,2,false);
    TaskModelState::SetCommandState(this_00,iVar6 + 0x2d,TVar5,SUB41(iVar6,0));
  }
  return 0;
}

