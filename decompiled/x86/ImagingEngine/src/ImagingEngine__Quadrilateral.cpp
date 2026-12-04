// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Quadrilateral
#include "../types.h"

// ==========================================================================
// ImagingEngine::Quadrilateral::GetBoundingRect
// Address: 10054260   Size: 220 bytes
// Mangled: ?GetBoundingRect@Quadrilateral@ImagingEngine@@QBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::Quadrilateral::GetBoundingRect(void)const  */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::Quadrilateral::GetBoundingRect
          (Quadrilateral *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar2 = *(float *)&this->field_0x8;
  fVar4 = *(float *)&this->field_0x10;
  fVar1 = fVar2;
  if (*(float *)this->pad_0x0 <= fVar2) {
    fVar1 = *(float *)this->pad_0x0;
  }
  fVar6 = *(float *)((int)&this->field_0x8 + 4);
  fVar5 = *(float *)((int)&this->field_0x10 + 4);
  if (fVar2 <= *(float *)this->pad_0x0) {
    fVar2 = *(float *)this->pad_0x0;
  }
  fVar3 = fVar4;
  if (fVar1 <= fVar4) {
    fVar3 = fVar1;
  }
  if (fVar4 <= fVar2) {
    fVar4 = fVar2;
  }
  local_20 = *(float *)&this->field_0x18;
  if (fVar3 <= *(float *)&this->field_0x18) {
    local_20 = fVar3;
  }
  local_18 = *(float *)&this->field_0x18;
  if (*(float *)&this->field_0x18 <= fVar4) {
    local_18 = fVar4;
  }
  fVar2 = fVar6;
  if (*(float *)(this->pad_0x0 + 4) <= fVar6) {
    fVar2 = *(float *)(this->pad_0x0 + 4);
  }
  if (fVar6 <= *(float *)(this->pad_0x0 + 4)) {
    fVar6 = *(float *)(this->pad_0x0 + 4);
  }
  fVar4 = fVar5;
  if (fVar2 <= fVar5) {
    fVar4 = fVar2;
  }
  local_1c = *(float *)((int)&this->field_0x18 + 4);
  if (fVar5 <= fVar6) {
    fVar5 = fVar6;
  }
  if (fVar4 <= local_1c) {
    local_1c = fVar4;
  }
  local_14 = *(float *)((int)&this->field_0x18 + 4);
  if (local_14 <= fVar5) {
    local_14 = fVar5;
  }
  local_10 = local_1c;
  local_c = local_20;
  if ((((-2.1474836e+09 <= local_20) && (local_18 <= 2.1474836e+09)) && (-2.1474836e+09 <= local_1c)
      ) && (local_14 <= 2.1474836e+09)) {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              (__return_storage_ptr__,(RectF *)&local_20);
    return __return_storage_ptr__;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::Quadrilateral::GetRoundedBoundingRectInternal
// Address: 10054350   Size: 275 bytes
// Mangled: ?GetRoundedBoundingRectInternal@Quadrilateral@ImagingEngine@@ABE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABU?$RectT@UFloatTypes@ImagingEngine@@@2@PAV?$RoundingMode@VRoundingModeBaseCeil@x86@FastFloatRoutines@@$0A@@x86@FastFloatRoutines@@@Z
// ==========================================================================
/* private: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::Quadrilateral::GetRoundedBoundingRectInternal(struct ImagingEngine::RectT<struct
   ImagingEngine::FloatTypes> const &,class FastFloatRoutines::x86::RoundingMode<class
   FastFloatRoutines::x86::RoundingModeBaseCeil,0> *)const  */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::Quadrilateral::GetRoundedBoundingRectInternal
          (Quadrilateral *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          RectT<ImagingEngine::FloatTypes> *param_1,
          RoundingMode<FastFloatRoutines::x86::RoundingModeBaseCeil,0> *param_2)

{
  int iVar1;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = ___security_cookie ^ 0x101c9720;
  ExceptionList = &local_14;
  local_8 = 0;
  *(int *)__return_storage_ptr__->pad_0x0 = (int)ROUND(*(float *)param_1->pad_0x0 - 0.5);
  *(int *)(__return_storage_ptr__->pad_0x0 + 4) = (int)ROUND(*(float *)(param_1->pad_0x0 + 4) - 0.5)
  ;
  *(int *)&__return_storage_ptr__->field_0x8 = (int)ROUND(*(float *)&param_1->field_0x8 - 0.5);
  *(int *)((int)&__return_storage_ptr__->field_0x8 + 4) =
       (int)ROUND(*(float *)((int)&param_1->field_0x8 + 4) - 0.5);
  iVar1 = _isnan((double)*(float *)(param_1->pad_0x0 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  ExceptionList = local_14;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::GetRoundedBoundingRect
// Address: 10054490   Size: 316 bytes
// Mangled: ?GetRoundedBoundingRect@Quadrilateral@ImagingEngine@@QBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::Quadrilateral::GetRoundedBoundingRect(void)const  */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::Quadrilateral::GetRoundedBoundingRect
          (Quadrilateral *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf35d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  fVar2 = *(float *)&this->field_0x8;
  fVar4 = *(float *)&this->field_0x10;
  fVar1 = fVar2;
  if (*(float *)this->pad_0x0 <= fVar2) {
    fVar1 = *(float *)this->pad_0x0;
  }
  fVar6 = *(float *)((int)&this->field_0x8 + 4);
  fVar5 = *(float *)((int)&this->field_0x10 + 4);
  if (fVar2 <= *(float *)this->pad_0x0) {
    fVar2 = *(float *)this->pad_0x0;
  }
  fVar3 = fVar4;
  if (fVar1 <= fVar4) {
    fVar3 = fVar1;
  }
  if (fVar4 <= fVar2) {
    fVar4 = fVar2;
  }
  local_34 = *(float *)&this->field_0x18;
  if (fVar3 <= *(float *)&this->field_0x18) {
    local_34 = fVar3;
  }
  local_2c = *(float *)&this->field_0x18;
  if (*(float *)&this->field_0x18 <= fVar4) {
    local_2c = fVar4;
  }
  fVar2 = fVar6;
  if (*(float *)(this->pad_0x0 + 4) <= fVar6) {
    fVar2 = *(float *)(this->pad_0x0 + 4);
  }
  if (fVar6 <= *(float *)(this->pad_0x0 + 4)) {
    fVar6 = *(float *)(this->pad_0x0 + 4);
  }
  fVar4 = fVar5;
  if (fVar2 <= fVar5) {
    fVar4 = fVar2;
  }
  local_30 = *(float *)((int)&this->field_0x18 + 4);
  if (fVar5 <= fVar6) {
    fVar5 = fVar6;
  }
  if (fVar4 <= local_30) {
    local_30 = fVar4;
  }
  local_28 = *(float *)((int)&this->field_0x18 + 4);
  if (local_28 <= fVar5) {
    local_28 = fVar5;
  }
  local_24 = local_30;
  local_1c = local_34;
  if ((((-2.1474836e+09 <= local_34) && (local_2c <= 2.1474836e+09)) && (-2.1474836e+09 <= local_30)
      ) && (local_28 <= 2.1474836e+09)) {
    GetRoundedBoundingRectInternal
              (this,__return_storage_ptr__,(RectT<ImagingEngine::FloatTypes> *)&local_34,
               (RoundingMode<FastFloatRoutines::x86::RoundingModeBaseCeil,0> *)this);
    ExceptionList = local_10;
    return __return_storage_ptr__;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::Quadrilateral::SetQuadrilateralEmpty
// Address: 100545e0   Size: 56 bytes
// Mangled: ?SetQuadrilateralEmpty@Quadrilateral@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine::Quadrilateral::SetQuadrilateralEmpty(void) */

void __thiscall ImagingEngine::Quadrilateral::SetQuadrilateralEmpty(Quadrilateral *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  return;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::IsQuadrilateralEmpty
// Address: 10054620   Size: 58 bytes
// Mangled: ?IsQuadrilateralEmpty@Quadrilateral@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Quadrilateral::IsQuadrilateralEmpty(void)const  */

bool __thiscall ImagingEngine::Quadrilateral::IsQuadrilateralEmpty(Quadrilateral *this)

{
  uint uVar1;
  
  uVar1 = 1;
  while ((*(float *)(this->pad_0x0 + uVar1 * 8) == *(float *)this->pad_0x0 &&
         (*(float *)(this->pad_0x0 + uVar1 * 8 + 4) == *(float *)(this->pad_0x0 + 4)))) {
    uVar1 = uVar1 + 1;
    if (3 < uVar1) {
      return true;
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::Quadrilateral
// Address: 10054660   Size: 189 bytes
// Mangled: ??0Quadrilateral@ImagingEngine@@QAE@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::Quadrilateral::Quadrilateral(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &) */

Quadrilateral * __thiscall
ImagingEngine::Quadrilateral::Quadrilateral
          (Quadrilateral *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  Quadrilateral *this_00;
  int iVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = 4;
  this_00 = this;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)this_00);
    this_00 = (Quadrilateral *)&this_00->field_0x8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(float *)this->pad_0x0 = (float)*(int *)param_1->pad_0x0;
  *(float *)(this->pad_0x0 + 4) = (float)*(int *)(param_1->pad_0x0 + 4);
  *(float *)&this->field_0x8 = (float)*(int *)&param_1->field_0x8;
  *(float *)((int)&this->field_0x8 + 4) = (float)*(int *)(param_1->pad_0x0 + 4);
  *(float *)&this->field_0x10 = (float)*(int *)&param_1->field_0x8;
  *(float *)((int)&this->field_0x10 + 4) = (float)*(int *)((int)&param_1->field_0x8 + 4);
  *(float *)&this->field_0x18 = (float)*(int *)param_1->pad_0x0;
  *(float *)((int)&this->field_0x18 + 4) = (float)*(int *)((int)&param_1->field_0x8 + 4);
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::AdjustForInflation
// Address: 10054730   Size: 2064 bytes
// Mangled: ?AdjustForInflation@Quadrilateral@ImagingEngine@@QAEXABU?$SizeT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Quadrilateral::AdjustForInflation(struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::Quadrilateral::AdjustForInflation
          (Quadrilateral *this,SizeT<ImagingEngine::IntegerTypes> *param_1)

{
  Quadrilateral *pQVar1;
  uint uVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  Matrix *unaff_EDI;
  int iVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  Quadrilateral *local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_4c [4];
  float local_48 [4];
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [4];
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_c0;
  fVar9 = *(float *)(param_1 + 4);
  local_a8 = *(float *)param_1;
  if ((int)(((uint)local_a8 ^ (int)local_a8 >> 0x1f) - ((int)local_a8 >> 0x1f)) <=
      (int)(((uint)fVar9 ^ (int)fVar9 >> 0x1f) - ((int)fVar9 >> 0x1f))) {
    local_a8 = fVar9;
  }
  local_a4 = this;
  if ((float)(int)local_a8 == 0.0) goto LAB_10054f2a;
  local_9c = *(float *)this->pad_0x0 - *(float *)&this->field_0x10;
  local_94 = *(float *)&this->field_0x8 - *(float *)&this->field_0x18;
  local_a0 = *(float *)(this->pad_0x0 + 4) - *(float *)((int)&this->field_0x10 + 4);
  local_98 = *(float *)((int)&this->field_0x8 + 4) - *(float *)((int)&this->field_0x18 + 4);
  if (((local_9c == 0.0) && (local_a0 == 0.0)) || ((local_94 == 0.0 && (local_98 == 0.0))))
  goto LAB_10054f2a;
  pRVar3 = (RectT<ImagingEngine::IntegerTypes> *)local_4c;
  local_ac = *(float *)this->pad_0x0 * 0.25 + 0.0 + *(float *)&this->field_0x8 * 0.25 +
             *(float *)&this->field_0x10 * 0.25 + *(float *)&this->field_0x18 * 0.25;
  local_b0 = *(float *)(this->pad_0x0 + 4) * 0.25 + 0.0 +
             *(float *)((int)&this->field_0x8 + 4) * 0.25 +
             *(float *)((int)&this->field_0x10 + 4) * 0.25 +
             *(float *)((int)&this->field_0x18 + 4) * 0.25;
  iVar4 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar3);
    pQVar1 = local_a4;
    fVar9 = local_a8;
    pRVar3 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar3->field_0x8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_bc = *(float *)&local_a4->field_0x8 - *(float *)local_a4->pad_0x0;
  local_b4 = *(float *)(local_a4->pad_0x0 + 4);
  fVar11 = local_ac - *(float *)local_a4->pad_0x0;
  local_b8 = *(float *)((int)&local_a4->field_0x8 + 4) - local_b4;
  local_c0 = local_b4;
  if ((local_bc == 0.0) && (local_b8 == 0.0)) {
    local_b8 = fVar11;
    local_bc = local_b0 - local_b4;
LAB_1005495e:
    local_bc = 0.0 - local_bc;
    local_b8 = 0.0 - local_b8;
  }
  else {
    local_b8 = -local_b8;
    if (0.0 < local_b8 * fVar11 + local_bc * (local_b0 - local_b4)) {
      local_c0 = *(float *)(local_a4->pad_0x0 + 4);
      goto LAB_1005495e;
    }
  }
  dVar7 = (double)(local_bc * local_bc + local_b8 * local_b8);
  if (dVar7 < 0.0) {
    __libm_sse2_sqrt_precise();
  }
  else {
    dVar7 = SQRT(dVar7);
  }
  fVar10 = *(float *)&pQVar1->field_0x10 - *(float *)&pQVar1->field_0x8;
  fVar5 = local_ac - *(float *)&pQVar1->field_0x8;
  fVar11 = local_b0 - *(float *)((int)&pQVar1->field_0x8 + 4);
  local_48[0] = (local_bc / (float)dVar7) * (float)(int)fVar9;
  local_4c = (undefined1  [4])((local_b8 / (float)dVar7) * (float)(int)fVar9);
  local_bc = *(float *)((int)&pQVar1->field_0x10 + 4) - *(float *)((int)&pQVar1->field_0x8 + 4);
  if ((fVar10 == 0.0) && (local_bc == 0.0)) {
LAB_10054a67:
    local_bc = 0.0 - fVar5;
    local_b8 = 0.0 - fVar11;
  }
  else {
    local_bc = -local_bc;
    local_b4 = local_c0;
    local_b8 = fVar10;
    if (0.0 < local_bc * fVar5 + fVar10 * fVar11) {
      local_b4 = *(float *)(pQVar1->pad_0x0 + 4);
      fVar11 = fVar10;
      fVar5 = local_bc;
      goto LAB_10054a67;
    }
  }
  dVar7 = (double)(local_b8 * local_b8 + local_bc * local_bc);
  if (dVar7 < 0.0) {
    __libm_sse2_sqrt_precise();
  }
  else {
    dVar7 = SQRT(dVar7);
  }
  fVar10 = *(float *)&pQVar1->field_0x18 - *(float *)&pQVar1->field_0x10;
  fVar11 = local_ac - *(float *)&pQVar1->field_0x10;
  fVar5 = local_b0 - *(float *)((int)&pQVar1->field_0x10 + 4);
  local_48[2] = (local_b8 / (float)dVar7) * (float)(int)fVar9;
  local_48[1] = (local_bc / (float)dVar7) * (float)(int)fVar9;
  local_c0 = *(float *)((int)&pQVar1->field_0x18 + 4) - *(float *)((int)&pQVar1->field_0x10 + 4);
  if (((fVar10 == 0.0) && (local_c0 == 0.0)) ||
     (local_c0 = -local_c0, fVar8 = local_c0 * fVar11, fVar6 = fVar10 * fVar5, fVar11 = local_c0,
     local_bc = fVar10, fVar5 = fVar10, 0.0 < fVar8 + fVar6)) {
    local_bc = 0.0 - fVar5;
    local_c0 = 0.0 - fVar11;
  }
  dVar7 = (double)(local_bc * local_bc + local_c0 * local_c0);
  if (dVar7 < 0.0) {
    __libm_sse2_sqrt_precise();
  }
  else {
    dVar7 = SQRT(dVar7);
  }
  fVar10 = *(float *)pQVar1->pad_0x0 - *(float *)&pQVar1->field_0x18;
  fVar11 = local_ac - *(float *)&pQVar1->field_0x18;
  fVar5 = local_b0 - *(float *)((int)&pQVar1->field_0x18 + 4);
  local_38 = (local_bc / (float)dVar7) * (float)(int)fVar9;
  local_48[3] = (local_c0 / (float)dVar7) * (float)(int)fVar9;
  local_b4 = local_b4 - *(float *)((int)&pQVar1->field_0x18 + 4);
  if (((fVar10 == 0.0) && (local_b4 == 0.0)) ||
     (local_b4 = -local_b4, fVar8 = local_b4 * fVar11, fVar6 = fVar10 * fVar5, fVar11 = local_b4,
     local_c0 = fVar10, fVar5 = fVar10, 0.0 < fVar8 + fVar6)) {
    local_c0 = 0.0 - fVar5;
    local_b4 = 0.0 - fVar11;
  }
  dVar7 = (double)(local_c0 * local_c0 + local_b4 * local_b4);
  if (dVar7 < 0.0) {
    __libm_sse2_sqrt_precise();
  }
  else {
    dVar7 = SQRT(dVar7);
  }
  pRVar3 = (RectT<ImagingEngine::IntegerTypes> *)local_2c;
  iVar4 = 4;
  local_34 = (local_b4 / (float)dVar7) * (float)(int)fVar9;
  local_30 = (local_c0 / (float)dVar7) * (float)(int)fVar9;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar3);
    fVar9 = local_a8;
    pRVar3 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar3->field_0x8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_c0 = 0.0;
  iVar4 = 0;
  do {
    local_b8 = *(float *)(local_4c + iVar4);
    local_a8 = *(float *)((int)local_48 + iVar4);
    uVar2 = (int)local_c0 - 1U & 3;
    local_b0 = *(float *)(local_4c + uVar2 * 8);
    local_bc = local_48[uVar2 * 2];
    Matrix::Identity(unaff_EDI);
    fVar11 = ((local_a8 * 0.0 - local_bc * 0.0) * 0.0 - (local_b8 * 0.0 - local_b0 * 0.0) * 0.0) +
             (local_bc * local_b8 - local_a8 * local_b0);
    if (fVar11 == 0.0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcfd);
    }
    local_c0 = (float)((int)local_c0 + 1);
    fVar5 = (float)(int)fVar9 * (float)(int)fVar9;
    *(float *)(local_2c + iVar4) =
         fVar5 * (-(local_a8 - 0.0) / fVar11) + fVar5 * ((local_bc - 0.0) / fVar11);
    *(float *)((int)local_28 + iVar4) =
         fVar5 * ((local_b8 - 0.0) / fVar11) + fVar5 * (-(local_b0 - 0.0) / fVar11);
    iVar4 = iVar4 + 8;
  } while ((uint)local_c0 < 4);
  fVar9 = (float)local_2c + *(float *)local_a4->pad_0x0;
  *(float *)(local_a4->pad_0x0 + 4) = local_28[0] + *(float *)(local_a4->pad_0x0 + 4);
  *(float *)local_a4->pad_0x0 = fVar9;
  local_28[1] = local_28[1] + *(float *)&local_a4->field_0x8;
  *(float *)((int)&local_a4->field_0x8 + 4) =
       local_28[2] + *(float *)((int)&local_a4->field_0x8 + 4);
  *(float *)&local_a4->field_0x8 = local_28[1];
  local_28[3] = local_28[3] + *(float *)&local_a4->field_0x10;
  *(float *)((int)&local_a4->field_0x10 + 4) = local_18 + *(float *)((int)&local_a4->field_0x10 + 4)
  ;
  *(float *)&local_a4->field_0x10 = local_28[3];
  local_14 = local_14 + *(float *)&local_a4->field_0x18;
  local_10 = local_10 + *(float *)((int)&local_a4->field_0x18 + 4);
  *(float *)&local_a4->field_0x18 = local_14;
  *(float *)((int)&local_a4->field_0x18 + 4) = local_10;
  if (((*(float *)(local_a4->pad_0x0 + 4) - *(float *)((int)&local_a4->field_0x10 + 4)) * local_a0 +
       (fVar9 - local_28[3]) * local_9c < 0.0) &&
     ((*(float *)((int)&local_a4->field_0x8 + 4) - local_10) * local_98 +
      (local_28[1] - local_14) * local_94 < 0.0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfa);
  }
LAB_10054f2a:
  __security_check_cookie(local_c ^ (uint)&local_c0);
  return;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::TransformVertexes
// Address: 10054f50   Size: 277 bytes
// Mangled: ?TransformVertexes@Quadrilateral@ImagingEngine@@QAEXABVTransform@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Quadrilateral::TransformVertexes(class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::Quadrilateral::TransformVertexes(Quadrilateral *this,Transform *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  float *pfVar5;
  float fVar6;
  
  uVar4 = 0;
  do {
    pfVar5 = (float *)((int)&param_1->field_0x18 + 4);
    fVar6 = *(float *)((int)&param_1->field_0x8 + 4);
    fVar1 = *(float *)(this->pad_0x0 + uVar4 * 8);
    fVar2 = *(float *)(this->pad_0x0 + uVar4 * 8 + 4);
    if ((fVar6 == 0.0) && (*pfVar5 == 0.0)) {
      *(float *)(this->pad_0x0 + uVar4 * 8) =
           fVar1 * *(float *)param_1->pad_0x0 + fVar2 * *(float *)&param_1->field_0x10 +
           *(float *)&param_1->field_0x30;
      fVar6 = fVar1 * *(float *)(param_1->pad_0x0 + 4) +
              fVar2 * *(float *)((int)&param_1->field_0x10 + 4) +
              *(float *)((int)&param_1->field_0x30 + 4);
    }
    else {
      fVar6 = fVar2 * *pfVar5 + fVar6 * fVar1 + 1.0;
      if (fVar6 == 0.0) {
        fVar6 = 1e+06;
      }
      else {
        fVar6 = 1.0 / fVar6;
      }
      *(float *)(this->pad_0x0 + uVar4 * 8) =
           (fVar1 * *(float *)param_1->pad_0x0 + fVar2 * *(float *)&param_1->field_0x10 +
           *(float *)&param_1->field_0x30) * fVar6;
      fVar6 = (fVar1 * *(float *)(param_1->pad_0x0 + 4) +
               fVar2 * *(float *)((int)&param_1->field_0x10 + 4) +
              *(float *)((int)&param_1->field_0x30 + 4)) * fVar6;
    }
    *(float *)(this->pad_0x0 + uVar4 * 8 + 4) = fVar6;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  bVar3 = IsValid(this);
  if (!bVar3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfd);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::IsRectangle
// Address: 10055070   Size: 113 bytes
// Mangled: ?IsRectangle@Quadrilateral@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Quadrilateral::IsRectangle(void)const  */

bool __thiscall ImagingEngine::Quadrilateral::IsRectangle(Quadrilateral *this)

{
  bool bVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf38d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  bVar1 = IsRectangleInternal(this,(RoundingMode<FastFloatRoutines::x86::RoundingModeBaseFloor,0> *)
                                   this);
  ExceptionList = local_10;
  return bVar1;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::IsRectangleInternal
// Address: 100550f0   Size: 358 bytes
// Mangled: ?IsRectangleInternal@Quadrilateral@ImagingEngine@@QBE_NPAV?$RoundingMode@VRoundingModeBaseFloor@x86@FastFloatRoutines@@$0A@@x86@FastFloatRoutines@@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Quadrilateral::IsRectangleInternal(class
   FastFloatRoutines::x86::RoundingMode<class FastFloatRoutines::x86::RoundingModeBaseFloor,0>
   *)const  */

bool __thiscall
ImagingEngine::Quadrilateral::IsRectangleInternal
          (Quadrilateral *this,
          RoundingMode<FastFloatRoutines::x86::RoundingModeBaseFloor,0> *param_1)

{
  if (((((int)ROUND(*(float *)this->pad_0x0 + 0.5) == (int)ROUND(*(float *)&this->field_0x18 + 0.5))
       && ((int)ROUND(*(float *)(this->pad_0x0 + 4) + 0.5) ==
           (int)ROUND(*(float *)((int)&this->field_0x8 + 4) + 0.5))) &&
      ((int)ROUND(*(float *)&this->field_0x8 + 0.5) == (int)ROUND(*(float *)&this->field_0x10 + 0.5)
      )) && ((int)ROUND(*(float *)((int)&this->field_0x10 + 4) + 0.5) ==
             (int)ROUND(*(float *)((int)&this->field_0x18 + 4) + 0.5))) {
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::Contains
// Address: 10055280   Size: 211 bytes
// Mangled: ?Contains@Quadrilateral@ImagingEngine@@QBE_NABU12@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Quadrilateral::Contains(struct
   ImagingEngine::Quadrilateral const &)const  */

bool __thiscall ImagingEngine::Quadrilateral::Contains(Quadrilateral *this,Quadrilateral *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  
  uVar5 = 0;
  do {
    cVar4 = '\0';
    uVar3 = 0;
    do {
      if ((*(float *)(this->pad_0x0 + uVar3 * 8) == *(float *)(param_1->pad_0x0 + uVar5 * 8)) &&
         (*(float *)(this->pad_0x0 + uVar3 * 8 + 4) == *(float *)(param_1->pad_0x0 + uVar5 * 8 + 4))
         ) goto LAB_10055333;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    uVar3 = 0;
    do {
      uVar2 = uVar3 + 1 & 3;
      fVar7 = (*(float *)(this->pad_0x0 + uVar2 * 8) - *(float *)(this->pad_0x0 + uVar3 * 8)) *
              (*(float *)(this->pad_0x0 + uVar3 * 8 + 4) -
              *(float *)(param_1->pad_0x0 + uVar5 * 8 + 4)) -
              (*(float *)(this->pad_0x0 + uVar2 * 8 + 4) - *(float *)(this->pad_0x0 + uVar3 * 8 + 4)
              ) * (*(float *)(this->pad_0x0 + uVar3 * 8) - *(float *)(param_1->pad_0x0 + uVar5 * 8))
      ;
      if (((fVar7 != 0.0) && (cVar1 = (fVar7 <= 0.0) + '\x01', cVar1 != cVar4)) &&
         (bVar6 = cVar4 != '\0', cVar4 = cVar1, bVar6)) {
        return false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    if (cVar4 == '\0') {
      return false;
    }
LAB_10055333:
    uVar5 = uVar5 + 1;
    if (3 < uVar5) {
      return true;
    }
  } while( true );
}

// ==========================================================================
// ImagingEngine::Quadrilateral::Contains
// Address: 10055360   Size: 202 bytes
// Mangled: ?Contains@Quadrilateral@ImagingEngine@@QBE_NABUVertex@2@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Quadrilateral::Contains(struct ImagingEngine::Vertex const
   &)const  */

bool __thiscall ImagingEngine::Quadrilateral::Contains(Quadrilateral *this,Vertex *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  float fVar6;
  
  cVar4 = '\0';
  uVar3 = 0;
  while ((*(float *)(this->pad_0x0 + uVar3 * 8) != *(float *)param_1 ||
         (*(float *)(this->pad_0x0 + uVar3 * 8 + 4) != *(float *)(param_1 + 4)))) {
    uVar3 = uVar3 + 1;
    if (3 < uVar3) {
      uVar3 = 0;
      while (((uVar2 = uVar3 + 1 & 3,
              fVar6 = (*(float *)(this->pad_0x0 + uVar3 * 8 + 4) - *(float *)(param_1 + 4)) *
                      (*(float *)(this->pad_0x0 + uVar2 * 8) - *(float *)(this->pad_0x0 + uVar3 * 8)
                      ) - (*(float *)(this->pad_0x0 + uVar2 * 8 + 4) -
                          *(float *)(this->pad_0x0 + uVar3 * 8 + 4)) *
                          (*(float *)(this->pad_0x0 + uVar3 * 8) - *(float *)param_1), fVar6 == 0.0
              || (cVar1 = (fVar6 <= 0.0) + '\x01', cVar1 == cVar4)) ||
             (bVar5 = cVar4 == '\0', cVar4 = cVar1, bVar5))) {
        uVar3 = uVar3 + 1;
        if (3 < uVar3) {
          return cVar4 != '\0';
        }
      }
      return false;
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::IsValid
// Address: 10055430   Size: 380 bytes
// Mangled: ?IsValid@Quadrilateral@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Quadrilateral::IsValid(void)const  */

bool __thiscall ImagingEngine::Quadrilateral::IsValid(Quadrilateral *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar8 = *(float *)((int)&this->field_0x8 + 4);
  fVar6 = *(float *)(this->pad_0x0 + 4) - fVar8;
  fVar12 = *(float *)((int)&this->field_0x10 + 4);
  fVar8 = fVar8 - fVar12;
  fVar5 = *(float *)this->pad_0x0 - *(float *)&this->field_0x8;
  fVar10 = *(float *)((int)&this->field_0x18 + 4);
  fVar13 = *(float *)&this->field_0x8 - *(float *)&this->field_0x10;
  fVar12 = fVar12 - fVar10;
  fVar10 = fVar10 - *(float *)(this->pad_0x0 + 4);
  fVar11 = *(float *)&this->field_0x10 - *(float *)&this->field_0x18;
  fVar7 = *(float *)&this->field_0x18 - *(float *)this->pad_0x0;
  fVar9 = fVar8 * fVar5 - fVar13 * fVar6;
  iVar2 = 0;
  if (fVar9 != 0.0) {
    iVar2 = (uint)(0.0 < fVar9) * 2 + -1;
  }
  fVar8 = fVar12 * fVar13 - fVar11 * fVar8;
  iVar1 = 0;
  if (fVar8 != 0.0) {
    iVar1 = (uint)(0.0 < fVar8) * 2 + -1;
  }
  fVar8 = fVar10 * fVar11 - fVar7 * fVar12;
  if (fVar8 == 0.0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (uint)(0.0 < fVar8) * 2 + -1;
  }
  fVar8 = fVar7 * fVar6 - fVar10 * fVar5;
  iVar3 = 0;
  if (fVar8 != 0.0) {
    iVar3 = (uint)(0.0 < fVar8) * 2 + -1;
  }
  if ((((((iVar2 == -iVar1) && (iVar2 != 0)) || ((iVar1 == -iVar4 && (iVar1 != 0)))) ||
       ((iVar4 == -iVar3 && (iVar4 != 0)))) || ((iVar3 == -iVar2 && (iVar3 != 0)))) ||
     ((iVar2 == -iVar4 && (iVar2 != 0)))) {
    return false;
  }
  if (iVar1 == -iVar3) {
    return iVar1 == 0;
  }
  return true;
}

