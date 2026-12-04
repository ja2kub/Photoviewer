// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavigationBar
#include "../types.h"

// ==========================================================================
// NavigationBar__PaintBackground
// Address: 180005174   Size: 1215 bytes
// Mangled: ?PaintBackground@NavigationBar@@AEAAXAEAVGraphics@Gdiplus@@AEBVRectF@3@@Z
// ==========================================================================
/* private: void __cdecl NavigationBar__PaintBackground(class Gdiplus__Graphics & __ptr64,class
   Gdiplus__RectF const & __ptr64) __ptr64 */

void __thiscall NavigationBar__PaintBackground(NavigationBar *self,Graphics *param_1,RectF *param_2)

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
  EnsureGraphicalObjects(self);
  pHVar8 = GetParent(*(HWND *)((-(ulonglong)(&self->field_0xa8 != (undefined8 *)0x0) &
                               (ulonglong)self) + 8));
  UIControls__TransparentBackControlBase__NavigationBar__PaintBackground
            ((TransparentBackControlBase__NavigationBar *)&self->field_0xa8,pHVar8,param_1);
  uVar4 = GetDpiOffset();
  uVar9 = (ulonglong)uVar4;
  uVar4 = Gdiplus__Image__GetWidth((Image *)self->field_0x128);
  local_res18 = (RectF *)CONCAT44(GhidraSub((void *)&(local_res18), 4, 4),uVar4);
  uVar5 = Gdiplus__Image__GetWidth((Image *)self->field_0x130);
  uVar5 = *(int *)(&DAT_180094ec8 + uVar9 * 4) - uVar5;
  uVar4 = Gdiplus__Image__GetWidth((Image *)self->field_0x140);
  uVar10 = *(int *)(&DAT_180094ec8 + uVar9 * 4) / 2 - (uVar4 >> 1);
  local_res10 = uVar10;
  local_58 = Gdiplus__Image__GetWidth((Image *)self->field_0x140);
  local_res20 = local_58 + uVar10;
  uVar6 = Gdiplus__Image__GetHeight((Image *)self->field_0x128);
  GhidraSub((void *)&(local_res8), 0, 4) = Gdiplus__Image__GetWidth((Image *)self->field_0x128);
  uVar4 = *(uint *)(&DAT_180094f90 + uVar9 * 4);
  lVar1 = self->field_0x150;
  local_60 = 0;
  GdipCreateMatrix(&local_60);
  local_50[0] = local_60;
  ((int (*)(void*, float, float, int))(void*)GdipTranslateMatrix)((void*)local_60, 0.0f, (float)uVar4, 0);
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
  uVar4 = Gdiplus__Image__GetHeight((Image *)self->field_0x138);
  lVar1 = self->field_0x160;
  local_50[0] = 0;
  local_60 = CONCAT44(GhidraSub((void *)&(local_60), 4, 4),uVar4);
  local_res8 = CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),*(undefined4 *)(&DAT_180094f90 + uVar9 * 4));
  GdipCreateMatrix(local_50);
  uVar3 = local_50[0];
  ((int (*)(void*, float, float, int))(void*)GdipTranslateMatrix)((void*)local_50[0], (float)((ulonglong)local_res18 & 0xffffffff), (float)(local_res8 & 0xffffffff), 0);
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
  uVar4 = Gdiplus__Image__GetHeight((Image *)self->field_0x140);
  lVar1 = self->field_0x168;
  local_50[0] = 0;
  local_res8 = CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),uVar4);
  local_res18 = (RectF *)CONCAT44(GhidraSub((void *)&(local_res18), 4, 4),
                                  *(undefined4 *)
                                   ((longlong)&__pfnDefaultDliFailureHook2 + uVar9 * 4));
  GdipCreateMatrix(local_50);
  uVar3 = local_50[0];
  ((int (*)(void*, float, float, int))(void*)GdipTranslateMatrix)((void*)local_50[0], (float)local_res10, (float)((ulonglong)local_res18 & 0xffffffff), 0);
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
  uVar6 = Gdiplus__Image__GetHeight((Image *)self->field_0x138);
  lVar1 = self->field_0x160;
  local_res8 = 0;
  uVar4 = *(uint *)(&DAT_180094f90 + uVar9 * 4);
  GhidraSub((void *)&(local_res18), 0, 4) = uVar6;
  GdipCreateMatrix(&local_res8);
  uVar2 = local_res8;
  ((int (*)(void*, float, float, int))(void*)GdipTranslateMatrix)((void*)local_res8, (float)local_res20, (float)uVar4, 0);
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
  uVar6 = Gdiplus__Image__GetHeight((Image *)self->field_0x130);
  uVar4 = Gdiplus__Image__GetWidth((Image *)self->field_0x130);
  lVar1 = self->field_0x158;
  local_res8 = 0;
  local_res18 = (RectF *)CONCAT44(GhidraSub((void *)&(local_res18), 4, 4),uVar4);
  uVar4 = *(uint *)(&DAT_180094f90 + uVar9 * 4);
  GdipCreateMatrix(&local_res8);
  uVar9 = local_res8;
  ((int (*)(void*, float, float, int))(void*)GdipTranslateMatrix)((void*)local_res8, (float)uVar5, (float)uVar4, 0);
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
  DrawDivider(self,param_1);
  return;
}

// ==========================================================================
// NavigationBar__DrawDivider
// Address: 180005af0   Size: 452 bytes
// Mangled: ?DrawDivider@NavigationBar@@AEAAXAEAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* private: void __cdecl NavigationBar__DrawDivider(class Gdiplus__Graphics & __ptr64) __ptr64 */

void __thiscall NavigationBar__DrawDivider(NavigationBar *self,Graphics *param_1)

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
  lVar3 = self->field_0x148;
  local_res8[0] = 0;
  iVar5 = GdipGetImageHeight(*(undefined8 *)(lVar3 + 8),local_res8);
  if (iVar5 != 0) {
    *(int *)(lVar3 + 0x10) = iVar5;
  }
  uVar6 = (ulonglong)local_res8[0];
  lVar3 = self->field_0x148;
  local_res8[0] = 0;
  iVar5 = GdipGetImageWidth(*(undefined8 *)(lVar3 + 8),local_res8);
  if (iVar5 != 0) {
    *(int *)(lVar3 + 0x10) = iVar5;
  }
  uVar7 = (ulonglong)local_res8[0];
  lVar3 = self->field_0x148;
  uVar1 = *(undefined4 *)(&DAT_180094f78 + (ulonglong)uVar4 * 4);
  uVar2 = *(undefined4 *)(&DAT_180094f80 + (ulonglong)uVar4 * 4);
  local_res8[0] = 0;
  iVar5 = GdipGetImageHeight(*(undefined8 *)(lVar3 + 8),local_res8);
  if (iVar5 != 0) {
    *(int *)(lVar3 + 0x10) = iVar5;
  }
  uVar8 = (ulonglong)local_res8[0];
  lVar3 = self->field_0x148;
  local_res8[0] = 0;
  iVar5 = GdipGetImageWidth(*(undefined8 *)(lVar3 + 8),local_res8);
  if (iVar5 != 0) {
    *(int *)(lVar3 + 0x10) = iVar5;
  }
  if (self->field_0x148 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined8 *)(self->field_0x148 + 8);
  }
  iVar5 = ((int (*)(void*, void*, float, float, float, float, float, float, float, float, int, void*, void*, void*))(void*)GdipDrawImageRectRect)(
                    *(void **)param_1->pad_0x0, (void*)uVar9,
                    *(float *)&uVar1, *(float *)&uVar2, (float)uVar7, (float)uVar6,
                    0.0f, 0.0f, (float)local_res8[0], (float)uVar8, 2, 0, 0, 0);
  if (iVar5 != 0) {
    *(int *)&param_1->field_0x8 = iVar5;
  }
  return;
}

