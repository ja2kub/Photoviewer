// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Matrix
#include "../types.h"

// ==========================================================================
// Gdiplus::Matrix::Matrix
// Address: 180028d54   Size: 52 bytes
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
// Gdiplus::Matrix::GetElements
// Address: 18006ef60   Size: 41 bytes
// Mangled: ?GetElements@Matrix@Gdiplus@@QEBA?AW4Status@2@PEAM@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Matrix::GetElements(float * __ptr64)const __ptr64
    */

Status __thiscall Gdiplus::Matrix::GetElements(Matrix *this,float *param_1)

{
  Status SVar1;
  
  SVar1 = GdipGetMatrixElements(*(undefined8 *)this->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Matrix::Matrix
// Address: 18007754c   Size: 132 bytes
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

