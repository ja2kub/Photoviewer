// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavigationBar
#include "../types.h"

// ==========================================================================
// NavigationBar::PaintBackground
// Address: 180005174   Size: 1215 bytes
// Mangled: ?PaintBackground@NavigationBar@@AEAAXAEAVGraphics@Gdiplus@@AEBVRectF@3@@Z
// ==========================================================================
/* private: void __cdecl NavigationBar::PaintBackground(class Gdiplus::Graphics & __ptr64,class
   Gdiplus::RectF const & __ptr64) __ptr64 */

void __thiscall NavigationBar::PaintBackground(NavigationBar *this,Graphics *param_1,RectF *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  HWND pHVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong local_res8;
  uint local_res10;
  RectF *local_res18;
  uint local_res20;
  undefined8 local_60;
  uint local_58;
  undefined8 local_50 [2];
  
  local_res18 = param_2;
  EnsureGraphicalObjects(this);
  pHVar8 = GetParent(*(HWND *)((-(ulonglong)(&this->field_0xa8 != (undefined8 *)0x0) &
                               (ulonglong)this) + 8));
  UIControls::TransparentBackControlBase<NavigationBar>::PaintBackground
            ((TransparentBackControlBase<NavigationBar> *)&this->field_0xa8,pHVar8,param_1);
  uVar4 = GetDpiOffset();
  uVar9 = (ulonglong)uVar4;
  uVar4 = Gdiplus::Image::GetWidth((Image *)this->field_0x128);
  local_res18 = (RectF *)CONCAT44(local_res18._4_4_,uVar4);
  uVar5 = Gdiplus::Image::GetWidth((Image *)this->field_0x130);
  uVar5 = *(int *)(&DAT_180094ec8 + uVar9 * 4) - uVar5;
  uVar4 = Gdiplus::Image::GetWidth((Image *)this->field_0x140);
  uVar10 = *(int *)(&DAT_180094ec8 + uVar9 * 4) / 2 - (uVar4 >> 1);
  local_res10 = uVar10;
  local_58 = Gdiplus::Image::GetWidth((Image *)this->field_0x140);
  local_res20 = local_58 + uVar10;
  uVar6 = Gdiplus::Image::GetHeight((Image *)this->field_0x128);
  local_res8._0_4_ = Gdiplus::Image::GetWidth((Image *)this->field_0x128);
  uVar4 = *(uint *)(&DAT_180094f90 + uVar9 * 4);
  lVar1 = this->field_0x150;
  local_60 = 0;
  GdipCreateMatrix(&local_60);
  local_50[0] = local_60;
  GdipTranslateMatrix(local_60,0,(float)uVar4,0);
  iVar7 = GdipSetTextureTransform(*(undefined8 *)(lVar1 + 8),local_50[0]);
  if (iVar7 != 0) {
    *(int *)(lVar1 + 0x10) = iVar7;
  }
  iVar7 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,*(undefined8 *)(lVar1 + 8),0,uVar4,
                             (uint)local_res8,uVar6);
  if (iVar7 != 0) {
    *(int *)&param_1->field_0x8 = iVar7;
  }
  GdipDeleteMatrix(local_50[0]);
  uVar4 = Gdiplus::Image::GetHeight((Image *)this->field_0x138);
  lVar1 = this->field_0x160;
  local_50[0] = 0;
  local_60 = CONCAT44(local_60._4_4_,uVar4);
  local_res8 = CONCAT44(local_res8._4_4_,*(undefined4 *)(&DAT_180094f90 + uVar9 * 4));
  GdipCreateMatrix(local_50);
  uVar3 = local_50[0];
  GdipTranslateMatrix(local_50[0],(float)((ulonglong)local_res18 & 0xffffffff),
                      (float)(local_res8 & 0xffffffff),0);
  iVar7 = GdipSetTextureTransform(*(undefined8 *)(lVar1 + 8),uVar3);
  if (iVar7 != 0) {
    *(int *)(lVar1 + 0x10) = iVar7;
  }
  iVar7 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,*(undefined8 *)(lVar1 + 8),
                             (ulonglong)local_res18 & 0xffffffff,local_res8 & 0xffffffff,
                             uVar10 - (uint)local_res18,(undefined4)local_60);
  if (iVar7 != 0) {
    *(int *)&param_1->field_0x8 = iVar7;
  }
  GdipDeleteMatrix(uVar3);
  uVar4 = Gdiplus::Image::GetHeight((Image *)this->field_0x140);
  lVar1 = this->field_0x168;
  local_50[0] = 0;
  local_res8 = CONCAT44(local_res8._4_4_,uVar4);
  local_res18 = (RectF *)CONCAT44(local_res18._4_4_,
                                  *(undefined4 *)
                                   ((longlong)&__pfnDefaultDliFailureHook2 + uVar9 * 4));
  GdipCreateMatrix(local_50);
  uVar3 = local_50[0];
  GdipTranslateMatrix(local_50[0],(float)local_res10,(float)((ulonglong)local_res18 & 0xffffffff),0)
  ;
  iVar7 = GdipSetTextureTransform(*(undefined8 *)(lVar1 + 8),uVar3);
  if (iVar7 != 0) {
    *(int *)(lVar1 + 0x10) = iVar7;
  }
  iVar7 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,*(undefined8 *)(lVar1 + 8),local_res10,
                             (ulonglong)local_res18 & 0xffffffff,local_58,(uint)local_res8);
  if (iVar7 != 0) {
    *(int *)&param_1->field_0x8 = iVar7;
  }
  GdipDeleteMatrix(uVar3);
  uVar6 = Gdiplus::Image::GetHeight((Image *)this->field_0x138);
  lVar1 = this->field_0x160;
  local_res8 = 0;
  uVar4 = *(uint *)(&DAT_180094f90 + uVar9 * 4);
  local_res18._0_4_ = uVar6;
  GdipCreateMatrix(&local_res8);
  uVar2 = local_res8;
  GdipTranslateMatrix(local_res8,(float)local_res20,(float)uVar4,0);
  iVar7 = GdipSetTextureTransform(*(undefined8 *)(lVar1 + 8),uVar2);
  if (iVar7 != 0) {
    *(int *)(lVar1 + 0x10) = iVar7;
  }
  iVar7 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,*(undefined8 *)(lVar1 + 8),local_res20,
                             uVar4,uVar5 - local_res20,(uint)local_res18);
  if (iVar7 != 0) {
    *(int *)&param_1->field_0x8 = iVar7;
  }
  GdipDeleteMatrix(uVar2);
  uVar6 = Gdiplus::Image::GetHeight((Image *)this->field_0x130);
  uVar4 = Gdiplus::Image::GetWidth((Image *)this->field_0x130);
  lVar1 = this->field_0x158;
  local_res8 = 0;
  local_res18 = (RectF *)CONCAT44(local_res18._4_4_,uVar4);
  uVar4 = *(uint *)(&DAT_180094f90 + uVar9 * 4);
  GdipCreateMatrix(&local_res8);
  uVar9 = local_res8;
  GdipTranslateMatrix(local_res8,(float)uVar5,(float)uVar4,0);
  iVar7 = GdipSetTextureTransform(*(undefined8 *)(lVar1 + 8),uVar9);
  if (iVar7 != 0) {
    *(int *)(lVar1 + 0x10) = iVar7;
  }
  iVar7 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,*(undefined8 *)(lVar1 + 8),uVar5,uVar4,
                             (uint)local_res18,uVar6);
  if (iVar7 != 0) {
    *(int *)&param_1->field_0x8 = iVar7;
  }
  GdipDeleteMatrix(uVar9);
  DrawDivider(this,param_1);
  return;
}

// ==========================================================================
// NavigationBar::DrawDivider
// Address: 180005af0   Size: 452 bytes
// Mangled: ?DrawDivider@NavigationBar@@AEAAXAEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* private: void __cdecl NavigationBar::DrawDivider(class Gdiplus::Graphics & __ptr64) __ptr64 */