// ==========================================================================
// NavigationBar__EnsureGraphicalObjects
// Address: 180005d7c   Size: 179 bytes
// Mangled: ?EnsureGraphicalObjects@NavigationBar@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl NavigationBar__EnsureGraphicalObjects(void) __ptr64 */

void __thiscall NavigationBar__EnsureGraphicalObjects(NavigationBar *self)

{
  uint uVar1;
  Ptr__Gdiplus_Bitmap *pPVar2;
  Ptr__Gdiplus_Bitmap *pPVar3;
  
  pPVar3 = (Ptr__Gdiplus_Bitmap *)&self->field_0x150;
  pPVar2 = (Ptr__Gdiplus_Bitmap *)&self->field_0x128;
  uVar1 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x178);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  pPVar3 = (Ptr__Gdiplus_Bitmap *)&self->field_0x158;
  pPVar2 = (Ptr__Gdiplus_Bitmap *)&self->field_0x130;
  uVar1 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x188);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  pPVar3 = (Ptr__Gdiplus_Bitmap *)&self->field_0x160;
  pPVar2 = (Ptr__Gdiplus_Bitmap *)&self->field_0x138;
  uVar1 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x198);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  pPVar3 = (Ptr__Gdiplus_Bitmap *)&self->field_0x168;
  pPVar2 = (Ptr__Gdiplus_Bitmap *)&self->field_0x140;
  uVar1 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x1a8);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  pPVar3 = (Ptr__Gdiplus_Bitmap *)&self->field_0x170;
  pPVar2 = (Ptr__Gdiplus_Bitmap *)&self->field_0x148;
  uVar1 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x1b8);
  EnsureBitmapAndBrush((ushort)uVar1,pPVar2,pPVar3);
  return;
}

// ==========================================================================
// NavigationBar__OnSysColorChange
// Address: 180005e38   Size: 422 bytes
// Mangled: ?OnSysColorChange@NavigationBar@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl NavigationBar__OnSysColorChange(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
NavigationBar__OnSysColorChange
          (NavigationBar *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = UIBase__ThemedImageResource__Update((ThemedImageResource *)&self->field_0x178);
  if (bVar1) {
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x128,(Bitmap *)0x0);
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x150,(Bitmap *)0x0);
    uVar2 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x178);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr__Gdiplus_Bitmap *)&self->field_0x128,
               (Ptr__Gdiplus_Bitmap *)&self->field_0x150);
  }
  bVar1 = UIBase__ThemedImageResource__Update((ThemedImageResource *)&self->field_0x188);
  if (bVar1) {
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x130,(Bitmap *)0x0);
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x158,(Bitmap *)0x0);
    uVar2 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x188);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr__Gdiplus_Bitmap *)&self->field_0x130,
               (Ptr__Gdiplus_Bitmap *)&self->field_0x158);
  }
  bVar1 = UIBase__ThemedImageResource__Update((ThemedImageResource *)&self->field_0x198);
  if (bVar1) {
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x138,(Bitmap *)0x0);
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x160,(Bitmap *)0x0);
    uVar2 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x198);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr__Gdiplus_Bitmap *)&self->field_0x138,
               (Ptr__Gdiplus_Bitmap *)&self->field_0x160);
  }
  bVar1 = UIBase__ThemedImageResource__Update((ThemedImageResource *)&self->field_0x1a8);
  if (bVar1) {
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x140,(Bitmap *)0x0);
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x168,(Bitmap *)0x0);
    uVar2 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x1a8);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr__Gdiplus_Bitmap *)&self->field_0x140,
               (Ptr__Gdiplus_Bitmap *)&self->field_0x168);
  }
  bVar1 = UIBase__ThemedImageResource__Update((ThemedImageResource *)&self->field_0x1b8);
  if (bVar1) {
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x148,(Bitmap *)0x0);
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x170,(Bitmap *)0x0);
    uVar2 = UIBase__ThemedImageResource__GetId((ThemedImageResource *)&self->field_0x1b8);
    EnsureBitmapAndBrush
              ((ushort)uVar2,(Ptr__Gdiplus_Bitmap *)&self->field_0x148,
               (Ptr__Gdiplus_Bitmap *)&self->field_0x170);
  }
  return 0;
}

// ==========================================================================
// NavigationBar__ProcessWindowMessage
// Address: 180006400   Size: 72 bytes
// Mangled: ?ProcessWindowMessage@NavigationBar@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl NavigationBar__ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
NavigationBar__ProcessWindowMessage
          (NavigationBar *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)&self->field_0xd0;
  iVar2 = NavigationBar___ProcessWindowMessage(self,param_1,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)&self->field_0xd0 = uVar1;
  return iVar2;
}

