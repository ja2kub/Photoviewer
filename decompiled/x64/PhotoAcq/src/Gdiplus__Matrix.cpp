// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Matrix
#include "../types.h"

// ==========================================================================
// Gdiplus::Matrix::Matrix
// Address: 18006d0a4   Size: 52 bytes
// Mangled: ??0Matrix@Gdiplus@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Gdiplus::Matrix::Matrix(void) __ptr64 */

Matrix * __thiscall Gdiplus::Matrix::Matrix(Matrix *this)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = GdipCreateMatrix(local_res8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined8 *)this->pad_0x0 = local_res8[0];
  return this;
}

// ==========================================================================
// Gdiplus::Matrix::~Matrix
// Address: 18006d1bc   Size: 10 bytes
// Mangled: ??1Matrix@Gdiplus@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Gdiplus::Matrix::~Matrix(void) __ptr64 */

void __thiscall Gdiplus::Matrix::~Matrix(Matrix *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018006d1bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteMatrix(*(undefined8 *)this->pad_0x0);
  return;
}

// ==========================================================================
// Gdiplus::Matrix::RotateAt
// Address: 18006dbd4   Size: 167 bytes
// Mangled: ?RotateAt@Matrix@Gdiplus@@QEAA?AW4Status@2@MAEBVPointF@2@W4MatrixOrder@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Matrix::RotateAt(float,class Gdiplus::PointF const
   & __ptr64,enum Gdiplus::MatrixOrder) __ptr64 */

Status __thiscall
Gdiplus::Matrix::RotateAt(Matrix *this,float param_1,PointF *param_2,MatrixOrder param_3)

{
  undefined8 *puVar1;
  int iVar2;
  Status SVar3;
  
  iVar2 = GdipTranslateMatrix(*(undefined8 *)this->pad_0x0,*(undefined4 *)param_2,
                              *(undefined4 *)(param_2 + 4),0);
  puVar1 = &this->field_0x8;
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  iVar2 = GdipRotateMatrix(*(undefined8 *)this->pad_0x0,param_1,0);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  SVar3 = GdipTranslateMatrix(*(undefined8 *)this->pad_0x0,*(uint *)param_2 ^ 0x80000000,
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
// Gdiplus::Matrix::Matrix
// Address: 180070144   Size: 132 bytes
// Mangled: ??0Matrix@Gdiplus@@QEAA@MMMMMM@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Matrix::Matrix(float,float,float,float,float,float) __ptr64 */

Matrix * __thiscall
Gdiplus::Matrix::Matrix
          (Matrix *this,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = GdipCreateMatrix2(param_1,param_2,param_3,param_4,param_5,param_6,local_res8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined8 *)this->pad_0x0 = local_res8[0];
  return this;
}

