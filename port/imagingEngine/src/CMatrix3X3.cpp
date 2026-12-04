// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CMatrix3X3
#include "../compat.h"

// ==========================================================================
// CMatrix3X3__Inverse
// Address: 100adf10   Size: 344 bytes
// Mangled: ?Inverse@CMatrix3X3@@QBE?AV1@XZ
// ==========================================================================
/* public: class CMatrix3X3 __thiscall CMatrix3X3_Inverse(void)const  */

CMatrix3X3 * __thiscall CMatrix3X3_Inverse(CMatrix3X3 *self,CMatrix3X3 *__return_storage_ptr__)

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
  
  dVar1 = (double)self->field_0x20;
  dVar2 = (double)self->field_0x30;
  dVar7 = dVar2 * (double)self->field_0x28;
  dVar8 = (double)self->field_0x18 * (double)self->field_0x40;
  dVar3 = (double)self->field_0x10;
  dVar6 = dVar1 * (double)self->field_0x40 - (double)self->field_0x28 * (double)self->field_0x38;
  dVar9 = (double)self->field_0x18 * (double)self->field_0x38 - dVar2 * (double)self->field_0x20;
  dVar10 = (dVar6 * *(double *)self->pad_0x0 - (dVar8 - dVar7) * (double)self->field_0x8) +
           dVar9 * dVar3;
  dVar4 = (double)self->field_0x8;
  dVar5 = (double)self->field_0x40;
  *(double *)__return_storage_ptr__->pad_0x0 = dVar6 / dVar10;
  dVar6 = (double)self->field_0x38;
  __return_storage_ptr__->field_0x18 = (dVar7 - dVar8) / dVar10;
  dVar7 = (double)self->field_0x8;
  dVar8 = (double)self->field_0x20;
  __return_storage_ptr__->field_0x30 = dVar9 / dVar10;
  __return_storage_ptr__->field_0x8 = (dVar3 * dVar6 - dVar4 * dVar5) / dVar10;
  dVar4 = (double)self->field_0x18;
  __return_storage_ptr__->field_0x10 =
       ((double)self->field_0x8 * (double)self->field_0x28 - dVar3 * dVar8) / dVar10;
  dVar5 = *(double *)self->pad_0x0;
  dVar6 = (double)self->field_0x28;
  __return_storage_ptr__->field_0x20 =
       (*(double *)self->pad_0x0 * (double)self->field_0x40 - dVar3 * dVar2) / dVar10;
  dVar8 = (double)self->field_0x18;
  __return_storage_ptr__->field_0x28 = (dVar3 * dVar4 - dVar5 * dVar6) / dVar10;
  dVar3 = *(double *)self->pad_0x0;
  dVar4 = (double)self->field_0x38;
  __return_storage_ptr__->field_0x40 = (dVar3 * dVar1 - dVar7 * dVar8) / dVar10;
  __return_storage_ptr__->field_0x38 = (dVar7 * dVar2 - dVar3 * dVar4) / dVar10;
  return __return_storage_ptr__;
}

// ==========================================================================
// CMatrix3X3__operator_mul
// Address: 100cc590   Size: 386 bytes
// Mangled: ??DCMatrix3X3@@QBE?AV0@ABV0@@Z
// ==========================================================================
/* public: class CMatrix3X3 __thiscall CMatrix3X3_operator(class CMatrix3X3 const &)const  */

CMatrix3X3 * __thiscall
CMatrix3X3_operator(CMatrix3X3 *self,CMatrix3X3 *__return_storage_ptr__,CMatrix3X3 *param_1)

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
  
  dVar1 = (double)self->field_0x8;
  dVar2 = *(double *)self->pad_0x0;
  dVar3 = (double)self->field_0x10;
  dVar4 = (double)GhidraSub(&(param_1), 0x28, 8);
  dVar5 = (double)GhidraSub(&(param_1), 0x10, 8);
  dVar6 = (double)GhidraSub(&(param_1), 0x40, 8);
  dVar7 = (double)GhidraSub(&(param_1), 0x20, 8);
  *(double *)__return_storage_ptr__->pad_0x0 =
       dVar2 * *(double *)GhidraSub(&(param_1), 0x0, 8) + dVar1 * (double)GhidraSub(&(param_1), 0x18, 8) +
       dVar3 * (double)GhidraSub(&(param_1), 0x30, 8);
  dVar8 = (double)self->field_0x20;
  __return_storage_ptr__->field_0x8 =
       (double)GhidraSub(&(param_1), 0x8, 8) * dVar2 + dVar7 * dVar1 + (double)GhidraSub(&(param_1), 0x38, 8) * dVar3;
  dVar7 = (double)self->field_0x18;
  dVar9 = (double)self->field_0x28;
  dVar10 = (double)GhidraSub(&(param_1), 0x18, 8);
  __return_storage_ptr__->field_0x10 = dVar4 * dVar1 + dVar5 * dVar2 + dVar6 * dVar3;
  dVar1 = (double)GhidraSub(&(param_1), 0x20, 8);
  __return_storage_ptr__->field_0x18 =
       dVar7 * *(double *)GhidraSub(&(param_1), 0x0, 8) + dVar8 * dVar10 + dVar9 * (double)GhidraSub(&(param_1), 0x30, 8);
  dVar2 = (double)self->field_0x38;
  dVar3 = (double)GhidraSub(&(param_1), 0x18, 8);
  dVar10 = (double)self->field_0x40;
  __return_storage_ptr__->field_0x20 =
       dVar7 * (double)GhidraSub(&(param_1), 0x8, 8) + dVar8 * dVar1 + dVar9 * (double)GhidraSub(&(param_1), 0x38, 8);
  __return_storage_ptr__->field_0x28 = dVar7 * dVar5 + dVar8 * dVar4 + dVar9 * dVar6;
  dVar1 = (double)self->field_0x30;
  dVar7 = (double)GhidraSub(&(param_1), 0x20, 8);
  __return_storage_ptr__->field_0x30 =
       dVar1 * *(double *)GhidraSub(&(param_1), 0x0, 8) + dVar2 * dVar3 + dVar10 * (double)GhidraSub(&(param_1), 0x30, 8);
  __return_storage_ptr__->field_0x38 =
       dVar1 * (double)GhidraSub(&(param_1), 0x8, 8) + dVar2 * dVar7 + dVar10 * (double)GhidraSub(&(param_1), 0x38, 8);
  __return_storage_ptr__->field_0x40 = dVar1 * dVar5 + dVar2 * dVar4 + dVar10 * dVar6;
  return __return_storage_ptr__;
}

