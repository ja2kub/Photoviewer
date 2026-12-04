// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__RoundRectPath
#include "../types.h"

// ==========================================================================
// GdipUtil__RoundRectPath__Init
// Address: 18002ace4   Size: 732 bytes
// Mangled: ?Init@RoundRectPath@GdipUtil@@AEAAXHHHHIIIIIIII@Z
// ==========================================================================
/* private: void __cdecl GdipUtil__RoundRectPath__Init(int,int,int,int,unsigned int,unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) __ptr64 */

void __thiscall
GdipUtil__RoundRectPath__Init
          (RoundRectPath *self,int param_1,int param_2,int param_3,int param_4,uint param_5,
          uint param_6,uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,
          uint param_12)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_3 + -1;
  uVar1 = (param_3 - param_1) / 2;
  if (uVar1 <= param_5) {
    param_5 = uVar1;
  }
  if (uVar1 <= param_7) {
    param_7 = uVar1;
  }
  if (uVar1 <= param_9) {
    param_9 = uVar1;
  }
  if (uVar1 <= param_11) {
    param_11 = uVar1;
  }
  uVar1 = (param_4 - param_2) / 2;
  if (uVar1 <= param_6) {
    param_6 = uVar1;
  }
  if (uVar1 <= param_8) {
    param_8 = uVar1;
  }
  if (uVar1 <= param_10) {
    param_10 = uVar1;
  }
  if (uVar1 <= param_12) {
    param_12 = uVar1;
  }
  iVar4 = param_4 + -1;
  if ((param_5 != 0) && (param_6 != 0)) {
    Gdiplus__GraphicsPath__AddArc
              ((GraphicsPath *)self,param_1,param_2,param_5 * 2,param_6 * 2,180.0,90.0);
  }
  iVar2 = GdipAddPathLineI(*(undefined8 *)self->pad_0x0,param_1 + param_5,param_2,iVar3 - param_7,
                           param_2);
  if (iVar2 != 0) {
    *(int *)&self->field_0x8 = iVar2;
  }
  if ((param_7 != 0) && (param_8 != 0)) {
    Gdiplus__GraphicsPath__AddArc
              ((GraphicsPath *)self,iVar3 + param_7 * -2,param_2,param_7 * 2,param_8 * 2,270.0,90.0)
    ;
  }
  iVar2 = GdipAddPathLineI(*(undefined8 *)self->pad_0x0,iVar3,param_8 + param_2,iVar3,
                           iVar4 - param_10);
  if (iVar2 != 0) {
    *(int *)&self->field_0x8 = iVar2;
  }
  if ((param_9 != 0) && (param_10 != 0)) {
    Gdiplus__GraphicsPath__AddArc
              ((GraphicsPath *)self,iVar3 + param_9 * -2,iVar4 + param_10 * -2,param_9 * 2,
               param_10 * 2,0.0,90.0);
  }
  iVar3 = GdipAddPathLineI(*(undefined8 *)self->pad_0x0,iVar3 - param_9,iVar4,param_1 + param_11,
                           iVar4);
  if (iVar3 != 0) {
    *(int *)&self->field_0x8 = iVar3;
  }
  if ((param_11 != 0) && (param_12 != 0)) {
    Gdiplus__GraphicsPath__AddArc
              ((GraphicsPath *)self,param_1,iVar4 + param_12 * -2,param_11 * 2,param_12 * 2,90.0,
               90.0);
  }
  iVar3 = GdipAddPathLineI(*(undefined8 *)self->pad_0x0,param_1,iVar4 - param_12,param_1,
                           param_6 + param_2);
  if (iVar3 != 0) {
    *(int *)&self->field_0x8 = iVar3;
  }
  Gdiplus__GraphicsPath__CloseFigure((GraphicsPath *)self);
  return;
}

// ==========================================================================
// GdipUtil__RoundRectPath__RoundRectPath
// Address: 180033d94   Size: 126 bytes
// Mangled: ??0RoundRectPath@GdipUtil@@QEAA@AEBUtagRECT@@I@Z
// ==========================================================================
/* public: __cdecl GdipUtil__RoundRectPath__RoundRectPath(struct tagRECT const & __ptr64,unsigned
   int) __ptr64 */

RoundRectPath * __thiscall
GdipUtil__RoundRectPath__RoundRectPath(RoundRectPath *self,tagRECT *param_1,uint param_2)

{
  undefined4 uVar1;
  
  *(undefined8 *)self->pad_0x0 = 0;
  uVar1 = GdipCreatePath(0,self);
  *(undefined4 *)&self->field_0x8 = uVar1;
  GdipUtil__RoundRectPath__Init(self,param_1->left,param_1->top,param_1->right,param_1->bottom,param_2,param_2,param_2,
       param_2,param_2,param_2,param_2,param_2);
  return self;
}

