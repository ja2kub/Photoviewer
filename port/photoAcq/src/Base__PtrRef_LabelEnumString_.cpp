// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_LabelEnumString
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_LabelEnumString__operator=
// Address: 1004e346   Size: 66 bytes
// Mangled: ??4?$PtrRef@VLabelEnumString@@@Base@@QAEAAV01@PAVLabelEnumString@@@Z
// ==========================================================================
/* public: class Base__PtrRef<class LabelEnumString> & __thiscall Base__PtrRef<class
   LabelEnumString>operator=(class LabelEnumString *) */

PtrRef_class_LabelEnumString * __thiscall__Base__PtrRef_LabelEnumString__operator_assign(PtrRef_LabelEnumString *self,LabelEnumString *param_1)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_EDI;
  
  if (param_1 != (LabelEnumString *)0x0) {
    pcVar1 = param_1->vftable->__o__purecall_0x4;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,unaff_EDI);
    (*pcVar1)();
  }
  pIVar2 = *(ItemData **)self;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar2 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_EDI);
    (*pcVar1)();
  }
  *(LabelEnumString **)self = param_1;
  return (PtrRef_class_LabelEnumString *)self;
}