// ==========================================================================
// NavigationBar___ProcessWindowMessage
// Address: 180006450   Size: 1100 bytes
// Mangled: ?_ProcessWindowMessage@NavigationBar@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl NavigationBar___ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
NavigationBar___ProcessWindowMessage
          (NavigationBar *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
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
  this_00 = &self->field_0xb0;
  pHVar13 = (HWND__ *)param_3;
  if (param_2 == 1) {
    self->field_0xb8 =
         *(undefined8 *)((-(ulonglong)(this_00 != (undefined8 *)0x0) & (ulonglong)self) + 8);
    *param_5 = 0;
    uVar14 = *(undefined4 *)this_00;
  }
  else {
    uVar3 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var4 = UIBase__BufferedPainterHelper__NavigationBar__OnPaint
                        ((BufferedPainterHelper__NavigationBar *)this_00,uVar3,_Var12,param_3,
                         in_stack_ffffffffffffffc8);
      goto LAB_180006523;
    }
    if (param_2 == 0x8078) {
      _Var4 = UIBase__BufferedPainterHelper__NavigationBar__OnAppPvtPrintClient
                        ((BufferedPainterHelper__NavigationBar *)this_00,uVar3,param_3,param_4,
                         in_stack_ffffffffffffffc8);
      goto LAB_180006523;
    }
    if (param_2 == 0x318) {
      _Var4 = UIBase__BufferedPainterHelper__NavigationBar__OnPrintClient
                        ((BufferedPainterHelper__NavigationBar *)this_00,uVar3,param_3,param_4,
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
      UIBase__ChildWindowCompositionHelper__OnDwmCompositionChanged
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
    *(undefined4 *)&self->field_0xd0 = 1;
    _Var4 = NavigationBar__OnCreate(self,(tagCREATESTRUCTW *)param_1);
    *param_5 = _Var4;
  }
  else {
    if (param_2 == 5) {
      *(undefined4 *)&self->field_0xd0 = 1;
      NavigationBar__OnSize(self);
    }
    else {
      sVar9 = (short)param_3;
      sVar10 = (short)(param_3 >> 0x10);
      if (param_2 != 0x115) {
        if (param_2 == 0x201) {
          *(undefined4 *)&self->field_0xd0 = 1;
          (**(code **)(self->field_0x90 + 0x48))(&self->field_0x90);
          *param_5 = 0;
          return (uint)(*(int *)&self->field_0xd0 != 0);
        }
        if (param_2 == 0x82bc) {
          bVar2 = UIBase__ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                            ((ChildWindowCompositionHelper *)this_00);
          if ((!bVar2) && (sVar10 == 0)) {
            InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,1);
          }
          goto LAB_180006626;
        }
        if (param_2 == 0x400) {
          _Var4 = OnNavBarMouseCommand
                            (self,(uint)param_1,param_3,(__int64)pHVar13,in_stack_ffffffffffffffc8);
        }
        else {
          if (param_2 != 0x111) {
            if ((param_2 != 0x15) && (param_2 != 0x31a)) {
              return 0;
            }
            _Var4 = OnSysColorChange(self,(uint)param_1,_Var12,(__int64)pHVar13,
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
            uVar3 = GetWindowLongW((HWND)self->field_0x8,-0x14);
            MVar11 = 5 - ((uVar3 & 0x400000) != 0);
            TVar6 = 3 - ((uVar3 & 0x400000) != 0);
          }
          else if (sVar9 == -0x5bcd) {
            uVar3 = GetWindowLongW((HWND)self->field_0x8,-0x14);
            MVar11 = ((uVar3 & 0x400000) != 0) + 4;
            TVar6 = ((uVar3 & 0x400000) != 0) + 2;
          }
          else if (sVar9 == -0x5bed) {
            uVar7 = 3;
            if (sVar10 != 1) {
              uVar7 = 1;
            }
            ReportRotateDataToSqm(self,uVar7);
            TVar6 = 4;
            MVar11 = 9;
          }
          else if (sVar9 == -0x5bec) {
            uVar7 = 2;
            if (sVar10 != 1) {
              uVar7 = 0;
            }
            ReportRotateDataToSqm(self,uVar7);
            MVar11 = 8;
            TVar6 = 5;
          }
          else {
            if (sVar9 != -0x5beb) {
              if (sVar9 == -0x5bea) {
                _Var4 = OnZoom(self,(ushort)param_1,(ushort)_Var12,pHVar13,in_stack_ffffffffffffffc8
                              );
                goto LAB_180006523;
              }
              if (sVar9 == -0x5be9) {
                if ((longlong *)self->field_0xe0 == (longlong *)0x0) goto LAB_180006626;
                pcVar5 = *(code **)(*(longlong *)self->field_0xe0 + 0x30);
              }
              else if (sVar9 == -0x5be8) {
                if ((longlong *)self->field_0xe0 == (longlong *)0x0) goto LAB_180006626;
                pcVar5 = *(code **)(*(longlong *)self->field_0xe0 + 0x38);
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
                    _Var4 = HandleAcceleratorCommand(self,AVar8);
                    goto LAB_180006523;
                  }
                  plVar1 = (longlong *)self->field_0xe0;
                  if (plVar1 != (longlong *)0x0) {
                    typedef long (*SetZoomFn)(void *, float, int);
                    ((SetZoomFn)(*(void **)((char *)(*plVar1) + 0x40)))(plVar1, 100.0f, 0);
                  }
                  goto LAB_180006626;
                }
                if ((longlong *)self->field_0xe0 == (longlong *)0x0) goto LAB_180006626;
                pcVar5 = *(code **)(*(longlong *)self->field_0xe0 + 0x68);
              }
              (((code *)pcVar5))((longlong *)self->field_0xe0);
LAB_180006626:
              *param_5 = 0;
              return 1;
            }
            TVar6 = 6;
            MVar11 = 0xb;
          }
          _Var4 = HandleButtonCommand(self,TVar6,MVar11);
        }
LAB_180006523:
        *param_5 = _Var4;
        return 1;
      }
      *(undefined4 *)&self->field_0xd0 = 1;
      OnVScroll(self,(uint)param_3 & 0xffff,sVar10,(HWND__ *)param_4);
    }
    *param_5 = 0;
  }
  if (*(int *)&self->field_0xd0 == 0) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// NavigationBar__PreTranslateMessage
// Address: 180021ba0   Size: 90 bytes
// Mangled: ?PreTranslateMessage@NavigationBar@@UEAA_NPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __cdecl NavigationBar__PreTranslateMessage(struct tagMSG * __ptr64) __ptr64
    */

bool __thiscall NavigationBar__PreTranslateMessage(NavigationBar *self,tagMSG *param_1)

{
  BOOL BVar1;
  int iVar2;
  bool bVar3;
  
  BVar1 = IsWindow(*(HWND *)(self[-1].pad_0x270 + 8));
  if ((BVar1 == 0) || ((HACCEL)self->field_0x68 == (HACCEL)0x0)) {
    bVar3 = false;
  }
  else {
    iVar2 = TranslateAcceleratorW
                      (*(HWND *)(self[-1].pad_0x270 + 8),(HACCEL)self->field_0x68,param_1);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ==========================================================================
// NavigationBar__dtor_NavigationBar
// Address: 18002398c   Size: 669 bytes
// Mangled: ??1NavigationBar@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl NavigationBar__dtor_NavigationBar(void) __ptr64 */

void __thiscall NavigationBar__dtor_NavigationBar(NavigationBar *self)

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
  NavigationBar__SetZoomable((NavigationBar *)&self->field_0x90,(IZoomable *)0x0);
  dVar2 = (double)_o_floor(0);
  DVar3 = GetTickCount();
  if ((*(int *)(self->pad_0x298 + 0xc) != 0) && (uVar7 = *(ulong *)&self->field_0x2a8, uVar7 != 0))
  {
    local_res10[0] = 0;
    local_res8[0] = 0;
    uVar6 = uVar7;
    pCVar4 = ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__GetNode((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)&self->field_0x2b0,uVar7,local_res10,local_res8,&local_res18);
    if (pCVar4 == (CNode *)0x0) {
      iVar1 = *(int *)(self->pad_0x298 + 0xc);
      uVar6 = uVar7;
      puVar5 = ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__operator_index((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                             *)&self->field_0x2b0,uVar7);
      *puVar5 = DVar3 - iVar1;
    }
    else {
      *(DWORD *)(pCVar4 + 4) = *(int *)(pCVar4 + 4) + (DVar3 - *(int *)(self->pad_0x298 + 0xc));
    }
  }
  *(DWORD *)(self->pad_0x298 + 0xc) = DVar3;
  *(int *)&self->field_0x2a8 = (int)dVar2;
  ReportZoomDataToSqm(self);
  ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)&self->field_0x2b0);
  UIControls__PopupSlider__dtor_PopupSlider((PopupSlider *)&self->field_0x1c8);
  if ((undefined8 *)self->field_0x170 != (undefined8 *)0x0) {
    (*(code *)**(undefined8 **)self->field_0x170)((void *)self->field_0x170, 1);
    self->field_0x170 = 0;
  }
  if ((undefined8 *)self->field_0x168 != (undefined8 *)0x0) {
    (*(code *)**(undefined8 **)self->field_0x168)((void *)self->field_0x168, 1);
    self->field_0x168 = 0;
  }
  if ((undefined8 *)self->field_0x160 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)self->field_0x160)();
    self->field_0x160 = 0;
  }
  if ((undefined8 *)self->field_0x158 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)self->field_0x158)();
    self->field_0x158 = 0;
  }
  if ((undefined8 *)self->field_0x150 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)self->field_0x150)();
    self->field_0x150 = 0;
  }
  if ((undefined8 *)self->field_0x148 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)self->field_0x148)();
    self->field_0x148 = 0;
  }
  if ((undefined8 *)self->field_0x140 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)self->field_0x140)();
    self->field_0x140 = 0;
  }
  if ((undefined8 *)self->field_0x138 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)self->field_0x138)();
    self->field_0x138 = 0;
  }
  if ((undefined8 *)self->field_0x130 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)self->field_0x130)();
    self->field_0x130 = 0;
  }
  if ((undefined8 *)self->field_0x128 != (undefined8 *)0x0) {
    uVar6 = 1;
    (*(code *)**(undefined8 **)self->field_0x128)();
    self->field_0x128 = 0;
  }
  if ((ButtonListFactory *)self->field_0x120 != (ButtonListFactory *)0x0) {
    ButtonListFactory___scalar_deleting_destructor_((ButtonListFactory *)self->field_0x120,uVar6);
    self->field_0x120 = 0;
  }
  if ((longlong *)self->field_0xe0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xe0 + 0x10))(self->field_0xe0);
  }
  if ((longlong *)self->field_0xd8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xd8 + 0x10))(self->field_0xd8);
  }
  if (*(char *)&self->field_0x88 != '\0') {
    *(undefined1 *)&self->field_0x88 = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x60);
  }
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// NavigationBar__SetZoomable
// Address: 180023c30   Size: 172 bytes
// Mangled: ?SetZoomable@NavigationBar@@UEAAJPEAVIZoomable@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl NavigationBar__SetZoomable(class IZoomable * __ptr64) __ptr64 */

