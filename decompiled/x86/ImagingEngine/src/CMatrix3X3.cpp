// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CMatrix3X3
#include "../types.h"

// ==========================================================================
// CMatrix3X3::Inverse
// Address: 100adf10   Size: 344 bytes
// Mangled: ?Inverse@CMatrix3X3@@QBE?AV1@XZ
// ==========================================================================
/* public: class CMatrix3X3 __thiscall CMatrix3X3::Inverse(void)const  */

CMatrix3X3 * __thiscall CMatrix3X3::Inverse(CMatrix3X3 *this,CMatrix3X3 *__return_storage_ptr__)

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
  
  dVar1 = (double)this->field_0x20;
  dVar2 = (double)this->field_0x30;
  dVar7 = dVar2 * (double)this->field_0x28;
  dVar8 = (double)this->field_0x18 * (double)this->field_0x40;
  dVar3 = (double)this->field_0x10;
  dVar6 = dVar1 * (double)this->field_0x40 - (double)this->field_0x28 * (double)this->field_0x38;
  dVar9 = (double)this->field_0x18 * (double)this->field_0x38 - dVar2 * (double)this->field_0x20;
  dVar10 = (dVar6 * *(double *)this->pad_0x0 - (dVar8 - dVar7) * (double)this->field_0x8) +
           dVar9 * dVar3;
  dVar4 = (double)this->field_0x8;
  dVar5 = (double)this->field_0x40;
  *(double *)__return_storage_ptr__->pad_0x0 = dVar6 / dVar10;
  dVar6 = (double)this->field_0x38;
  __return_storage_ptr__->field_0x18 = (dVar7 - dVar8) / dVar10;
  dVar7 = (double)this->field_0x8;
  dVar8 = (double)this->field_0x20;
  __return_storage_ptr__->field_0x30 = dVar9 / dVar10;
  __return_storage_ptr__->field_0x8 = (dVar3 * dVar6 - dVar4 * dVar5) / dVar10;
  dVar4 = (double)this->field_0x18;
  __return_storage_ptr__->field_0x10 =
       ((double)this->field_0x8 * (double)this->field_0x28 - dVar3 * dVar8) / dVar10;
  dVar5 = *(double *)this->pad_0x0;
  dVar6 = (double)this->field_0x28;
  __return_storage_ptr__->field_0x20 =
       (*(double *)this->pad_0x0 * (double)this->field_0x40 - dVar3 * dVar2) / dVar10;
  dVar8 = (double)this->field_0x18;
  __return_storage_ptr__->field_0x28 = (dVar3 * dVar4 - dVar5 * dVar6) / dVar10;
  dVar3 = *(double *)this->pad_0x0;
  dVar4 = (double)this->field_0x38;
  __return_storage_ptr__->field_0x40 = (dVar3 * dVar1 - dVar7 * dVar8) / dVar10;
  __return_storage_ptr__->field_0x38 = (dVar7 * dVar2 - dVar3 * dVar4) / dVar10;
  return __return_storage_ptr__;
}

// ==========================================================================
// CMatrix3X3::operator*
// Address: 100cc590   Size: 386 bytes
// Mangled: ??DCMatrix3X3@@QBE?AV0@ABV0@@Z
// ==========================================================================
/* public: class CMatrix3X3 __thiscall CMatrix3X3::operator*(class CMatrix3X3 const &)const  */

CMatrix3X3 * __thiscall
CMatrix3X3::operator*(CMatrix3X3 *this,CMatrix3X3 *__return_storage_ptr__,CMatrix3X3 *param_1)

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
  
  dVar1 = (double)this->field_0x8;
  dVar2 = *(double *)this->pad_0x0;
  dVar3 = (double)this->field_0x10;
  dVar4 = (double)param_1->field_0x28;
  dVar5 = (double)param_1->field_0x10;
  dVar6 = (double)param_1->field_0x40;
  dVar7 = (double)param_1->field_0x20;
  *(double *)__return_storage_ptr__->pad_0x0 =
       dVar2 * *(double *)param_1->pad_0x0 + dVar1 * (double)param_1->field_0x18 +
       dVar3 * (double)param_1->field_0x30;
  dVar8 = (double)this->field_0x20;
  __return_storage_ptr__->field_0x8 =
       (double)param_1->field_0x8 * dVar2 + dVar7 * dVar1 + (double)param_1->field_0x38 * dVar3;
  dVar7 = (double)this->field_0x18;
  dVar9 = (double)this->field_0x28;
  dVar10 = (double)param_1->field_0x18;
  __return_storage_ptr__->field_0x10 = dVar4 * dVar1 + dVar5 * dVar2 + dVar6 * dVar3;
  dVar1 = (double)param_1->field_0x20;
  __return_storage_ptr__->field_0x18 =
       dVar7 * *(double *)param_1->pad_0x0 + dVar8 * dVar10 + dVar9 * (double)param_1->field_0x30;
  dVar2 = (double)this->field_0x38;
  dVar3 = (double)param_1->field_0x18;
  dVar10 = (double)this->field_0x40;
  __return_storage_ptr__->field_0x20 =
       dVar7 * (double)param_1->field_0x8 + dVar8 * dVar1 + dVar9 * (double)param_1->field_0x38;
  __return_storage_ptr__->field_0x28 = dVar7 * dVar5 + dVar8 * dVar4 + dVar9 * dVar6;
  dVar1 = (double)this->field_0x30;
  dVar7 = (double)param_1->field_0x20;
  __return_storage_ptr__->field_0x30 =
       dVar1 * *(double *)param_1->pad_0x0 + dVar2 * dVar3 + dVar10 * (double)param_1->field_0x30;
  __return_storage_ptr__->field_0x38 =
       dVar1 * (double)param_1->field_0x8 + dVar2 * dVar7 + dVar10 * (double)param_1->field_0x38;
  __return_storage_ptr__->field_0x40 = dVar1 * dVar5 + dVar2 * dVar4 + dVar10 * dVar6;
  return __return_storage_ptr__;
}

