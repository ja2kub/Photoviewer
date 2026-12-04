// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CMatrix3X3
#include "../types.h"

// ==========================================================================
// CMatrix3X3__operator_mul
// Address: 180067160   Size: 137 bytes
// Mangled: ??DCMatrix3X3@@QEBA?AVCVector3@@AEBV1@@Z
// ==========================================================================
/* public: class CVector3 __cdecl CMatrix3X3__operator_mul(class CVector3 const & __ptr64)const __ptr64
    */

CVector3 * __thiscall CMatrix3X3__operator_mul(CMatrix3X3 *self,CVector3 *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double *in_R8;
  
  dVar1 = in_R8[1];
  dVar2 = in_R8[2];
  dVar3 = *in_R8;
  dVar4 = (double)self->field_0x30;
  dVar5 = (double)self->field_0x18;
  dVar6 = (double)self->field_0x38;
  dVar7 = (double)self->field_0x20;
  dVar8 = (double)self->field_0x40;
  dVar9 = (double)self->field_0x28;
  *(double *)param_1 =
       dVar1 * (double)self->field_0x8 + dVar3 * *(double *)self->pad_0x0 +
       dVar2 * (double)self->field_0x10;
  *(double *)((char *)param_1 + 0x10) = dVar3 * dVar4 + dVar1 * dVar6 + dVar2 * dVar8;
  *(double *)((char *)param_1 + 8) = dVar3 * dVar5 + dVar1 * dVar7 + dVar2 * dVar9;
  return param_1;
}

// ==========================================================================
// CMatrix3X3__Determinant
// Address: 18006737c   Size: 94 bytes
// Mangled: ?Determinant@CMatrix3X3@@QEBANXZ
// ==========================================================================
/* public: double __cdecl CMatrix3X3__Determinant(void)const __ptr64 */

double __thiscall CMatrix3X3__Determinant(CMatrix3X3 *self)

{
  return (((double)self->field_0x20 * (double)self->field_0x40 -
          (double)self->field_0x28 * (double)self->field_0x38) * *(double *)self->pad_0x0 -
         ((double)self->field_0x18 * (double)self->field_0x40 -
         (double)self->field_0x30 * (double)self->field_0x28) * (double)self->field_0x8) +
         ((double)self->field_0x18 * (double)self->field_0x38 -
         (double)self->field_0x30 * (double)self->field_0x20) * (double)self->field_0x10;
}

// ==========================================================================
// CMatrix3X3__Inverse
// Address: 1800674cc   Size: 338 bytes
// Mangled: ?Inverse@CMatrix3X3@@QEBA?AV1@XZ
// ==========================================================================
/* public: class CMatrix3X3 __cdecl CMatrix3X3__Inverse(void)const __ptr64 */

CMatrix3X3 * __thiscall CMatrix3X3__Inverse(CMatrix3X3 *self,CMatrix3X3 *__return_storage_ptr__)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar12 = CMatrix3X3__Determinant(self);
  dVar1 = (double)self->field_0x40;
  dVar2 = (double)self->field_0x10;
  dVar3 = (double)self->field_0x30;
  dVar4 = (double)self->field_0x18;
  dVar5 = *(double *)self->pad_0x0;
  dVar6 = (double)self->field_0x38;
  dVar7 = (double)self->field_0x8;
  *(double *)__return_storage_ptr__->pad_0x0 =
       ((double)self->field_0x20 * dVar1 - (double)self->field_0x28 * (double)self->field_0x38) /
       dVar12;
  dVar8 = (double)self->field_0x8;
  dVar9 = (double)self->field_0x28;
  dVar10 = (double)self->field_0x20;
  __return_storage_ptr__->field_0x8 = (dVar2 * dVar6 - dVar7 * dVar1) / dVar12;
  dVar6 = (double)self->field_0x28;
  __return_storage_ptr__->field_0x10 = (dVar8 * dVar9 - dVar2 * dVar10) / dVar12;
  dVar7 = (double)self->field_0x28;
  __return_storage_ptr__->field_0x18 = (dVar3 * dVar6 - dVar4 * dVar1) / dVar12;
  dVar6 = (double)self->field_0x20;
  dVar8 = (double)self->field_0x8;
  __return_storage_ptr__->field_0x20 = (dVar5 * dVar1 - dVar3 * dVar2) / dVar12;
  dVar1 = (double)self->field_0x38;
  dVar9 = (double)self->field_0x8;
  dVar10 = (double)self->field_0x20;
  dVar11 = (double)self->field_0x38;
  __return_storage_ptr__->field_0x28 = (dVar4 * dVar2 - dVar5 * dVar7) / dVar12;
  __return_storage_ptr__->field_0x30 = (dVar4 * dVar1 - dVar3 * dVar6) / dVar12;
  __return_storage_ptr__->field_0x38 = (dVar3 * dVar8 - dVar5 * dVar11) / dVar12;
  __return_storage_ptr__->field_0x40 = (dVar5 * dVar10 - dVar4 * dVar9) / dVar12;
  return __return_storage_ptr__;
}

