// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__BitmapOnlyButton
#include "../types.h"

// ==========================================================================
// UIControls__BitmapOnlyButton__PaintAdornment
// Address: 18002afd0   Size: 107 bytes
// Mangled: ?PaintAdornment@BitmapOnlyButton@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__BitmapOnlyButton__PaintAdornment(class
   Gdiplus__Graphics & __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__BitmapOnlyButton__PaintAdornment
          (BitmapOnlyButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if ((char)param_2 < '\0') {
    uVar1 = GdipUtil__GetSysGdiplusColor(8,0xff);
    local_18 = param_3->left;
    local_14 = param_3->top;
    local_10 = param_3->right - local_18;
    local_c = param_3->bottom - local_14;
    GdipUtil__DrawFocusRect(param_1,(Rect *)&local_18,uVar1,uVar1 & 0xffffff);
  }
  return;
}

// ==========================================================================
// UIControls__BitmapOnlyButton__MeasureAdornment
// Address: 18007dcd0   Size: 50 bytes
// Mangled: ?MeasureAdornment@BitmapOnlyButton@UIControls@@MEBAXAEBVGraphics@Gdiplus@@KAEAUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__BitmapOnlyButton__MeasureAdornment(class
   Gdiplus__Graphics const & __ptr64,unsigned long,struct tagRECT & __ptr64)const __ptr64 */

void __thiscall
UIControls__BitmapOnlyButton__MeasureAdornment
          (BitmapOnlyButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  uint xLeft;
  
  xLeft = ~(param_2 >> 6) & 1 | 2;
  SetRect(param_3,xLeft,xLeft,xLeft,xLeft);
  return;
}

// ==========================================================================
// UIControls__BitmapOnlyButton__MeasureContent
// Address: 18007dd10   Size: 65 bytes
// Mangled: ?MeasureContent@BitmapOnlyButton@UIControls@@MEAAXAEBVGraphics@Gdiplus@@KPEBGAEAUtagSIZE@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__BitmapOnlyButton__MeasureContent(class
   Gdiplus__Graphics const & __ptr64,unsigned long,unsigned short const * __ptr64,struct tagSIZE &
   __ptr64) __ptr64 */

void __thiscall
UIControls__BitmapOnlyButton__MeasureContent
          (BitmapOnlyButton *self,Graphics *param_1,ulong param_2,ushort *param_3,tagSIZE *param_4)

{
  ButtonEx__UpdateImage((ButtonEx *)self);
  *(int *)param_4 = *(int *)&self->field_0xc8 + 2;
  ButtonEx__UpdateImage((ButtonEx *)self);
  *(int *)(param_4 + 4) = *(int *)((longlong)&self->field_0xc8 + 4) + 2;
  return;
}

// ==========================================================================
// UIControls__BitmapOnlyButton__PaintContent
// Address: 18007dd60   Size: 283 bytes
// Mangled: ?PaintContent@BitmapOnlyButton@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__BitmapOnlyButton__PaintContent(class
   Gdiplus__Graphics & __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__BitmapOnlyButton__PaintContent
          (BitmapOnlyButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_stack_ffffffffffffff88;
  Unit in_stack_ffffffffffffffa0;
  ImageAttributes *in_stack_ffffffffffffffa8;
  _func_int_void_ptr *in_stack_ffffffffffffffb0;
  void *in_stack_ffffffffffffffb8;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  SetPageUnitAndRestore local_28;
  
  GdipUtil__SetPageUnitAndRestore__SetPageUnitAndRestore(&local_28,param_1,param_2);
  iVar5 = (4 - (uint)((param_2 & 0x40) != 0)) + (param_2 >> 9 & 1);
  ButtonEx__UpdateImage((ButtonEx *)self);
  uVar1 = *(undefined4 *)((longlong)&self->field_0xc8 + 4);
  ButtonEx__UpdateImage((ButtonEx *)self);
  iVar2 = *(int *)&self->field_0xc8;
  local_38 = iVar5;
  local_34 = iVar5;
  local_30 = iVar2;
  local_2c = uVar1;
  uVar3 = GetWindowLongW((HWND)self->field_0x8,-0x14);
  if (((uVar3 >> 0x16 & 1) != 0) && (*(int *)(self->pad_0x10 + 0x9c) == 1)) {
    local_38 = iVar2 + iVar5;
    local_30 = -iVar2;
  }
  ButtonEx__UpdateImage((ButtonEx *)self);
  iVar2 = *(int *)((longlong)&self->field_0xc8 + 4);
  ButtonEx__UpdateImage((ButtonEx *)self);
  iVar5 = *(int *)&self->field_0xc8;
  iVar4 = ButtonEx__GetImageOffset((ButtonEx *)self,param_2);
  ButtonEx__UpdateImage((ButtonEx *)self);
  Gdiplus__Graphics__DrawImage
            (param_1,(Image *)self->field_0xc0,(Rect *)&local_38,iVar4,in_stack_ffffffffffffff88,
             iVar5,iVar2,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
             in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8);
  Gdiplus__Graphics__SetPageUnit((Graphics *)local_28.pad_0x0,(Unit)local_28.field_0x8);
  return;
}