void __thiscall NavigationBar::DrawDivider(NavigationBar *this,Graphics *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint local_res8 [2];
  
  uVar4 = GetDpiOffset();
  lVar3 = this->field_0x148;
  local_res8[0] = 0;
  iVar5 = GdipGetImageHeight(*(undefined8 *)(lVar3 + 8),local_res8);
  if (iVar5 != 0) {
    *(int *)(lVar3 + 0x10) = iVar5;
  }
  uVar6 = (ulonglong)local_res8[0];
  lVar3 = this->field_0x148;
  local_res8[0] = 0;
  iVar5 = GdipGetImageWidth(*(undefined8 *)(lVar3 + 8),local_res8);
  if (iVar5 != 0) {
    *(int *)(lVar3 + 0x10) = iVar5;
  }
  uVar7 = (ulonglong)local_res8[0];
  lVar3 = this->field_0x148;
  uVar1 = *(undefined4 *)(&DAT_180094f78 + (ulonglong)uVar4 * 4);
  uVar2 = *(undefined4 *)(&DAT_180094f80 + (ulonglong)uVar4 * 4);
  local_res8[0] = 0;
  iVar5 = GdipGetImageHeight(*(undefined8 *)(lVar3 + 8),local_res8);
  if (iVar5 != 0) {
    *(int *)(lVar3 + 0x10) = iVar5;
  }
  uVar8 = (ulonglong)local_res8[0];
  lVar3 = this->field_0x148;
  local_res8[0] = 0;
  iVar5 = GdipGetImageWidth(*(undefined8 *)(lVar3 + 8),local_res8);
  if (iVar5 != 0) {
    *(int *)(lVar3 + 0x10) = iVar5;
  }
  if (this->field_0x148 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined8 *)(this->field_0x148 + 8);
  }
  iVar5 = GdipDrawImageRectRect
                    (*(undefined8 *)param_1->pad_0x0,uVar9,uVar1,uVar2,(float)uVar7,(float)uVar6,0,0
                     ,(float)local_res8[0],(float)uVar8,2,0,0,0);
  if (iVar5 != 0) {
    *(int *)&param_1->field_0x8 = iVar5;
  }
  return;
}

// ==========================================================================
// NavigationBar::EnsureGraphicalObjects
// Address: 180005d7c   Size: 179 bytes
// Mangled: ?EnsureGraphicalObjects@NavigationBar@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl NavigationBar::EnsureGraphicalObjects(void) __ptr64 */

void __thiscall NavigationBar::EnsureGraphicalObjects(NavigationBar *this)

{
  uint uVar1;
  Ptr<Gdiplus::Bitmap> *pPVar2;
  Ptr<Gdiplus::Bitmap> *pPVar3;
  
  pPVar3 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x150;
  pPVar2 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x128;
  uVar1 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x178);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  pPVar3 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x158;
  pPVar2 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x130;
  uVar1 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x188);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  pPVar3 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x160;
  pPVar2 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x138;
  uVar1 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x198);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  pPVar3 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x168;
  pPVar2 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x140;
  uVar1 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x1a8);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  pPVar3 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x170;
  pPVar2 = (Ptr<Gdiplus::Bitmap> *)&this->field_0x148;
  uVar1 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x1b8);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  return;
}

// ==========================================================================
// NavigationBar::OnSysColorChange
// Address: 180005e38   Size: 422 bytes
// Mangled: ?OnSysColorChange@NavigationBar@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl NavigationBar::OnSysColorChange(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
NavigationBar::OnSysColorChange
          (NavigationBar *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = UIBase::ThemedImageResource::Update((ThemedImageResource *)&this->field_0x178);
  if (bVar1) {
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x128,(Bitmap *)0x0);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x150,(Bitmap *)0x0);
    uVar2 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x178);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr<Gdiplus::Bitmap> *)&this->field_0x128,
               (Ptr<Gdiplus::Bitmap> *)&this->field_0x150);
  }
  bVar1 = UIBase::ThemedImageResource::Update((ThemedImageResource *)&this->field_0x188);
  if (bVar1) {
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x130,(Bitmap *)0x0);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x158,(Bitmap *)0x0);
    uVar2 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x188);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr<Gdiplus::Bitmap> *)&this->field_0x130,
               (Ptr<Gdiplus::Bitmap> *)&this->field_0x158);
  }
  bVar1 = UIBase::ThemedImageResource::Update((ThemedImageResource *)&this->field_0x198);
  if (bVar1) {
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x138,(Bitmap *)0x0);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x160,(Bitmap *)0x0);
    uVar2 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x198);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr<Gdiplus::Bitmap> *)&this->field_0x138,
               (Ptr<Gdiplus::Bitmap> *)&this->field_0x160);
  }
  bVar1 = UIBase::ThemedImageResource::Update((ThemedImageResource *)&this->field_0x1a8);
  if (bVar1) {
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x140,(Bitmap *)0x0);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x168,(Bitmap *)0x0);
    uVar2 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x1a8);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr<Gdiplus::Bitmap> *)&this->field_0x140,
               (Ptr<Gdiplus::Bitmap> *)&this->field_0x168);
  }
  bVar1 = UIBase::ThemedImageResource::Update((ThemedImageResource *)&this->field_0x1b8);
  if (bVar1) {
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x148,(Bitmap *)0x0);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&this->field_0x170,(Bitmap *)0x0);
    uVar2 = UIBase::ThemedImageResource::GetId((ThemedImageResource *)&this->field_0x1b8);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr<Gdiplus::Bitmap> *)&this->field_0x148,
               (Ptr<Gdiplus::Bitmap> *)&this->field_0x170);
  }
  return 0;
}

// ==========================================================================
// NavigationBar::ProcessWindowMessage
// Address: 180006400   Size: 72 bytes
// Mangled: ?ProcessWindowMessage@NavigationBar@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl NavigationBar::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
NavigationBar::ProcessWindowMessage
          (NavigationBar *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)&this->field_0xd0;
  iVar2 = _ProcessWindowMessage(this,param_1,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)&this->field_0xd0 = uVar1;
  return iVar2;
}