// ==========================================================================
// CMatrix3X3__operator_mul
// Address: 180092378   Size: 403 bytes
// Mangled: ??DCMatrix3X3@@QEBA?AV0@AEBV0@@Z
// ==========================================================================
/* public: class CMatrix3X3 __cdecl CMatrix3X3__operator_mul(class CMatrix3X3 const & __ptr64)const
   __ptr64 */

CMatrix3X3 * __thiscall
CMatrix3X3__operator_mul(CMatrix3X3 *self,CMatrix3X3 *__return_storage_ptr__,CMatrix3X3 *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar1 = (double)self->field_0x20;
  dVar2 = (double)self->field_0x28;
  dVar3 = (double)self->field_0x18;
  dVar4 = (double)param_1->field_0x20;
  dVar5 = (double)self->field_0x8;
  dVar6 = (double)param_1->field_0x8;
  dVar7 = (double)param_1->field_0x38;
  dVar8 = (double)self->field_0x10;
  *(double *)__return_storage_ptr__->pad_0x0 =
       *(double *)self->pad_0x0 * *(double *)param_1->pad_0x0 +
       (double)self->field_0x8 * (double)param_1->field_0x18 +
       (double)self->field_0x10 * (double)param_1->field_0x30;
  dVar9 = (double)param_1->field_0x10;
  dVar10 = *(double *)self->pad_0x0;
  dVar11 = (double)param_1->field_0x40;
  dVar12 = (double)self->field_0x10;
  __return_storage_ptr__->field_0x8 =
       (double)param_1->field_0x8 * *(double *)self->pad_0x0 + dVar4 * dVar5 + dVar7 * dVar8;
  dVar4 = (double)param_1->field_0x18;
  dVar5 = (double)param_1->field_0x30;
  __return_storage_ptr__->field_0x10 =
       (double)param_1->field_0x28 * (double)self->field_0x8 + dVar9 * dVar10 + dVar11 * dVar12;
  dVar7 = (double)param_1->field_0x10;
  dVar8 = (double)param_1->field_0x20;
  dVar9 = (double)param_1->field_0x28;
  dVar10 = (double)param_1->field_0x38;
  dVar11 = (double)param_1->field_0x40;
  dVar12 = (double)self->field_0x38;
  __return_storage_ptr__->field_0x18 =
       dVar3 * *(double *)param_1->pad_0x0 + dVar1 * dVar4 + dVar2 * dVar5;
  dVar4 = (double)param_1->field_0x18;
  dVar5 = (double)self->field_0x40;
  __return_storage_ptr__->field_0x20 = dVar3 * dVar6 + dVar1 * dVar8 + dVar2 * dVar10;
  dVar6 = (double)param_1->field_0x30;
  __return_storage_ptr__->field_0x28 = dVar3 * dVar7 + dVar1 * dVar9 + dVar2 * dVar11;
  dVar1 = (double)self->field_0x30;
  dVar2 = (double)param_1->field_0x8;
  dVar3 = (double)param_1->field_0x10;
  dVar7 = (double)param_1->field_0x20;
  dVar8 = (double)param_1->field_0x28;
  dVar9 = (double)param_1->field_0x38;
  dVar10 = (double)param_1->field_0x40;
  __return_storage_ptr__->field_0x30 =
       dVar1 * *(double *)param_1->pad_0x0 + dVar12 * dVar4 + dVar5 * dVar6;
  __return_storage_ptr__->field_0x38 = dVar1 * dVar2 + dVar12 * dVar7 + dVar5 * dVar9;
  __return_storage_ptr__->field_0x40 = dVar1 * dVar3 + dVar12 * dVar8 + dVar5 * dVar10;
  return __return_storage_ptr__;
}