long __thiscall NavigationBar__SetZoomable(NavigationBar *self,IZoomable *param_1)

{
  undefined8 *puVar1;
  undefined1 *this_00;
  IZoomable *This;
  longlong *plVar2;
  
  puVar1 = &self->field_0x50;
  This = (IZoomable *)*puVar1;
  if (This != param_1) {
    this_00 = self[-1].pad_0x270;
    if (This != (IZoomable *)0x0) {
      (**(code **)(*(longlong *)This + 0x20))
                (This,-(ulonglong)(this_00 != (undefined1 *)0x0) & (ulonglong)&self->field_0x8);
    }
    if ((IZoomable *)*puVar1 != param_1) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
    }
    plVar2 = (longlong *)*puVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x18))
                (plVar2,-(ulonglong)(this_00 != (undefined1 *)0x0) & (ulonglong)&self->field_0x8);
    }
    UpdateZoomBarFromZoomable((NavigationBar *)this_00,true);
    UpdateButtonsFromZoomable((NavigationBar *)this_00);
  }
  return 0;
}

// ==========================================================================
// NavigationBar__EnableCommand
// Address: 180023e00   Size: 274 bytes
// Mangled: ?EnableCommand@NavigationBar@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__EnableCommand(enum ModularWindowCommand,bool,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
NavigationBar__EnableCommand
          (NavigationBar *self,ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  long lVar1;
  int iVar2;
  ModularWindowCommand *pMVar3;
  
  if (self->field_0x38 == 0) {
    lVar1 = -0x7ffbfff9;
  }
  else {
    switch(param_1) {
    case 2:
      EnableButtonIfInitialized((NavigationBar *)&self[-1].field_0x260,1,param_2);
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
      self->pad_0x1d8[(longlong)iVar2 + 0x80] = param_2;
      lVar1 = 0;
      break;
    case 4:
      EnableButtonIfInitialized((NavigationBar *)&self[-1].field_0x260,2,param_2);
      lVar1 = 0;
      break;
    case 5:
      EnableButtonIfInitialized((NavigationBar *)&self[-1].field_0x260,3,param_2);
      lVar1 = 0;
      break;
    case 8:
      *(undefined4 *)(self->pad_0x1d8 + 0x24) = 0;
      EnableButtonIfInitialized((NavigationBar *)&self[-1].field_0x260,5,param_2);
      lVar1 = 0;
      break;
    case 9:
      *(undefined4 *)(self->pad_0x1d8 + 0x24) = 0;
      EnableButtonIfInitialized((NavigationBar *)&self[-1].field_0x260,4,param_2);
      lVar1 = 0;
      break;
    case 0xb:
      EnableButtonIfInitialized((NavigationBar *)&self[-1].field_0x260,6,param_2);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// NavigationBar__UpdateButtonsFromZoomable
// Address: 180028e04   Size: 329 bytes
// Mangled: ?UpdateButtonsFromZoomable@NavigationBar@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl NavigationBar__UpdateButtonsFromZoomable(void) __ptr64 */

void __thiscall NavigationBar__UpdateButtonsFromZoomable(NavigationBar *self)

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
  plVar1 = (longlong *)self->field_0xe0;
  if ((plVar1 != (longlong *)0x0) && (self->field_0xf0 != 0)) {
    local_res10[0] = '\0';
    iVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,local_res10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    local_res8[0] = '\0';
    iVar2 = (**(code **)(*(longlong *)self->field_0xe0 + 0x60))
                      ((longlong *)self->field_0xe0,local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    BVar3 = IsWindow(*(HWND *)(*(longlong *)(self->field_0xf0 + 8) + 0xf60));
    if (BVar3 != 0) {
      ButtonList__EnableButton((ButtonList *)self->field_0xf0,7,local_res10[0] != '\0');
    }
    BVar3 = IsWindow(*(HWND *)((longlong)*(int *)&self->field_0xe8 * 0x230 + 0x10 +
                              *(longlong *)(self->field_0xf0 + 8)));
    if (BVar3 != 0) {
      iVar2 = *(int *)&self->field_0xe8;
      uVar4 = IsZoomableActualSize((longlong *)self->field_0xe0);
      if ((local_res8[0] == '\0') || ((iVar2 == 8 && ((char)uVar4 == '\0')))) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      ButtonList__EnableButton
                ((ButtonList *)self->field_0xf0,*(TypeOfButton *)&self->field_0xe8,bVar6);
      if (iVar2 == 8) {
        if ((local_res8[0] == '\0') || ((char)uVar4 != '\0')) {
          bVar5 = true;
        }
        SetFitViewOrActualSizeButton(self,bVar5);
      }
    }
  }
  return;
}

// ==========================================================================
// NavigationBar__HandleButtonCommand
// Address: 18002c12c   Size: 166 bytes
// Mangled: ?HandleButtonCommand@NavigationBar@@AEAA_JW4TypeOfButton@@W4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl NavigationBar__HandleButtonCommand(enum TypeOfButton,enum
   ModularWindowCommand) __ptr64 */

__int64 __thiscall
NavigationBar__HandleButtonCommand
          (NavigationBar *self,TypeOfButton param_1,ModularWindowCommand param_2)

{
  longlong lVar1;
  BOOL BVar2;
  int iVar3;
  
  lVar1 = *(longlong *)(self->field_0xf0 + 8);
  BVar2 = IsWindow(*(HWND *)((longlong)(int)param_1 * 0x230 + 0x10 + lVar1));
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  BVar2 = IsWindowEnabled(*(HWND *)((longlong)(int)param_1 * 0x230 + 0x10 + lVar1));
  if (BVar2 != 0) {
    iVar3 = (**(code **)(*(longlong *)self->field_0xd8 + 0x60))
                      ((longlong *)self->field_0xd8,param_2,0);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
  }
  return 0;
}

// ==========================================================================
// NavigationBar__ReportZoomDataToSqm
// Address: 18002e720   Size: 179 bytes
// Mangled: ?ReportZoomDataToSqm@NavigationBar@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl NavigationBar__ReportZoomDataToSqm(void) __ptr64 */

void __thiscall NavigationBar__ReportZoomDataToSqm(NavigationBar *self)

{
  undefined8 *this_00;
  ulong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  
  this_00 = &self->field_0x2b0;
  if (self->field_0x2b8 != 0) {
    for (uVar3 = 0; (uint)uVar3 < *(uint *)&self->field_0x2c0; uVar3 = (ulonglong)((uint)uVar3 + 1))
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
      Sqm__AddToStream(0x651,*puVar4,puVar4[1]);
      if (puVar4 == (ulong *)0x0) goto LAB_18002e7ad;
      puVar1 = *(ulong **)(puVar4 + 2);
      puVar5 = puVar1;
    } while (puVar1 != (ulong *)0x0);
    uVar3 = (ulonglong)puVar4[4] % (ulonglong)*(uint *)&self->field_0x2c0;
    do {
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      puVar5 = puVar1;
      if (*(uint *)&self->field_0x2c0 <= uVar2) break;
      puVar5 = *(ulong **)(*this_00 + uVar3 * 8);
    } while (puVar5 == (ulong *)0x0);
    goto LAB_18002e7a8;
  }
LAB_18002e7ad:
  ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)this_00);
  *(undefined4 *)(self->pad_0x298 + 0xc) = 0;
  *(undefined4 *)&self->field_0x2a8 = 0;
  return;
}