// ==========================================================================
// NavigationBar::_ProcessWindowMessage
// Address: 180006450   Size: 1100 bytes
// Mangled: ?_ProcessWindowMessage@NavigationBar@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl NavigationBar::_ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
NavigationBar::_ProcessWindowMessage
          (NavigationBar *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined8 *this_00;
  longlong *plVar1;
  bool bVar2;
  uint uVar3;
  __int64 _Var4;
  code *pcVar5;
  TypeOfButton TVar6;
  ulong uVar7;
  AcceleratorCommand AVar8;
  short sVar9;
  short sVar10;
  ModularWindowCommand MVar11;
  undefined4 in_register_00000084;
  __uint64 _Var12;
  HWND__ *pHVar13;
  undefined4 uVar14;
  int *in_stack_ffffffffffffffc8;
  
  _Var12 = CONCAT44(in_register_00000084,param_2);
  if (param_6 != 0) {
    return 0;
  }
  this_00 = &this->field_0xb0;
  pHVar13 = (HWND__ *)param_3;
  if (param_2 == 1) {
    this->field_0xb8 =
         *(undefined8 *)((-(ulonglong)(this_00 != (undefined8 *)0x0) & (ulonglong)this) + 8);
    *param_5 = 0;
    uVar14 = *(undefined4 *)this_00;
  }
  else {
    uVar3 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var4 = UIBase::BufferedPainterHelper<NavigationBar>::OnPaint
                        ((BufferedPainterHelper<NavigationBar> *)this_00,uVar3,_Var12,param_3,
                         in_stack_ffffffffffffffc8);
      goto LAB_180006523;
    }
    if (param_2 == 0x8078) {
      _Var4 = UIBase::BufferedPainterHelper<NavigationBar>::OnAppPvtPrintClient
                        ((BufferedPainterHelper<NavigationBar> *)this_00,uVar3,param_3,param_4,
                         in_stack_ffffffffffffffc8);
      goto LAB_180006523;
    }
    if (param_2 == 0x318) {
      _Var4 = UIBase::BufferedPainterHelper<NavigationBar>::OnPrintClient
                        ((BufferedPainterHelper<NavigationBar> *)this_00,uVar3,param_3,param_4,
                         in_stack_ffffffffffffffc8);
      goto LAB_180006523;
    }
    if (param_2 == 0x14) {
      *param_5 = 1;
      return 1;
    }
    uVar14 = *(undefined4 *)this_00;
    if (param_2 == 0x31e) {
      *(undefined4 *)this_00 = 1;
      UIBase::ChildWindowCompositionHelper::OnDwmCompositionChanged
                ((ChildWindowCompositionHelper *)this_00);
      *param_5 = 0;
      if (*(int *)this_00 != 0) {
        *(undefined4 *)this_00 = uVar14;
        return 1;
      }
    }
  }
  *(undefined4 *)this_00 = uVar14;
  if (param_2 == 1) {
    *(undefined4 *)&this->field_0xd0 = 1;
    _Var4 = OnCreate(this,(tagCREATESTRUCTW *)param_1);
    *param_5 = _Var4;
  }
  else {
    if (param_2 == 5) {
      *(undefined4 *)&this->field_0xd0 = 1;
      OnSize(this);
    }
    else {
      sVar9 = (short)param_3;
      sVar10 = (short)(param_3 >> 0x10);
      if (param_2 != 0x115) {
        if (param_2 == 0x201) {
          *(undefined4 *)&this->field_0xd0 = 1;
          (**(code **)(this->field_0x90 + 0x48))();
          *param_5 = 0;
          return (uint)(*(int *)&this->field_0xd0 != 0);
        }
        if (param_2 == 0x82bc) {
          bVar2 = UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow
                            ((ChildWindowCompositionHelper *)this_00);
          if ((!bVar2) && (sVar10 == 0)) {
            InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,1);
          }
          goto LAB_180006626;
        }
        if (param_2 == 0x400) {
          _Var4 = OnNavBarMouseCommand
                            (this,(uint)param_1,param_3,(__int64)pHVar13,in_stack_ffffffffffffffc8);
        }
        else {
          if (param_2 != 0x111) {
            if ((param_2 != 0x15) && (param_2 != 0x31a)) {
              return 0;
            }
            _Var4 = OnSysColorChange(this,(uint)param_1,_Var12,(__int64)pHVar13,
                                     in_stack_ffffffffffffffc8);
            goto LAB_180006523;
          }
          if (sVar9 == -0x5bf0) {
            MVar11 = 2;
            TVar6 = 1;
          }
          else if (sVar9 == -0x5bee) {
            MVar11 = 5;
            TVar6 = 3;
          }
          else if (sVar9 == -0x5bef) {
            TVar6 = 2;
            MVar11 = 4;
          }
          else if (sVar9 == -0x5bce) {
            uVar3 = GetWindowLongW((HWND)this->field_0x8,-0x14);
            MVar11 = 5 - ((uVar3 & 0x400000) != 0);
            TVar6 = 3 - ((uVar3 & 0x400000) != 0);
          }
          else if (sVar9 == -0x5bcd) {
            uVar3 = GetWindowLongW((HWND)this->field_0x8,-0x14);
            MVar11 = ((uVar3 & 0x400000) != 0) + 4;
            TVar6 = ((uVar3 & 0x400000) != 0) + 2;
          }
          else if (sVar9 == -0x5bed) {
            uVar7 = 3;
            if (sVar10 != 1) {
              uVar7 = 1;
            }
            ReportRotateDataToSqm(this,uVar7);
            TVar6 = 4;
            MVar11 = 9;
          }
          else if (sVar9 == -0x5bec) {
            uVar7 = 2;
            if (sVar10 != 1) {
              uVar7 = 0;
            }
            ReportRotateDataToSqm(this,uVar7);
            MVar11 = 8;
            TVar6 = 5;
          }
          else {
            if (sVar9 != -0x5beb) {
              if (sVar9 == -0x5bea) {
                _Var4 = OnZoom(this,(ushort)param_1,(ushort)_Var12,pHVar13,in_stack_ffffffffffffffc8
                              );
                goto LAB_180006523;
              }
              if (sVar9 == -0x5be9) {
                if ((longlong *)this->field_0xe0 == (longlong *)0x0) goto LAB_180006626;
                pcVar5 = *(code **)(*(longlong *)this->field_0xe0 + 0x30);
              }
              else if (sVar9 == -0x5be8) {
                if ((longlong *)this->field_0xe0 == (longlong *)0x0) goto LAB_180006626;
                pcVar5 = *(code **)(*(longlong *)this->field_0xe0 + 0x38);
              }
              else {
                if (sVar9 != -0x5be6) {
                  if (sVar9 != -0x5bd0) {
                    if (sVar9 == -0x5bdf) {
                      AVar8 = 0;
                    }
                    else {
                      if (sVar9 != -0x5bd1) {
                        return 0;
                      }
                      AVar8 = 1;
                    }
                    _Var4 = HandleAcceleratorCommand(this,AVar8);
                    goto LAB_180006523;
                  }
                  plVar1 = (longlong *)this->field_0xe0;
                  if (plVar1 != (longlong *)0x0) {
                    (**(code **)(*plVar1 + 0x40))(plVar1,0x42c80000,0);
                  }
                  goto LAB_180006626;
                }
                if ((longlong *)this->field_0xe0 == (longlong *)0x0) goto LAB_180006626;
                pcVar5 = *(code **)(*(longlong *)this->field_0xe0 + 0x68);
              }
              (*pcVar5)();
LAB_180006626:
              *param_5 = 0;
              return 1;
            }
            TVar6 = 6;
            MVar11 = 0xb;
          }
          _Var4 = HandleButtonCommand(this,TVar6,MVar11);
        }
LAB_180006523:
        *param_5 = _Var4;
        return 1;
      }
      *(undefined4 *)&this->field_0xd0 = 1;
      OnVScroll(this,(uint)param_3 & 0xffff,sVar10,(HWND__ *)param_4);
    }
    *param_5 = 0;
  }
  if (*(int *)&this->field_0xd0 == 0) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// NavigationBar::PreTranslateMessage
// Address: 180021ba0   Size: 90 bytes
// Mangled: ?PreTranslateMessage@NavigationBar@@UEAA_NPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __cdecl NavigationBar::PreTranslateMessage(struct tagMSG * __ptr64) __ptr64
    */

bool __thiscall NavigationBar::PreTranslateMessage(NavigationBar *this,tagMSG *param_1)

