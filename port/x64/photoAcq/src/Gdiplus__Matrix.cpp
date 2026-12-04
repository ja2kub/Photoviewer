// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__Matrix
#include "../types.h"

// ==========================================================================
// Gdiplus__Matrix__Matrix
// Address: 18006d0a4   Size: 52 bytes
// Mangled: ??0Matrix@Gdiplus@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Gdiplus__Matrix__Matrix(void) __ptr64 */

Matrix * __thiscall Gdiplus__Matrix__Matrix(Matrix *self)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = GdipCreateMatrix(local_res8);
  *(undefined4 *)&self->field_0x8 = uVar1;
  *(undefined8 *)self->pad_0x0 = local_res8[0];
  return self;
}

// ==========================================================================
// Gdiplus__Matrix__RotateAt
// Address: 18006dbd4   Size: 167 bytes
// Mangled: ?RotateAt@Matrix@Gdiplus@@QEAA?AW4Status@2@MAEBVPointF@2@W4MatrixOrder@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Matrix__RotateAt(float,class Gdiplus__PointF const
   & __ptr64,enum Gdiplus__MatrixOrder) __ptr64 */

Status __thiscall
Gdiplus__Matrix__RotateAt(Matrix *self,float param_1,PointF *param_2,MatrixOrder param_3)

{
  undefined8 *puVar1;
  int iVar2;
  Status SVar3;
  
  iVar2 = GdipTranslateMatrix(*(undefined8 *)self->pad_0x0,*(undefined4 *)param_2,
                              *(undefined4 *)(param_2 + 4),0);
  puVar1 = &self->field_0x8;
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  iVar2 = GdipRotateMatrix(*(undefined8 *)self->pad_0x0,param_1,0);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  SVar3 = GdipTranslateMatrix(*(undefined8 *)self->pad_0x0,*(uint *)param_2 ^ 0x80000000,
                              *(uint *)(param_2 + 4) ^ 0x80000000,0);
  if (SVar3 == 0) {
    SVar3 = 0;
  }
  else {
    *(Status *)puVar1 = SVar3;
  }
  return SVar3;
}

// ==========================================================================
// Gdiplus__Matrix__Matrix
// Address: 180070144   Size: 132 bytes
// Mangled: ??0Matrix@Gdiplus@@QEAA@MMMMMM@Z
// ==========================================================================
/* public: __cdecl Gdiplus__Matrix__Matrix(float,float,float,float,float,float) __ptr64 */

Matrix * __thiscall
Gdiplus__Matrix__Matrix
          (Matrix *self,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = GdipCreateMatrix2(param_1,param_2,param_3,param_4,param_5,param_6,local_res8);
  *(undefined4 *)&self->field_0x8 = uVar1;
  *(undefined8 *)self->pad_0x0 = local_res8[0];
  return self;
}