// ==========================================================================
// NavigationBar__EnableButtonIfInitialized
// Address: 1800326fc   Size: 26 bytes
// Mangled: ?EnableButtonIfInitialized@NavigationBar@@AEAAXW4TypeOfButton@@_N@Z
// ==========================================================================
/* private: void __cdecl NavigationBar__EnableButtonIfInitialized(enum TypeOfButton,bool) __ptr64 */

void __thiscall
NavigationBar__EnableButtonIfInitialized(NavigationBar *self,TypeOfButton param_1,bool param_2)

{
  if ((ButtonList *)self->field_0xf0 != (ButtonList *)0x0) {
    ButtonList__EnableButton((ButtonList *)self->field_0xf0,param_1,param_2);
  }
  return;
}

// ==========================================================================
// NavigationBar__RecordZoomPercentageForSqm
// Address: 18003670c   Size: 168 bytes
// Mangled: ?RecordZoomPercentageForSqm@NavigationBar@@AEAAXM@Z
// ==========================================================================
/* private: void __cdecl NavigationBar__RecordZoomPercentageForSqm(float) __ptr64 */

void __thiscall NavigationBar__RecordZoomPercentageForSqm(NavigationBar *self,float param_1)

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
  iVar1 = *(int *)(self->pad_0x298 + 0xc);
  if ((iVar1 != 0) && (uVar5 = *(ulong *)&self->field_0x2a8, uVar5 != 0)) {
    local_res8[0] = 0;
    local_res10[0] = 0;
    pCVar3 = ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__GetNode((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)&self->field_0x2b0,uVar5,local_res8,local_res10,local_res18);
    if (pCVar3 == (CNode *)0x0) {
      puVar4 = ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__operator_index((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                             *)&self->field_0x2b0,uVar5);
      *puVar4 = DVar2 - iVar1;
    }
    else {
      *(DWORD *)(pCVar3 + 4) = *(int *)(pCVar3 + 4) + (DVar2 - iVar1);
    }
  }
  *(DWORD *)(self->pad_0x298 + 0xc) = DVar2;
  *(int *)&self->field_0x2a8 = (int)dVar6;
  return;
}

// ==========================================================================
// NavigationBar__DeferSetRect
// Address: 180058fb0   Size: 9 bytes
// Mangled: ?DeferSetRect@NavigationBar@@UEAAJPEBUtagRECT@@_NPEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__DeferSetRect(struct tagRECT const * __ptr64,bool,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
NavigationBar__DeferSetRect(NavigationBar *self,tagRECT *param_1,bool param_2,void **param_3)

{
  long lVar1;
  
  lVar1 = ModularWindow__BaseChildImpl__PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0__BaseDeferSetRect((BaseChildImpl__PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0
                              *)&self[-1].field_0x2b8,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// NavigationBar__Create
// Address: 180073cb0   Size: 9 bytes
// Mangled: ?Create@NavigationBar@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__Create(struct HWND__ * __ptr64) __ptr64 */

long __thiscall NavigationBar__Create(NavigationBar *self,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = ModularWindow__BaseChildImpl__NavigationBar_ATL_CWindowImpl_NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate((BaseChildImpl__NavigationBar_ATL_CWindowImpl_NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
                        *)&self[-1].field_0x2b8,param_1);
  return lVar1;
}

// ==========================================================================
// NavigationBar__CreateGhidraQ_adjustor{72}
// Address: 180073cc0   Size: 9 bytes
// Mangled: ?Create@NavigationBar@@WEI@EAAJPEAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl NavigationBar__CreateGhidraQ_adjustor{72} (struct HWND__ *
   __ptr64) __ptr64 */

long __thiscall NavigationBar__Create_adjustor_72__(NavigationBar *self,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = NavigationBar__Create((NavigationBar *)&self[-1].field_0x2b8,param_1);
  return lVar1;
}

// ==========================================================================
// NavigationBar__GetMinimumSizeGhidraQ_adjustor{72}
// Address: 180073e70   Size: 9 bytes
// Mangled: ?GetMinimumSize@NavigationBar@@WEI@EAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl NavigationBar__GetMinimumSizeGhidraQ_adjustor{72} (struct tagSIZE
   * __ptr64) __ptr64 */

long __thiscall NavigationBar__GetMinimumSize_adjustor_72__(NavigationBar *self,tagSIZE *param_1)

{
  long lVar1;
  
  lVar1 = NavigationBar__GetMinimumSize((NavigationBar *)&self[-1].field_0x2b8,param_1);
  return lVar1;
}

// ==========================================================================
// NavigationBar__SetFocus
// Address: 1800746c0   Size: 30 bytes
// Mangled: ?SetFocus@NavigationBar@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__SetFocus(void) __ptr64 */

long __thiscall NavigationBar__SetFocus(NavigationBar *self)

{
  ::SetFocus(*(HWND *)(self[-1].pad_0x270 + 8));
  return 0;
}

// ==========================================================================
// NavigationBar__NavigationBar
// Address: 1800746e8   Size: 719 bytes
// Mangled: ??0NavigationBar@@QEAA@XZ
// ==========================================================================
/* public: __cdecl NavigationBar__NavigationBar(void) __ptr64 */