{
  BOOL BVar1;
  int iVar2;
  bool bVar3;
  
  BVar1 = IsWindow(*(HWND *)(this[-1].pad_0x270 + 8));
  if ((BVar1 == 0) || ((HACCEL)this->field_0x68 == (HACCEL)0x0)) {
    bVar3 = false;
  }
  else {
    iVar2 = TranslateAcceleratorW
                      (*(HWND *)(this[-1].pad_0x270 + 8),(HACCEL)this->field_0x68,param_1);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ==========================================================================
// NavigationBar::~NavigationBar
// Address: 18002398c   Size: 669 bytes
// Mangled: ??1NavigationBar@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl NavigationBar::~NavigationBar(void) __ptr64 */

void __thiscall NavigationBar::~NavigationBar(NavigationBar *this)

{
  int iVar1;
  double dVar2;
  DWORD DVar3;
  CNode *pCVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  uint local_res8 [2];
  uint local_res10 [2];
  CNode *local_res18;
  
  uVar6 = 0;
  SetZoomable((NavigationBar *)&this->field_0x90,(IZoomable *)0x0);
  dVar2 = (double)_o_floor(0);
  DVar3 = GetTickCount();
  if ((*(int *)(this->pad_0x298 + 0xc) != 0) && (uVar7 = *(ulong *)&this->field_0x2a8, uVar7 != 0))
  {
    local_res10[0] = 0;
    local_res8[0] = 0;
    uVar6 = uVar7;
    pCVar4 = ATL::
             CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             ::GetNode((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)&this->field_0x2b0,uVar7,local_res10,local_res8,&local_res18);
    if (pCVar4 == (CNode *)0x0) {
      iVar1 = *(int *)(this->pad_0x298 + 0xc);
      uVar6 = uVar7;
      puVar5 = ATL::
               CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               ::operator[]((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                             *)&this->field_0x2b0,uVar7);
      *puVar5 = DVar3 - iVar1;
    }
    else {
      *(DWORD *)(pCVar4 + 4) = *(int *)(pCVar4 + 4) + (DVar3 - *(int *)(this->pad_0x298 + 0xc));
    }
  }
  *(DWORD *)(this->pad_0x298 + 0xc) = DVar3;
  *(int *)&this->field_0x2a8 = (int)dVar2;
  ReportZoomDataToSqm(this);
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)&this->field_0x2b0);
  UIControls::PopupSlider::~PopupSlider((PopupSlider *)&this->field_0x1c8);
  if ((undefined8 *)this->field_0x170 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x170)();
    this->field_0x170 = 0;
  }
  if ((undefined8 *)this->field_0x168 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x168)();
    this->field_0x168 = 0;
  }
  if ((undefined8 *)this->field_0x160 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x160)();
    this->field_0x160 = 0;
  }
  if ((undefined8 *)this->field_0x158 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x158)();
    this->field_0x158 = 0;
  }
  if ((undefined8 *)this->field_0x150 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x150)();
    this->field_0x150 = 0;
  }
  if ((undefined8 *)this->field_0x148 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x148)();
    this->field_0x148 = 0;
  }
  if ((undefined8 *)this->field_0x140 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x140)();
    this->field_0x140 = 0;
  }
  if ((undefined8 *)this->field_0x138 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x138)();
    this->field_0x138 = 0;
  }
  if ((undefined8 *)this->field_0x130 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x130)();
    this->field_0x130 = 0;
  }
  if ((undefined8 *)this->field_0x128 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)this->field_0x128)();
    this->field_0x128 = 0;
  }
  if ((ButtonListFactory *)this->field_0x120 != (ButtonListFactory *)0x0) {
    ButtonListFactory::_scalar_deleting_destructor_((ButtonListFactory *)this->field_0x120,uVar6);
    this->field_0x120 = 0;
  }
  if ((longlong *)this->field_0xe0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xe0 + 0x10))();
  }
  if ((longlong *)this->field_0xd8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xd8 + 0x10))();
  }
  if (*(char *)&this->field_0x88 != '\0') {
    *(undefined1 *)&this->field_0x88 = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x60);
  }
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// NavigationBar::SetZoomable
// Address: 180023c30   Size: 172 bytes
// Mangled: ?SetZoomable@NavigationBar@@UEAAJPEAVIZoomable@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl NavigationBar::SetZoomable(class IZoomable * __ptr64) __ptr64 */

long __thiscall NavigationBar::SetZoomable(NavigationBar *this,IZoomable *param_1)

{
  undefined8 *puVar1;
  undefined1 *this_00;
  IZoomable *This;
  longlong *plVar2;
  
  puVar1 = &this->field_0x50;
  This = (IZoomable *)*puVar1;
  if (This != param_1) {
    this_00 = this[-1].pad_0x270;
    if (This != (IZoomable *)0x0) {
      (*(*(IUnknownVtbl **)This)[1].AddRef)((IUnknown *)This);
    }
    if ((IZoomable *)*puVar1 != param_1) {
      ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
    }
    plVar2 = (longlong *)*puVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x18))
                (plVar2,-(ulonglong)(this_00 != (undefined1 *)0x0) & (ulonglong)&this->field_0x8);
    }
    UpdateZoomBarFromZoomable((NavigationBar *)this_00,true);
    UpdateButtonsFromZoomable((NavigationBar *)this_00);
  }
  return 0;
}

