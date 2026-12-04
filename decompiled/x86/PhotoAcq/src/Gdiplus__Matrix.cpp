// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Matrix
#include "../types.h"

// ==========================================================================
// Gdiplus::Matrix::RotateAt
// Address: 1006dab6   Size: 151 bytes
// Mangled: ?RotateAt@Matrix@Gdiplus@@QAE?AW4Status@2@MABVPointF@2@W4MatrixOrder@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::Matrix::RotateAt(float,class Gdiplus::PointF
   const &,enum Gdiplus::MatrixOrder) */

Status __thiscall
Gdiplus::Matrix::RotateAt(Matrix *this,float param_1,PointF *param_2,MatrixOrder param_3)

{
  Matrix *pMVar1;
  Status SVar2;
  undefined4 in_XMM1_Da;
  
  SVar2 = GdipTranslateMatrix(*(undefined4 *)this,*(undefined4 *)param_1,
                              *(undefined4 *)((int)param_1 + 4),0);
  pMVar1 = this + 4;
  if (SVar2 != 0) {
    *(Status *)pMVar1 = SVar2;
  }
  SVar2 = GdipRotateMatrix(*(undefined4 *)this,in_XMM1_Da,0);
  if (SVar2 != 0) {
    *(Status *)pMVar1 = SVar2;
  }
  SVar2 = GdipTranslateMatrix(*(undefined4 *)this,*(uint *)param_1 ^ 0x80000000,
                              *(uint *)((int)param_1 + 4) ^ 0x80000000,0);
  if (SVar2 == 0) {
    SVar2 = 0;
  }
  else {
    *(Status *)pMVar1 = SVar2;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus::Matrix::~Matrix
// Address: 1006db53   Size: 9 bytes
// Mangled: ??1Matrix@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus::Matrix::~Matrix(void) */

void __thiscall Gdiplus::Matrix::~Matrix(Matrix *this)

{
  GdipDeleteMatrix(*(undefined4 *)this);
  return;
}