NavigationBar * __thiscall NavigationBar__NavigationBar(NavigationBar *self)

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
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x40 = pcVar1;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  *(undefined1 *)&self->field_0x88 = 0;
  *(undefined ***)self->pad_0x0 =
       &NavigationBar___vftable__for__ATL__CWindowImpl__NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &IDisplayControlEventSink___vftable_;
  self->field_0x50 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &INavigationBar___vftable_;
  self->field_0x98 = &IZoomableEventSink___vftable_;
  self->field_0xa0 = &IDisplayControlEventSink___vftable_;
  self->field_0xb8 = 0;
  *(undefined2 *)&self->field_0xc0 = 0;
  *(undefined1 *)&self->field_0xc8 = 1;
  self->field_0xd8 = 0;
  self->field_0xe0 = 0;
  *(undefined4 *)&self->field_0xe8 = 8;
  self->field_0xf0 = 0;
  self->field_0xf8 = 0;
  self->field_0x120 = 0;
  self->field_0x128 = 0;
  self->field_0x130 = 0;
  self->field_0x138 = 0;
  self->field_0x140 = 0;
  self->field_0x148 = 0;
  self->field_0x150 = 0;
  self->field_0x158 = 0;
  self->field_0x160 = 0;
  self->field_0x168 = 0;
  self->field_0x170 = 0;
  self->field_0x178 = 0;
  *(undefined4 *)&self->field_0x180 = 0;
  *(undefined2 *)((longlong)&self->field_0x180 + 4) = 0x100;
  self->field_0x188 = 0;
  *(undefined4 *)&self->field_0x190 = 0;
  *(undefined2 *)((longlong)&self->field_0x190 + 4) = 0x100;
  self->field_0x198 = 0;
  *(undefined4 *)&self->field_0x1a0 = 0;
  *(undefined2 *)((longlong)&self->field_0x1a0 + 4) = 0x100;
  self->field_0x1a8 = 0;
  *(undefined4 *)&self->field_0x1b0 = 0;
  *(undefined2 *)((longlong)&self->field_0x1b0 + 4) = 0x100;
  self->field_0x1b8 = 0;
  *(undefined4 *)&self->field_0x1c0 = 0;
  *(undefined2 *)((longlong)&self->field_0x1c0 + 4) = 0x100;
  UIControls__PopupSlider__PopupSlider((PopupSlider *)&self->field_0x1c8);
  *(undefined1 *)&self->field_0x290 = 0;
  *(undefined4 *)(self->pad_0x298 + 4) = 0;
  *(undefined8 *)(self->pad_0x298 + 0xc) = 0;
  ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
            ((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
              *)&self->field_0x2b0,in_EDX,0.75,0.25,2.25,in_stack_ffffffffffffffd0);
  uVar2 = GetDpiOffset();
  uVar4 = (ulonglong)uVar2;
  UIBase__ThemedImageResource__Initialize
            ((ThemedImageResource *)&self->field_0x178,*(uint *)(&DAT_180094f38 + uVar4 * 4),
             *(uint *)(&DAT_180094f40 + uVar4 * 4),*(uint *)(&DAT_180094f28 + uVar4 * 4));
  UIBase__ThemedImageResource__Initialize
            ((ThemedImageResource *)&self->field_0x188,*(uint *)(&DAT_180094f30 + uVar4 * 4),
             *(uint *)(&DAT_180094f18 + uVar4 * 4),*(uint *)(&DAT_180094f20 + uVar4 * 4));
  UIBase__ThemedImageResource__Initialize
            ((ThemedImageResource *)&self->field_0x198,*(uint *)(&DAT_180094f08 + uVar4 * 4),
             *(uint *)(&DAT_180094f10 + uVar4 * 4),*(uint *)(&DAT_180094ef8 + uVar4 * 4));
  UIBase__ThemedImageResource__Initialize
            ((ThemedImageResource *)&self->field_0x1a8,*(uint *)(&DAT_180094ed8 + uVar4 * 4),
             *(uint *)(&DAT_180094ee0 + uVar4 * 4),*(uint *)(&DAT_180094ed0 + uVar4 * 4));
  UIBase__ThemedImageResource__Initialize
            ((ThemedImageResource *)&self->field_0x1b8,*(uint *)(&DAT_180094f00 + uVar4 * 4),
             *(uint *)(&DAT_180094ee8 + uVar4 * 4),*(uint *)(&DAT_180094ef0 + uVar4 * 4));
  puVar3 = (undefined1 *)&self->field_0x2f8;
  *(undefined1 *)((longlong)&self->field_0xc0 + 1) = 1;
  do {
    *puVar3 = 1;
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 2);
  return self;
}

// ==========================================================================
// NavigationBar__GetCommandData
// Address: 180074b00   Size: 41 bytes
// Mangled: ?GetCommandData@NavigationBar@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__GetCommandData(enum ModularWindowCommand,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
NavigationBar__GetCommandData(NavigationBar *self,ModularWindowCommand param_1,tagVARIANT *param_2)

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
// NavigationBar__GetMinimumSize
// Address: 180074b30   Size: 62 bytes
// Mangled: ?GetMinimumSize@NavigationBar@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__GetMinimumSize(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall NavigationBar__GetMinimumSize(NavigationBar *self,tagSIZE *param_1)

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
// NavigationBar__HandleAcceleratorCommand
// Address: 180074bc8   Size: 57 bytes
// Mangled: ?HandleAcceleratorCommand@NavigationBar@@AEAA_JW4AcceleratorCommand@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl NavigationBar__HandleAcceleratorCommand(enum
   NavigationBar__AcceleratorCommand) __ptr64 */

__int64 __thiscall
NavigationBar__HandleAcceleratorCommand(NavigationBar *self,AcceleratorCommand param_1)

{
  if (self->pad_0x2c8[(longlong)(int)param_1 + 0x30] != '\0') {
    (**(code **)(*(longlong *)self->field_0xd8 + 0x60))
              ((longlong *)self->field_0xd8,(&DAT_180093258)[(int)param_1],0);
  }
  return 0;
}

// ==========================================================================
// NavigationBar__NavigateNext
// Address: 180074c70   Size: 32 bytes
// Mangled: ?NavigateNext@NavigationBar@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__NavigateNext(void) __ptr64 */

long __thiscall NavigationBar__NavigateNext(NavigationBar *self)

{
  HandleButtonCommand((NavigationBar *)self[-1].pad_0x270,2,4);
  return 0;
}

// ==========================================================================
// NavigationBar__NavigatePrevious
// Address: 180074ca0   Size: 32 bytes
// Mangled: ?NavigatePrevious@NavigationBar@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__NavigatePrevious(void) __ptr64 */

long __thiscall NavigationBar__NavigatePrevious(NavigationBar *self)

{
  HandleButtonCommand((NavigationBar *)self[-1].pad_0x270,3,5);
  return 0;
}

// ==========================================================================
// NavigationBar__OnCreate
// Address: 180074dd0   Size: 353 bytes
// Mangled: ?OnCreate@NavigationBar@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: __int64 __cdecl NavigationBar__OnCreate(struct tagCREATESTRUCTW * __ptr64) __ptr64 */