// ==========================================================================
// NavigationBar::EnableCommand
// Address: 180023e00   Size: 274 bytes
// Mangled: ?EnableCommand@NavigationBar@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::EnableCommand(enum ModularWindowCommand,bool,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
NavigationBar::EnableCommand
          (NavigationBar *this,ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  long lVar1;
  int iVar2;
  ModularWindowCommand *pMVar3;
  
  if (this->field_0x38 == 0) {
    lVar1 = -0x7ffbfff9;
  }
  else {
    switch(param_1) {
    case 2:
      EnableButtonIfInitialized((NavigationBar *)&this[-1].field_0x260,1,param_2);
      lVar1 = 0;
      break;
    default:
      iVar2 = 0;
      pMVar3 = &DAT_180093258;
      while( true ) {
        if (1 < (ulonglong)(longlong)iVar2) {
          return 0x40301;
        }
        if (*pMVar3 == param_1) break;
        iVar2 = iVar2 + 1;
        pMVar3 = pMVar3 + 1;
      }
      this->pad_0x1d8[(longlong)iVar2 + 0x80] = param_2;
      lVar1 = 0;
      break;
    case 4:
      EnableButtonIfInitialized((NavigationBar *)&this[-1].field_0x260,2,param_2);
      lVar1 = 0;
      break;
    case 5:
      EnableButtonIfInitialized((NavigationBar *)&this[-1].field_0x260,3,param_2);
      lVar1 = 0;
      break;
    case 8:
      *(undefined4 *)(this->pad_0x1d8 + 0x24) = 0;
      EnableButtonIfInitialized((NavigationBar *)&this[-1].field_0x260,5,param_2);
      lVar1 = 0;
      break;
    case 9:
      *(undefined4 *)(this->pad_0x1d8 + 0x24) = 0;
      EnableButtonIfInitialized((NavigationBar *)&this[-1].field_0x260,4,param_2);
      lVar1 = 0;
      break;
    case 0xb:
      EnableButtonIfInitialized((NavigationBar *)&this[-1].field_0x260,6,param_2);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// NavigationBar::UpdateButtonsFromZoomable
// Address: 180028e04   Size: 329 bytes
// Mangled: ?UpdateButtonsFromZoomable@NavigationBar@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl NavigationBar::UpdateButtonsFromZoomable(void) __ptr64 */

void __thiscall NavigationBar::UpdateButtonsFromZoomable(NavigationBar *this)

{
  longlong *plVar1;
  int iVar2;
  BOOL BVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  char local_res8 [8];
  char local_res10 [8];
  
  bVar5 = false;
  plVar1 = (longlong *)this->field_0xe0;
  if ((plVar1 != (longlong *)0x0) && (this->field_0xf0 != 0)) {
    local_res10[0] = '\0';
    iVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,local_res10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_res8[0] = '\0';
    iVar2 = (**(code **)(*(longlong *)this->field_0xe0 + 0x60))
                      ((longlong *)this->field_0xe0,local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    BVar3 = IsWindow(*(HWND *)(*(longlong *)(this->field_0xf0 + 8) + 0xf60));
    if (BVar3 != 0) {
      ButtonList::EnableButton((ButtonList *)this->field_0xf0,7,local_res10[0] != '\0');
    }
    BVar3 = IsWindow(*(HWND *)((longlong)*(int *)&this->field_0xe8 * 0x230 + 0x10 +
                              *(longlong *)(this->field_0xf0 + 8)));
    if (BVar3 != 0) {
      iVar2 = *(int *)&this->field_0xe8;
      uVar4 = IsZoomableActualSize((longlong *)this->field_0xe0);
      if ((local_res8[0] == '\0') || ((iVar2 == 8 && ((char)uVar4 == '\0')))) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      ButtonList::EnableButton
                ((ButtonList *)this->field_0xf0,*(TypeOfButton *)&this->field_0xe8,bVar6);
      if (iVar2 == 8) {
        if ((local_res8[0] == '\0') || ((char)uVar4 != '\0')) {
          bVar5 = true;
        }
        SetFitViewOrActualSizeButton(this,bVar5);
      }
    }
  }
  return;
}

// ==========================================================================
// NavigationBar::HandleButtonCommand
// Address: 18002c12c   Size: 166 bytes
// Mangled: ?HandleButtonCommand@NavigationBar@@AEAA_JW4TypeOfButton@@W4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl NavigationBar::HandleButtonCommand(enum TypeOfButton,enum
   ModularWindowCommand) __ptr64 */

__int64 __thiscall
NavigationBar::HandleButtonCommand
          (NavigationBar *this,TypeOfButton param_1,ModularWindowCommand param_2)

{
  longlong lVar1;
  BOOL BVar2;
  int iVar3;
  
  lVar1 = *(longlong *)(this->field_0xf0 + 8);
  BVar2 = IsWindow(*(HWND *)((longlong)(int)param_1 * 0x230 + 0x10 + lVar1));
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  BVar2 = IsWindowEnabled(*(HWND *)((longlong)(int)param_1 * 0x230 + 0x10 + lVar1));
  if (BVar2 != 0) {
    iVar3 = (**(code **)(*(longlong *)this->field_0xd8 + 0x60))
                      ((longlong *)this->field_0xd8,param_2,0);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
  }
  return 0;
}

// ==========================================================================
// NavigationBar::ReportZoomDataToSqm
// Address: 18002e720   Size: 179 bytes
// Mangled: ?ReportZoomDataToSqm@NavigationBar@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl NavigationBar::ReportZoomDataToSqm(void) __ptr64 */

void __thiscall NavigationBar::ReportZoomDataToSqm(NavigationBar *this)

{
  undefined8 *this_00;
  ulong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  
  this_00 = &this->field_0x2b0;
  if (this->field_0x2b8 != 0) {
    for (uVar3 = 0; (uint)uVar3 < *(uint *)&this->field_0x2c0; uVar3 = (ulonglong)((uint)uVar3 + 1))
    {
      if (*(longlong *)(*this_00 + uVar3 * 8) != 0) {
        puVar5 = *(ulong **)(*this_00 + uVar3 * 8);
        goto LAB_18002e7a8;
      }
    }
  }
  goto LAB_18002e7ad;
LAB_18002e7a8:
  if (puVar5 != (ulong *)0x0) {
    do {
      puVar4 = puVar5;
      Sqm::AddToStream(0x651,*puVar4,puVar4[1]);
      if (puVar4 == (ulong *)0x0) goto LAB_18002e7ad;
      puVar1 = *(ulong **)(puVar4 + 2);
      puVar5 = puVar1;
    } while (puVar1 != (ulong *)0x0);
    uVar3 = (ulonglong)puVar4[4] % (ulonglong)*(uint *)&this->field_0x2c0;
    do {
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      puVar5 = puVar1;
      if (*(uint *)&this->field_0x2c0 <= uVar2) break;
      puVar5 = *(ulong **)(*this_00 + uVar3 * 8);
    } while (puVar5 == (ulong *)0x0);
    goto LAB_18002e7a8;
  }
LAB_18002e7ad:
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)this_00);
  *(undefined4 *)(this->pad_0x298 + 0xc) = 0;
  *(undefined4 *)&this->field_0x2a8 = 0;
  return;
}

// ==========================================================================
// NavigationBar::EnableButtonIfInitialized
// Address: 1800326fc   Size: 26 bytes
// Mangled: ?EnableButtonIfInitialized@NavigationBar@@AEAAXW4TypeOfButton@@_N@Z
// ==========================================================================
/* private: void __cdecl NavigationBar::EnableButtonIfInitialized(enum TypeOfButton,bool) __ptr64 */

void __thiscall
NavigationBar::EnableButtonIfInitialized(NavigationBar *this,TypeOfButton param_1,bool param_2)

{
  if ((ButtonList *)this->field_0xf0 != (ButtonList *)0x0) {
    ButtonList::EnableButton((ButtonList *)this->field_0xf0,param_1,param_2);
  }
  return;
}

// ==========================================================================
// NavigationBar::RecordZoomPercentageForSqm
// Address: 18003670c   Size: 168 bytes
// Mangled: ?RecordZoomPercentageForSqm@NavigationBar@@AEAAXM@Z
// ==========================================================================
/* private: void __cdecl NavigationBar::RecordZoomPercentageForSqm(float) __ptr64 */

void __thiscall NavigationBar::RecordZoomPercentageForSqm(NavigationBar *this,float param_1)

{
  int iVar1;
  DWORD DVar2;
  CNode *pCVar3;
  ulong *puVar4;
  ulong uVar5;
  double dVar6;
  uint local_res8 [2];
  uint local_res10 [2];
  CNode *local_res18 [2];
  
  dVar6 = (double)_o_floor((double)param_1);
  DVar2 = GetTickCount();
  iVar1 = *(int *)(this->pad_0x298 + 0xc);
  if ((iVar1 != 0) && (uVar5 = *(ulong *)&this->field_0x2a8, uVar5 != 0)) {
    local_res8[0] = 0;
    local_res10[0] = 0;
    pCVar3 = ATL::
             CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             ::GetNode((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)&this->field_0x2b0,uVar5,local_res8,local_res10,local_res18);
    if (pCVar3 == (CNode *)0x0) {
      puVar4 = ATL::
               CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               ::operator[]((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                             *)&this->field_0x2b0,uVar5);
      *puVar4 = DVar2 - iVar1;
    }
    else {
      *(DWORD *)(pCVar3 + 4) = *(int *)(pCVar3 + 4) + (DVar2 - iVar1);
    }
  }
  *(DWORD *)(this->pad_0x298 + 0xc) = DVar2;
  *(int *)&this->field_0x2a8 = (int)dVar6;
  return;
}

// ==========================================================================
// NavigationBar::DeferSetRect
// Address: 180058fb0   Size: 9 bytes
// Mangled: ?DeferSetRect@NavigationBar@@UEAAJPEBUtagRECT@@_NPEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::DeferSetRect(struct tagRECT const * __ptr64,bool,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
NavigationBar::DeferSetRect(NavigationBar *this,tagRECT *param_1,bool param_2,void **param_3)

{
  long lVar1;
  
  lVar1 = ModularWindow::
          BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
          ::BaseDeferSetRect((BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
                              *)&this[-1].field_0x2b8,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// NavigationBar::Create
// Address: 180073cb0   Size: 9 bytes
// Mangled: ?Create@NavigationBar@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::Create(struct HWND__ * __ptr64) __ptr64 */

long __thiscall NavigationBar::Create(NavigationBar *this,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = ModularWindow::
          BaseChildImpl<NavigationBar,ATL::CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          ::BaseCreate((BaseChildImpl<NavigationBar,ATL::CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
                        *)&this[-1].field_0x2b8,param_1);
  return lVar1;
}

// ==========================================================================
// NavigationBar::Create`adjustor{72}'
// Address: 180073cc0   Size: 9 bytes
// Mangled: ?Create@NavigationBar@@WEI@EAAJPEAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl NavigationBar::Create`adjustor{72}' (struct HWND__ *
   __ptr64) __ptr64 */

long __thiscall NavigationBar::Create_adjustor_72__(NavigationBar *this,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = Create((NavigationBar *)&this[-1].field_0x2b8,param_1);
  return lVar1;
}

// ==========================================================================
// NavigationBar::GetMinimumSize`adjustor{72}'
// Address: 180073e70   Size: 9 bytes
// Mangled: ?GetMinimumSize@NavigationBar@@WEI@EAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl NavigationBar::GetMinimumSize`adjustor{72}' (struct tagSIZE
   * __ptr64) __ptr64 */

long __thiscall NavigationBar::GetMinimumSize_adjustor_72__(NavigationBar *this,tagSIZE *param_1)

{
  long lVar1;
  
  lVar1 = GetMinimumSize((NavigationBar *)&this[-1].field_0x2b8,param_1);
  return lVar1;
}

// ==========================================================================
// NavigationBar::SetFocus
// Address: 1800746c0   Size: 30 bytes
// Mangled: ?SetFocus@NavigationBar@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::SetFocus(void) __ptr64 */

long __thiscall NavigationBar::SetFocus(NavigationBar *this)

{
  ::SetFocus(*(HWND *)(this[-1].pad_0x270 + 8));
  return 0;
}

// ==========================================================================
// NavigationBar::NavigationBar
// Address: 1800746e8   Size: 719 bytes
// Mangled: ??0NavigationBar@@QEAA@XZ
// ==========================================================================
/* public: __cdecl NavigationBar::NavigationBar(void) __ptr64 */

NavigationBar * __thiscall NavigationBar::NavigationBar(NavigationBar *this)

{
  code *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint in_EDX;
  ulonglong uVar4;
  uint uVar5;
  uint in_stack_ffffffffffffffd0;
  
  pcVar1 = DefWindowProcW_exref;
  uVar5 = 0;
  this->field_0x8 = 0;
  this->field_0x28 = 0;
  this->field_0x40 = pcVar1;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  *(undefined1 *)&this->field_0x88 = 0;
  *(undefined ***)this->pad_0x0 =
       &ModularWindow::
        BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
        ::
        _vftable__for__ATL__CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  this->field_0x48 = &IDisplayControlEventSink::_vftable_;
  this->field_0x50 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &INavigationBar::_vftable_;
  this->field_0x98 = &IZoomableEventSink::_vftable_;
  this->field_0xa0 = &IDisplayControlEventSink::_vftable_;
  this->field_0xb8 = 0;
  *(undefined2 *)&this->field_0xc0 = 0;
  *(undefined1 *)&this->field_0xc8 = 1;
  this->field_0xd8 = 0;
  this->field_0xe0 = 0;
  *(undefined4 *)&this->field_0xe8 = 8;
  this->field_0xf0 = 0;
  this->field_0xf8 = 0;
  this->field_0x120 = 0;
  this->field_0x128 = 0;
  this->field_0x130 = 0;
  this->field_0x138 = 0;
  this->field_0x140 = 0;
  this->field_0x148 = 0;
  this->field_0x150 = 0;
  this->field_0x158 = 0;
  this->field_0x160 = 0;
  this->field_0x168 = 0;
  this->field_0x170 = 0;
  this->field_0x178 = 0;
  *(undefined4 *)&this->field_0x180 = 0;
  *(undefined2 *)((longlong)&this->field_0x180 + 4) = 0x100;
  this->field_0x188 = 0;
  *(undefined4 *)&this->field_0x190 = 0;
  *(undefined2 *)((longlong)&this->field_0x190 + 4) = 0x100;
  this->field_0x198 = 0;
  *(undefined4 *)&this->field_0x1a0 = 0;
  *(undefined2 *)((longlong)&this->field_0x1a0 + 4) = 0x100;
  this->field_0x1a8 = 0;
  *(undefined4 *)&this->field_0x1b0 = 0;
  *(undefined2 *)((longlong)&this->field_0x1b0 + 4) = 0x100;
  this->field_0x1b8 = 0;
  *(undefined4 *)&this->field_0x1c0 = 0;
  *(undefined2 *)((longlong)&this->field_0x1c0 + 4) = 0x100;
  UIControls::PopupSlider::PopupSlider((PopupSlider *)&this->field_0x1c8);
  *(undefined1 *)&this->field_0x290 = 0;
  *(undefined4 *)(this->pad_0x298 + 4) = 0;
  *(undefined8 *)(this->pad_0x298 + 0xc) = 0;
  ATL::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
  ::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
            ((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)&this->field_0x2b0,in_EDX,0.75,0.25,2.25,in_stack_ffffffffffffffd0);
  uVar2 = GetDpiOffset();
  uVar4 = (ulonglong)uVar2;
  UIBase::ThemedImageResource::Initialize
            ((ThemedImageResource *)&this->field_0x178,*(uint *)(&DAT_180094f38 + uVar4 * 4),
             *(uint *)(&DAT_180094f40 + uVar4 * 4),*(uint *)(&DAT_180094f28 + uVar4 * 4));
  UIBase::ThemedImageResource::Initialize
            ((ThemedImageResource *)&this->field_0x188,*(uint *)(&DAT_180094f30 + uVar4 * 4),
             *(uint *)(&DAT_180094f18 + uVar4 * 4),*(uint *)(&DAT_180094f20 + uVar4 * 4));
  UIBase::ThemedImageResource::Initialize
            ((ThemedImageResource *)&this->field_0x198,*(uint *)(&DAT_180094f08 + uVar4 * 4),
             *(uint *)(&DAT_180094f10 + uVar4 * 4),*(uint *)(&DAT_180094ef8 + uVar4 * 4));
  UIBase::ThemedImageResource::Initialize
            ((ThemedImageResource *)&this->field_0x1a8,*(uint *)(&DAT_180094ed8 + uVar4 * 4),
             *(uint *)(&DAT_180094ee0 + uVar4 * 4),*(uint *)(&DAT_180094ed0 + uVar4 * 4));
  UIBase::ThemedImageResource::Initialize
            ((ThemedImageResource *)&this->field_0x1b8,*(uint *)(&DAT_180094f00 + uVar4 * 4),
             *(uint *)(&DAT_180094ee8 + uVar4 * 4),*(uint *)(&DAT_180094ef0 + uVar4 * 4));
  puVar3 = (undefined1 *)&this->field_0x2f8;
  *(undefined1 *)((longlong)&this->field_0xc0 + 1) = 1;
  do {
    *puVar3 = 1;
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 2);
  return this;
}

// ==========================================================================
// NavigationBar::GetCommandData
// Address: 180074b00   Size: 41 bytes
// Mangled: ?GetCommandData@NavigationBar@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::GetCommandData(enum ModularWindowCommand,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
NavigationBar::GetCommandData(NavigationBar *this,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  long lVar1;
  
  if (param_2 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    VariantClear(param_2);
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// NavigationBar::GetMinimumSize
// Address: 180074b30   Size: 62 bytes
// Mangled: ?GetMinimumSize@NavigationBar@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::GetMinimumSize(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall NavigationBar::GetMinimumSize(NavigationBar *this,tagSIZE *param_1)

{
  uint uVar1;
  long lVar2;
  
  if (param_1 == (tagSIZE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    uVar1 = GetDpiOffset();
    *(undefined4 *)param_1 = *(undefined4 *)(&DAT_180094ec8 + (ulonglong)uVar1 * 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(&DAT_180094f98 + (ulonglong)uVar1 * 4);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// NavigationBar::HandleAcceleratorCommand
// Address: 180074bc8   Size: 57 bytes
// Mangled: ?HandleAcceleratorCommand@NavigationBar@@AEAA_JW4AcceleratorCommand@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl NavigationBar::HandleAcceleratorCommand(enum
   NavigationBar::AcceleratorCommand) __ptr64 */

__int64 __thiscall
NavigationBar::HandleAcceleratorCommand(NavigationBar *this,AcceleratorCommand param_1)

{
  if (this->pad_0x2c8[(longlong)(int)param_1 + 0x30] != '\0') {
    (**(code **)(*(longlong *)this->field_0xd8 + 0x60))
              ((longlong *)this->field_0xd8,(&DAT_180093258)[(int)param_1],0);
  }
  return 0;
}

// ==========================================================================
// NavigationBar::NavigateNext
// Address: 180074c70   Size: 32 bytes
// Mangled: ?NavigateNext@NavigationBar@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::NavigateNext(void) __ptr64 */

long __thiscall NavigationBar::NavigateNext(NavigationBar *this)

{
  HandleButtonCommand((NavigationBar *)this[-1].pad_0x270,2,4);
  return 0;
}

// ==========================================================================
// NavigationBar::NavigatePrevious
// Address: 180074ca0   Size: 32 bytes
// Mangled: ?NavigatePrevious@NavigationBar@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::NavigatePrevious(void) __ptr64 */

long __thiscall NavigationBar::NavigatePrevious(NavigationBar *this)

{
  HandleButtonCommand((NavigationBar *)this[-1].pad_0x270,3,5);
  return 0;
}

// ==========================================================================
// NavigationBar::OnCreate
// Address: 180074dd0   Size: 353 bytes
// Mangled: ?OnCreate@NavigationBar@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: __int64 __cdecl NavigationBar::OnCreate(struct tagCREATESTRUCTW * __ptr64) __ptr64 */

__int64 __thiscall NavigationBar::OnCreate(NavigationBar *this,tagCREATESTRUCTW *param_1)

{
  undefined8 uVar1;
  ButtonListFactory *this_00;
  ButtonList *this_01;
  undefined8 *puVar2;
  ButtonListFactory *pBVar3;
  HACCEL pHVar4;
  undefined1 uVar5;
  LPCWSTR lpString;
  undefined8 uVar6;
  undefined8 *puVar7;
  _func_void_ButtonList_ptr *in_R8;
  tagCREATESTRUCTW *local_res10;
  
  local_res10 = param_1;
  puVar2 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_res10,0x1056)
  ;
  lpString = (LPCWSTR)*puVar2;
  SetWindowTextW((HWND)this->field_0x8,lpString);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res10);
  uVar6 = CONCAT71((int7)((ulonglong)lpString >> 8),1);
  pBVar3 = BasePrivate::New(0x13c8,true);
  if (pBVar3 != (ButtonListFactory *)0x0) {
    uVar1 = this->field_0x8;
    *(undefined8 *)pBVar3->pad_0x0 = uVar1;
    uVar6 = 0x230;
    in_R8 = (_func_void_ButtonList_ptr *)0x9;
    _eh_vector_constructor_iterator_
              (&pBVar3->field_0x8,0x230,9,
               UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::
               ButtonExTransparentBack<NavBarBitMapOnlyButton>,
               UIControls::ButtonExTransparentBack<NavBarBitMapOnlyButton>::
               ~ButtonExTransparentBack<NavBarBitMapOnlyButton>);
    pBVar3->field_0x13b8 = uVar1;
    pBVar3->field_0x13c0 = 0;
  }
  this_00 = (ButtonListFactory *)this->field_0x120;
  if (this_00 != pBVar3) {
    if (this_00 != (ButtonListFactory *)0x0) {
      ButtonListFactory::_scalar_deleting_destructor_(this_00,(uint)uVar6);
    }
    this->field_0x120 = pBVar3;
  }
  uVar5 = (undefined1)uVar6;
  if (this->field_0xf8 == 0) {
    uVar5 = 0x36;
    pHVar4 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)&DAT_00001036);
    this->field_0xf8 = pHVar4;
    if (pHVar4 == (HACCEL)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
  }
  if (this->field_0x8 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this->field_0x268 = this->field_0x8;
  puVar2 = &((ButtonListFactory *)this->field_0x120)->field_0x13c0;
  if (*puVar2 == 0) {
    puVar7 = puVar2;
    ButtonListFactory::CreateButtonList
              ((ButtonListFactory *)this->field_0x120,(ButtonList **)puVar2,in_R8);
    uVar5 = SUB81(puVar7,0);
  }
  this_01 = (ButtonList *)*puVar2;
  ButtonList::LayoutButtons(this_01);
  ButtonList::ShowAllButtons(this_01,(bool)uVar5);
  this->field_0xf0 = this_01;
  UpdateButtonsFromZoomable(this);
  return 0;
}

// ==========================================================================
// NavigationBar::OnNavBarMouseCommand
// Address: 180074f48   Size: 36 bytes
// Mangled: ?OnNavBarMouseCommand@NavigationBar@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl NavigationBar::OnNavBarMouseCommand(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
NavigationBar::OnNavBarMouseCommand
          (NavigationBar *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  if ((short)(param_2 >> 0x10) == -0x5bea) {
    ShowZoomSlider(this,true);
  }
  return 0;
}

// ==========================================================================
// NavigationBar::OnSize
// Address: 180074f74   Size: 49 bytes
// Mangled: ?OnSize@NavigationBar@@AEAAXIVCSize@@@Z
// ==========================================================================
/* private: void __cdecl NavigationBar::OnSize(unsigned int,class CSize) __ptr64 */

void __thiscall NavigationBar::OnSize(NavigationBar *this)

{
  if (((this->field_0xd8 != 0) && (this->field_0xf8 != 0)) &&
     ((ButtonList *)this->field_0xf0 != (ButtonList *)0x0)) {
    ButtonList::LayoutButtons((ButtonList *)this->field_0xf0);
  }
  return;
}

// ==========================================================================
// NavigationBar::OnVScroll
// Address: 180074fac   Size: 205 bytes
// Mangled: ?OnVScroll@NavigationBar@@AEAAXHFPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl NavigationBar::OnVScroll(int,short,struct HWND__ * __ptr64) __ptr64 */

void __thiscall
NavigationBar::OnVScroll(NavigationBar *this,int param_1,short param_2,HWND__ *param_3)

{
  int iVar1;
  LRESULT LVar2;
  
  if ((param_3 == (HWND__ *)this->field_0x1d0) && ((longlong *)this->field_0xe0 != (longlong *)0x0))
  {
    if (((param_1 == 5) || (param_1 == 4)) &&
       (iVar1 = (**(code **)(*(longlong *)this->field_0xe0 + 0x40))(), iVar1 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    if (((uint)param_1 < 4) || (param_1 == 8)) {
      LVar2 = SendMessageW((HWND)this->field_0x1d0,0x400,0,0);
      iVar1 = (**(code **)(*(longlong *)this->field_0xe0 + 0x40))
                        ((longlong *)this->field_0xe0,(float)LVar2,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
    }
  }
  return;
}

// ==========================================================================
// NavigationBar::OnZoom
// Address: 18007508c   Size: 21 bytes
// Mangled: ?OnZoom@NavigationBar@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl NavigationBar::OnZoom(unsigned short,unsigned short,struct HWND__ *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
NavigationBar::OnZoom
          (NavigationBar *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  ShowZoomSlider(this,false);
  return 0;
}

// ==========================================================================
// NavigationBar::OnZoomableIsZoomSupportedChanged
// Address: 1800750b0   Size: 42 bytes
// Mangled: ?OnZoomableIsZoomSupportedChanged@NavigationBar@@UEAAJPEAVIZoomable@@E@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::OnZoomableIsZoomSupportedChanged(class IZoomable *
   __ptr64,unsigned char) __ptr64 */

long __thiscall
NavigationBar::OnZoomableIsZoomSupportedChanged
          (NavigationBar *this,IZoomable *param_1,uchar param_2)

{
  UpdateZoomBarFromZoomable((NavigationBar *)&this[-1].field_0x268,true);
  UpdateButtonsFromZoomable((NavigationBar *)&this[-1].field_0x268);
  return 0;
}

// ==========================================================================
// NavigationBar::OnZoomableIsZoomedToBestFitChanged
// Address: 1800750f0   Size: 26 bytes
// Mangled: ?OnZoomableIsZoomedToBestFitChanged@NavigationBar@@UEAAJPEAVIZoomable@@E@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::OnZoomableIsZoomedToBestFitChanged(class IZoomable *
   __ptr64,unsigned char) __ptr64 */

long __thiscall
NavigationBar::OnZoomableIsZoomedToBestFitChanged
          (NavigationBar *this,IZoomable *param_1,uchar param_2)

{
  UpdateButtonsFromZoomable((NavigationBar *)&this[-1].field_0x268);
  return 0;
}

// ==========================================================================
// NavigationBar::OnZoomableMinZoomLevelChanged
// Address: 180075120   Size: 28 bytes
// Mangled: ?OnZoomableMinZoomLevelChanged@NavigationBar@@UEAAJPEAVIZoomable@@M@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::OnZoomableMinZoomLevelChanged(class IZoomable *
   __ptr64,float) __ptr64 */

long __thiscall
NavigationBar::OnZoomableMinZoomLevelChanged(NavigationBar *this,IZoomable *param_1,float param_2)

{
  UpdateZoomBarFromZoomable((NavigationBar *)&this[-1].field_0x268,true);
  return 0;
}

// ==========================================================================
// NavigationBar::ReportRotateDataToSqm
// Address: 180075148   Size: 116 bytes
// Mangled: ?ReportRotateDataToSqm@NavigationBar@@AEAAXK@Z
// ==========================================================================
/* private: void __cdecl NavigationBar::ReportRotateDataToSqm(unsigned long) __ptr64 */

void __thiscall NavigationBar::ReportRotateDataToSqm(NavigationBar *this,ulong param_1)

{
  int iVar1;
  
  Sqm::AddToStream(0x64e,param_1);
  iVar1 = 0x5a;
  if ((param_1 - 1 & 0xfffffffd) == 0) {
    iVar1 = -0x5a;
  }
  if ((*(int *)(this->pad_0x298 + 4) != 0) && (*(int *)(this->pad_0x298 + 4) != iVar1)) {
    Sqm::Increment(0x650,1);
  }
  *(int *)(this->pad_0x298 + 4) = iVar1;
  return;
}

// ==========================================================================
// NavigationBar::SetCallback
// Address: 1800751d0   Size: 20 bytes
// Mangled: ?SetCallback@NavigationBar@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar::SetCallback(struct IModularWindow * __ptr64) __ptr64
    */

long __thiscall NavigationBar::SetCallback(NavigationBar *this,IModularWindow *param_1)

{
  ATL::CComPtr<IModularWindow>::operator=((CComPtr<IModularWindow> *)&this->field_0x38,param_1);
  return 0;
}

// ==========================================================================
// NavigationBar::SetFitViewOrActualSizeButton
// Address: 1800751ec   Size: 331 bytes
// Mangled: ?SetFitViewOrActualSizeButton@NavigationBar@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl NavigationBar::SetFitViewOrActualSizeButton(bool) __ptr64 */

void __thiscall NavigationBar::SetFitViewOrActualSizeButton(NavigationBar *this,bool param_1)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  ButtonExTransparentBack<NavBarBitMapOnlyButton> *this_00;
  ulonglong uVar4;
  int dwNewLong;
  uint uVar5;
  uint uVar6;
  ushort *local_res8;
  
  BVar1 = IsWindow(*(HWND *)((longlong)*(int *)&this->field_0xe8 * 0x230 + 0x10 +
                            *(longlong *)(this->field_0xf0 + 8)));
  if ((BVar1 != 0) && (*(int *)&this->field_0xe8 == 8)) {
    this_00 = ButtonFactory::GetButton(*(ButtonFactory **)(this->field_0xf0 + 8),8);
    dwNewLong = (-(uint)param_1 & 0xffffffea) + 0xa430;
    iVar2 = GetDlgCtrlID(*(HWND *)(this_00->pad_0x0 + 8));
    if (dwNewLong != iVar2) {
      Base::ResourceString::ResourceString
                ((ResourceString *)&local_res8,(-(uint)param_1 & 0xffffffc9) + 0x1054);
      UIControls::ButtonEx::SetToolTip((ButtonEx *)this_00,local_res8);
      uVar3 = GetDpiOffset();
      uVar4 = (ulonglong)uVar3;
      if (param_1) {
        uVar3 = *(uint *)(&DAT_180094f68 + uVar4 * 4);
        uVar5 = *(uint *)(&DAT_180094f70 + uVar4 * 4);
        uVar6 = *(uint *)(&DAT_180094f58 + uVar4 * 4);
      }
      else {
        uVar3 = *(uint *)(&DAT_180094f60 + uVar4 * 4);
        uVar5 = *(uint *)(&DAT_180094f48 + uVar4 * 4);
        uVar6 = *(uint *)(&DAT_180094f50 + uVar4 * 4);
      }
      UIControls::ButtonEx::SetImage
                ((ButtonEx *)this_00,uVar3,uVar5,uVar6,*(EImagePlacement *)(this_00->pad_0xc8 + 8),
                 *(int *)this_00->pad_0xf0);
      SetWindowLongW(*(HWND *)(this_00->pad_0x0 + 8),-0xc,dwNewLong);
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// NavigationBar::ShowZoomSlider
// Address: 180075340   Size: 366 bytes
// Mangled: ?ShowZoomSlider@NavigationBar@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl NavigationBar::ShowZoomSlider(bool) __ptr64 */

void __thiscall NavigationBar::ShowZoomSlider(NavigationBar *this,bool param_1)

{
  LPCWSTR lpString;
  DWORD DVar1;
  BOOL BVar2;
  undefined8 *puVar3;
  ButtonExTransparentBack<NavBarBitMapOnlyButton> *pBVar4;
  undefined1 auStack_48 [32];
  tagPOINT local_28;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  UIControls::PopupSlider::EnsureCreation((PopupSlider *)&this->field_0x1c8);
  UpdateZoomBarFromZoomable(this,false);
  local_28.x = 0;
  local_28.y = 0;
  if (param_1) {
    DVar1 = GetMessagePos();
    local_28.y = (int)(short)(DVar1 >> 0x10);
    local_28.x = (int)(short)DVar1;
  }
  else {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    pBVar4 = ButtonFactory::GetButton(*(ButtonFactory **)(this->field_0xf0 + 8),7);
    GetWindowRect(*(HWND *)(pBVar4->pad_0x0 + 8),&local_20);
    local_28.y = (local_20.bottom + local_20.top) / 2;
    local_28.x = (local_20.left + local_20.right) / 2;
  }
  puVar3 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_20,0xfb4);
  lpString = (LPCWSTR)*puVar3;
  if (lpString == (LPCWSTR)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  BVar2 = IsWindow((HWND)this->field_0x260);
  if (BVar2 != 0) {
    SetWindowTextW((HWND)this->field_0x260,lpString);
  }
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x280,(ushort *)lpString);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_20);
  pBVar4 = ButtonFactory::GetButton(*(ButtonFactory **)(this->field_0xf0 + 8),7);
  UIControls::PopupSlider::ShowAtPoint
            ((PopupSlider *)&this->field_0x1c8,&local_28,*(HWND__ **)(pBVar4->pad_0x0 + 8));
  return;
}

// ==========================================================================
// NavigationBar::UpdateZoomBarFromZoomable
// Address: 1800754bc   Size: 394 bytes
// Mangled: ?UpdateZoomBarFromZoomable@NavigationBar@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl NavigationBar::UpdateZoomBarFromZoomable(bool) __ptr64 */

void __thiscall NavigationBar::UpdateZoomBarFromZoomable(NavigationBar *this,bool param_1)

{
  BOOL BVar1;
  int iVar2;
  float local_res8 [4];
  int local_res18 [2];
  float local_res20 [2];
  float local_28 [4];
  
  if (((this->field_0xe0 != 0) && (BVar1 = IsWindow((HWND)this->field_0x1d0), BVar1 != 0)) &&
     ((!param_1 || (BVar1 = IsWindowVisible((HWND)this->field_0x1d0), BVar1 != 0)))) {
    local_res20[0] = 0.0;
    local_28[0] = 0.0;
    iVar2 = (**(code **)(*(longlong *)this->field_0xe0 + 0x58))
                      ((longlong *)this->field_0xe0,local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)this->field_0xe0 + 0x50))
                      ((longlong *)this->field_0xe0,local_28);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_res18[0] = 0;
    iVar2 = (**(code **)(*(longlong *)this->field_0xe0 + 0x70))
                      ((longlong *)this->field_0xe0,local_res18);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    *(uint *)&this->field_0x288 = (uint)(local_res18[0] != 0);
    SendMessageW((HWND)this->field_0x1d0,0x406,1,
                 (longlong)(int)((int)local_res20[0] << 0x10 | (int)local_28[0] & 0xffffU));
    local_res8[0] = 0.0;
    iVar2 = (**(code **)(*(longlong *)this->field_0xe0 + 0x48))
                      ((longlong *)this->field_0xe0,local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    if (local_res8[0] != 0.0) {
      RecordZoomPercentageForSqm(this,local_res8[0]);
    }
    SendMessageW((HWND)this->field_0x1d0,0x405,1,(longlong)(int)local_res8[0]);
  }
  return;
}

