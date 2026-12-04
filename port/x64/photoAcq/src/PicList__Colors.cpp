// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__Colors
#include "../types.h"

// ==========================================================================
// PicList__Colors__DrawSelectionTreatment
// Address: 180086ec4   Size: 648 bytes
// Mangled: ?DrawSelectionTreatment@Colors@PicList@@QEAAXPEAVGraphics@Gdiplus@@AEBVRect@4@_N222@Z
// ==========================================================================
/* public: void __cdecl PicList__Colors__DrawSelectionTreatment(class Gdiplus__Graphics *
   __ptr64,class Gdiplus__Rect const & __ptr64,bool,bool,bool,bool) __ptr64 */

void __thiscall
PicList__Colors__DrawSelectionTreatment
          (Colors *self,Graphics *param_1,Rect *param_2,bool param_3,bool param_4,bool param_5,
          bool param_6)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  char cVar8;
  char cVar7;
  char cVar6;
  char cVar9;
  undefined4 in_stack_ffffffffffffff48;
  LinearGradientMode LVar10;
  ulong local_88;
  ulong local_84;
  Pen local_80;
  ulong local_70;
  ulong local_6c;
  LinearGradientBrush local_68;
  RoundRectPath local_50;
  SetSmoothingModeAndRestore local_40;
  
  local_70 = 0;
  local_6c = 0;
  local_84 = 0;
  local_88 = 0;
  LVar10 = CONCAT31((int3)((uint)in_stack_ffffffffffffff48 >> 8),param_6);
  GetSelectionTreatmentColors
            (self,param_3,param_4,param_5,param_6,&local_70,&local_6c,&local_84,&local_88);
  uVar5 = local_6c;
  uVar4 = local_70;
  uVar2 = local_84;
  uVar1 = local_88;
  cVar9 = (char)(local_70 >> 0x18);
  cVar6 = (char)(local_6c >> 0x18);
  cVar7 = (char)(local_84 >> 0x18);
  cVar8 = (char)(local_88 >> 0x18);
  if ((((cVar9 != '\0') || (cVar6 != '\0')) || (cVar7 != '\0')) || (cVar8 != '\0')) {
    GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore(&local_40,param_1,4);
    GdipUtil__RoundRectPath__RoundRectPath(&local_50,param_2,3);
    iVar3 = (int)local_50.field_0x8;
    GhidraSub((void *)&(local_50.field_0x8), 0, 4) = 0;
    if (iVar3 != 0) {
      Base__GdiException__GdiException((GdiException *)&local_68,iVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    if ((cVar7 != '\0') || (cVar8 != '\0')) {
      local_88 = uVar1;
      local_84 = uVar2;
      Gdiplus__LinearGradientBrush__LinearGradientBrush
                (&local_68,param_2,(Color *)&local_84,(Color *)&local_88,LVar10);
      iVar3 = (int)local_68.field_0x10;
      GhidraSub((void *)&(local_68.field_0x10), 0, 4) = 0;
      if (iVar3 == 0) {
        Gdiplus__LinearGradientBrush__SetBlendBellShape(&local_68,1.0,1.0);
        Gdiplus__Graphics__FillPath(param_1,(Brush *)&local_68,(GraphicsPath *)&local_50);
      }
      GdipDeleteBrush(CONCAT44(GhidraSub((void *)&(local_68.field_0x8), 4, 4),(int)local_68.field_0x8));
    }
    if (cVar6 != '\0') {
      GhidraSub((void *)&(local_80.pad_0x0), 0, 4) = *(int *)param_2 + 1;
      GhidraSub((void *)&(local_80.pad_0x0), 4, 4) = *(int *)(param_2 + 4) + 1;
      GhidraSub((void *)&(local_80.field_0x8), 0, 4) = *(int *)(param_2 + 8) + -2;
      GhidraSub((void *)&(local_80.field_0x8), 4, 4) = *(int *)(param_2 + 0xc) + -2;
      GdipUtil__RoundRectPath__RoundRectPath((RoundRectPath *)&local_68,(Rect *)&local_80,2);
      iVar3 = (int)local_68.field_0x8;
      GhidraSub((void *)&(local_68.field_0x8), 0, 4) = 0;
      if (iVar3 == 0) {
        local_88 = uVar5;
        Gdiplus__Pen__Pen(&local_80,(Color *)&local_88,1.0);
        iVar3 = (int)local_80.field_0x8;
        GhidraSub((void *)&(local_80.field_0x8), 0, 4) = 0;
        if (iVar3 == 0) {
          Gdiplus__Graphics__DrawPath(param_1,&local_80,(GraphicsPath *)&local_68);
        }
        GdipDeletePen(CONCAT44(GhidraSub((void *)&(local_80.pad_0x0), 4, 4),GhidraSub((void *)&(local_80.pad_0x0), 0, 4)));
      }
      GdipDeletePath(local_68.pad_0x0);
    }
    if (cVar9 != '\0') {
      local_88 = uVar4;
      Gdiplus__Pen__Pen((Pen *)&local_68,(Color *)&local_88,1.0);
      iVar3 = (int)local_68.field_0x8;
      GhidraSub((void *)&(local_68.field_0x8), 0, 4) = 0;
      if (iVar3 == 0) {
        Gdiplus__Graphics__DrawPath(param_1,(Pen *)&local_68,(GraphicsPath *)&local_50);
      }
      GdipDeletePen(local_68.pad_0x0);
    }
    GdipDeletePath(local_50.pad_0x0);
    Gdiplus__Graphics__SetSmoothingMode
              ((Graphics *)local_40.pad_0x0,(SmoothingMode)local_40.field_0x8);
  }
  return;
}

// ==========================================================================
// PicList__Colors__GetSelectionTreatmentColors
// Address: 180087154   Size: 481 bytes
// Mangled: ?GetSelectionTreatmentColors@Colors@PicList@@QEAAX_N000PEAK111@Z
// ==========================================================================
/* public: void __cdecl PicList__Colors__GetSelectionTreatmentColors(bool,bool,bool,bool,unsigned
   long * __ptr64,unsigned long * __ptr64,unsigned long * __ptr64,unsigned long * __ptr64) __ptr64
    */

void __thiscall
PicList__Colors__GetSelectionTreatmentColors
          (Colors *self,bool param_1,bool param_2,bool param_3,bool param_4,ulong *param_5,
          ulong *param_6,ulong *param_7,ulong *param_8)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  HDC hdc;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  *param_8 = 0;
  if (*(char *)&self->field_0x8 != '\0') {
    if (param_2) {
      uVar1 = GdipUtil__GetSysGdiplusColor(0xd,0xff);
      *param_5 = uVar1;
      uVar2 = uVar1 & 0xffffff | 0x80000000;
    }
    else {
      if (!param_4) goto LAB_1800871db;
      uVar1 = GdipUtil__GetSysGdiplusColor(0x1a,0xff);
      *param_5 = uVar1;
      uVar2 = uVar1 & 0xffffff | 0x60000000;
    }
    *param_7 = uVar2;
LAB_1800871db:
    *param_8 = *param_7;
    return;
  }
  if (param_2) {
    if (param_4) {
LAB_180087229:
      uVar5 = 0xbfacd0fc;
      uVar7 = 0xbfd2e5fc;
      uVar1 = 0x8cffffff;
      uVar6 = 0xe66f98c9;
    }
    else {
      if (param_1) {
        if (!param_3) {
          *param_5 = 0xe676a1d6;
          *param_6 = 0x80ffffff;
          *param_7 = 0xbfe5f1ff;
          *param_8 = 0xbfbfdcff;
          goto LAB_180087281;
        }
        goto LAB_180087229;
      }
      uVar5 = 0x66dbdbdb;
      uVar7 = 0x66f6f7f7;
      uVar1 = 0xffffffff;
      uVar6 = 0xa6cbcaca;
    }
    *param_5 = uVar6;
    *param_6 = uVar1;
    *param_7 = uVar7;
    *param_8 = uVar5;
  }
  else if (param_4) {
    *param_5 = 0xa698c4fa;
    *param_6 = 0x8cffffff;
    *param_7 = 0x66f7fbff;
    *param_8 = 0x66d1e6ff;
  }
  if ((param_3) && (param_1)) {
    *param_5 = 0xe66f98c9;
  }
LAB_180087281:
  hdc = GetDC((HWND)0x0);
  if (hdc != (HDC)0x0) {
    iVar3 = GetDeviceCaps(hdc,0xe);
    iVar4 = GetDeviceCaps(hdc,0xc);
    ReleaseDC((HWND)0x0,hdc);
    if (0x17 < iVar3 * iVar4) {
      return;
    }
  }
  uVar2 = ((*param_7 >> 8 & 0xff00ff) + (*param_8 >> 8 & 0xff00ff)) * 0x80;
  uVar2 = ((*param_7 & 0xff00ff) + (*param_8 & 0xff00ff) >> 1 ^ uVar2) & 0xff00ff ^ uVar2;
  *param_7 = uVar2;
  *param_8 = uVar2;
  return;
}