__int64 __thiscall NavigationBar__OnCreate(NavigationBar *self,tagCREATESTRUCTW *param_1)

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
  puVar2 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_res10,0x1056)
  ;
  lpString = (LPCWSTR)*puVar2;
  SetWindowTextW((HWND)self->field_0x8,lpString);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res10);
  uVar6 = CONCAT71((int7)((ulonglong)lpString >> 8),1);
  pBVar3 = BasePrivate__New(0x13c8,true);
  if (pBVar3 != (ButtonListFactory *)0x0) {
    uVar1 = self->field_0x8;
    *(undefined8 *)pBVar3->pad_0x0 = uVar1;
    uVar6 = 0x230;
    in_R8 = (_func_void_ButtonList_ptr *)0x9;
    _eh_vector_constructor_iterator_
              (&pBVar3->field_0x8,0x230,9,
               UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__ButtonExTransparentBack__NavBarBitMapOnlyButton,
               UIControls__ButtonExTransparentBack__NavBarBitMapOnlyButton__dtor_ButtonExTransparentBack__NavBarBitMapOnlyButton);
    pBVar3->field_0x13b8 = uVar1;
    pBVar3->field_0x13c0 = 0;
  }
  this_00 = (ButtonListFactory *)self->field_0x120;
  if (this_00 != pBVar3) {
    if (this_00 != (ButtonListFactory *)0x0) {
      ButtonListFactory___scalar_deleting_destructor_(this_00,(uint)uVar6);
    }
    self->field_0x120 = pBVar3;
  }
  uVar5 = (undefined1)uVar6;
  if (self->field_0xf8 == 0) {
    uVar5 = 0x36;
    pHVar4 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x1036);
    self->field_0xf8 = pHVar4;
    if (pHVar4 == (HACCEL)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
  }
  if (self->field_0x8 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  self->field_0x268 = self->field_0x8;
  puVar2 = &((ButtonListFactory *)self->field_0x120)->field_0x13c0;
  if (*puVar2 == 0) {
    puVar7 = puVar2;
    ButtonListFactory__CreateButtonList
              ((ButtonListFactory *)self->field_0x120,(ButtonList **)puVar2,in_R8);
    uVar5 = SUB81(puVar7,0);
  }
  this_01 = (ButtonList *)*puVar2;
  ButtonList__LayoutButtons(this_01);
  ButtonList__ShowAllButtons(this_01,(bool)uVar5);
  self->field_0xf0 = this_01;
  UpdateButtonsFromZoomable(self);
  return 0;
}

// ==========================================================================
// NavigationBar__OnNavBarMouseCommand
// Address: 180074f48   Size: 36 bytes
// Mangled: ?OnNavBarMouseCommand@NavigationBar@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl NavigationBar__OnNavBarMouseCommand(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
NavigationBar__OnNavBarMouseCommand
          (NavigationBar *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  if ((short)(param_2 >> 0x10) == -0x5bea) {
    ShowZoomSlider(self,true);
  }
  return 0;
}

// ==========================================================================
// NavigationBar__OnSize
// Address: 180074f74   Size: 49 bytes
// Mangled: ?OnSize@NavigationBar@@AEAAXIVCSize@@@Z
// ==========================================================================
/* private: void __cdecl NavigationBar__OnSize(unsigned int,class CSize) __ptr64 */

void __thiscall NavigationBar__OnSize(NavigationBar *self)

{
  if (((self->field_0xd8 != 0) && (self->field_0xf8 != 0)) &&
     ((ButtonList *)self->field_0xf0 != (ButtonList *)0x0)) {
    ButtonList__LayoutButtons((ButtonList *)self->field_0xf0);
  }
  return;
}

// ==========================================================================
// NavigationBar__OnVScroll
// Address: 180074fac   Size: 205 bytes
// Mangled: ?OnVScroll@NavigationBar@@AEAAXHFPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl NavigationBar__OnVScroll(int,short,struct HWND__ * __ptr64) __ptr64 */

void __thiscall
NavigationBar__OnVScroll(NavigationBar *self,int param_1,short param_2,HWND__ *param_3)

{
  int iVar1;
  LRESULT LVar2;
  typedef long (*SetZoomFn)(void *, float, int);
  
  if ((param_3 == (HWND__ *)self->field_0x1d0) && ((longlong *)self->field_0xe0 != (longlong *)0x0))
  {
    SetZoomFn fn = (SetZoomFn)(*(void **)((char *)(*(longlong *)self->field_0xe0) + 0x40));
    if ((param_1 == 5) || (param_1 == 4)) {
      iVar1 = fn((void *)self->field_0xe0, (float)param_2, 1);
      if (iVar1 < 0) {
        Base__Throw(iVar1);
      }
    }
    if (((uint)param_1 < 4) || (param_1 == 8)) {
      LVar2 = SendMessageW((HWND)self->field_0x1d0,0x400,0,0);
      iVar1 = fn((void *)self->field_0xe0, (float)(int)LVar2, 0);
      if (iVar1 < 0) {
        Base__Throw(iVar1);
      }
    }
  }
  return;
}

// ==========================================================================
// NavigationBar__OnZoom
// Address: 18007508c   Size: 21 bytes
// Mangled: ?OnZoom@NavigationBar@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl NavigationBar__OnZoom(unsigned short,unsigned short,struct HWND__ *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
NavigationBar__OnZoom
          (NavigationBar *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  ShowZoomSlider(self,false);
  return 0;
}

// ==========================================================================
// NavigationBar__OnZoomableIsZoomSupportedChanged
// Address: 1800750b0   Size: 42 bytes
// Mangled: ?OnZoomableIsZoomSupportedChanged@NavigationBar@@UEAAJPEAVIZoomable@@E@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__OnZoomableIsZoomSupportedChanged(class IZoomable *
   __ptr64,unsigned char) __ptr64 */

long __thiscall
NavigationBar__OnZoomableIsZoomSupportedChanged
          (NavigationBar *self,IZoomable *param_1,uchar param_2)

{
  UpdateZoomBarFromZoomable((NavigationBar *)&self[-1].field_0x268,true);
  UpdateButtonsFromZoomable((NavigationBar *)&self[-1].field_0x268);
  return 0;
}

// ==========================================================================
// NavigationBar__OnZoomableIsZoomedToBestFitChanged
// Address: 1800750f0   Size: 26 bytes
// Mangled: ?OnZoomableIsZoomedToBestFitChanged@NavigationBar@@UEAAJPEAVIZoomable@@E@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__OnZoomableIsZoomedToBestFitChanged(class IZoomable *
   __ptr64,unsigned char) __ptr64 */

long __thiscall
NavigationBar__OnZoomableIsZoomedToBestFitChanged
          (NavigationBar *self,IZoomable *param_1,uchar param_2)

{
  UpdateButtonsFromZoomable((NavigationBar *)&self[-1].field_0x268);
  return 0;
}

// ==========================================================================
// NavigationBar__OnZoomableMinZoomLevelChanged
// Address: 180075120   Size: 28 bytes
// Mangled: ?OnZoomableMinZoomLevelChanged@NavigationBar@@UEAAJPEAVIZoomable@@M@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__OnZoomableMinZoomLevelChanged(class IZoomable *
   __ptr64,float) __ptr64 */

long __thiscall
NavigationBar__OnZoomableMinZoomLevelChanged(NavigationBar *self,IZoomable *param_1,float param_2)

{
  UpdateZoomBarFromZoomable((NavigationBar *)&self[-1].field_0x268,true);
  return 0;
}

// ==========================================================================
// NavigationBar__ReportRotateDataToSqm
// Address: 180075148   Size: 116 bytes
// Mangled: ?ReportRotateDataToSqm@NavigationBar@@AEAAXK@Z
// ==========================================================================
/* private: void __cdecl NavigationBar__ReportRotateDataToSqm(unsigned long) __ptr64 */

void __thiscall NavigationBar__ReportRotateDataToSqm(NavigationBar *self,ulong param_1)

{
  int iVar1;
  
  Sqm__AddToStream(0x64e,param_1);
  iVar1 = 0x5a;
  if ((param_1 - 1 & 0xfffffffd) == 0) {
    iVar1 = -0x5a;
  }
  if ((*(int *)(self->pad_0x298 + 4) != 0) && (*(int *)(self->pad_0x298 + 4) != iVar1)) {
    Sqm__Increment(0x650,1);
  }
  *(int *)(self->pad_0x298 + 4) = iVar1;
  return;
}

// ==========================================================================
// NavigationBar__SetCallback
// Address: 1800751d0   Size: 20 bytes
// Mangled: ?SetCallback@NavigationBar@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationBar__SetCallback(struct IModularWindow * __ptr64) __ptr64
    */

long __thiscall NavigationBar__SetCallback(NavigationBar *self,IModularWindow *param_1)

{
  ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0x38,param_1);
  return 0;
}

// ==========================================================================
// NavigationBar__SetFitViewOrActualSizeButton
// Address: 1800751ec   Size: 331 bytes
// Mangled: ?SetFitViewOrActualSizeButton@NavigationBar@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl NavigationBar__SetFitViewOrActualSizeButton(bool) __ptr64 */

void __thiscall NavigationBar__SetFitViewOrActualSizeButton(NavigationBar *self,bool param_1)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  ButtonExTransparentBack__NavBarBitMapOnlyButton *this_00;
  ulonglong uVar4;
  int dwNewLong;
  uint uVar5;
  uint uVar6;
  ushort *local_res8;
  
  BVar1 = IsWindow(*(HWND *)((longlong)*(int *)&self->field_0xe8 * 0x230 + 0x10 +
                            *(longlong *)(self->field_0xf0 + 8)));
  if ((BVar1 != 0) && (*(int *)&self->field_0xe8 == 8)) {
    this_00 = ButtonFactory__GetButton(*(ButtonFactory **)(self->field_0xf0 + 8),8);
    dwNewLong = (-(uint)param_1 & 0xffffffea) + 0xa430;
    iVar2 = GetDlgCtrlID(*(HWND *)(this_00->pad_0x0 + 8));
    if (dwNewLong != iVar2) {
      Base__ResourceString__ResourceString
                ((ResourceString *)&local_res8,(-(uint)param_1 & 0xffffffc9) + 0x1054);
      UIControls__ButtonEx__SetToolTip((ButtonEx *)this_00,local_res8);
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
      UIControls__ButtonEx__SetImage
                ((ButtonEx *)this_00,uVar3,uVar5,uVar6,*(EImagePlacement *)(this_00->pad_0xc8 + 8),
                 *(int *)this_00->pad_0xf0);
      SetWindowLongW(*(HWND *)(this_00->pad_0x0 + 8),-0xc,dwNewLong);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// NavigationBar__ShowZoomSlider
// Address: 180075340   Size: 366 bytes
// Mangled: ?ShowZoomSlider@NavigationBar@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl NavigationBar__ShowZoomSlider(bool) __ptr64 */

void __thiscall NavigationBar__ShowZoomSlider(NavigationBar *self,bool param_1)

{
  LPCWSTR lpString;
  DWORD DVar1;
  BOOL BVar2;
  undefined8 *puVar3;
  ButtonExTransparentBack__NavBarBitMapOnlyButton *pBVar4;
  undefined1 auStack_48[32];
  tagPOINT local_28;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  UIControls__PopupSlider__EnsureCreation((PopupSlider *)&self->field_0x1c8);
  UpdateZoomBarFromZoomable(self,false);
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
    pBVar4 = ButtonFactory__GetButton(*(ButtonFactory **)(self->field_0xf0 + 8),7);
    GetWindowRect(*(HWND *)(pBVar4->pad_0x0 + 8),&local_20);
    local_28.y = (local_20.bottom + local_20.top) / 2;
    local_28.x = (local_20.left + local_20.right) / 2;
  }
  puVar3 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_20,0xfb4);
  lpString = (LPCWSTR)*puVar3;
  if (lpString == (LPCWSTR)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  BVar2 = IsWindow((HWND)self->field_0x260);
  if (BVar2 != 0) {
    SetWindowTextW((HWND)self->field_0x260,lpString);
  }
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x280,(ushort *)lpString);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_20);
  pBVar4 = ButtonFactory__GetButton(*(ButtonFactory **)(self->field_0xf0 + 8),7);
  UIControls__PopupSlider__ShowAtPoint
            ((PopupSlider *)&self->field_0x1c8,&local_28,*(HWND__ **)(pBVar4->pad_0x0 + 8));
  return;
}

// ==========================================================================
// NavigationBar__UpdateZoomBarFromZoomable
// Address: 1800754bc   Size: 394 bytes
// Mangled: ?UpdateZoomBarFromZoomable@NavigationBar@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl NavigationBar__UpdateZoomBarFromZoomable(bool) __ptr64 */

void __thiscall NavigationBar__UpdateZoomBarFromZoomable(NavigationBar *self,bool param_1)

{
  BOOL BVar1;
  int iVar2;
  float local_res8 [4];
  int local_res18 [2];
  float local_res20 [2];
  float local_28 [4];
  
  if (((self->field_0xe0 != 0) && (BVar1 = IsWindow((HWND)self->field_0x1d0), BVar1 != 0)) &&
     ((!param_1 || (BVar1 = IsWindowVisible((HWND)self->field_0x1d0), BVar1 != 0)))) {
    local_res20[0] = 0.0;
    local_28[0] = 0.0;
    iVar2 = (**(code **)(*(longlong *)self->field_0xe0 + 0x58))
                      ((longlong *)self->field_0xe0,local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)self->field_0xe0 + 0x50))
                      ((longlong *)self->field_0xe0,local_28);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    local_res18[0] = 0;
    iVar2 = (**(code **)(*(longlong *)self->field_0xe0 + 0x70))
                      ((longlong *)self->field_0xe0,local_res18);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    *(uint *)&self->field_0x288 = (uint)(local_res18[0] != 0);
    SendMessageW((HWND)self->field_0x1d0,0x406,1,
                 (longlong)(int)((int)local_res20[0] << 0x10 | (int)local_28[0] & 0xffffU));
    local_res8[0] = 0.0;
    iVar2 = (**(code **)(*(longlong *)self->field_0xe0 + 0x48))
                      ((longlong *)self->field_0xe0,local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    if (local_res8[0] != 0.0) {
      RecordZoomPercentageForSqm(self,local_res8[0]);
    }
    SendMessageW((HWND)self->field_0x1d0,0x405,1,(longlong)(int)local_res8[0]);
  }
  return;
}

