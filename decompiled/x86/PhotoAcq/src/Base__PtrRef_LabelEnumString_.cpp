// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<LabelEnumString>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<LabelEnumString>::operator=
// Address: 1004e346   Size: 66 bytes
// Mangled: ??4?$PtrRef@VLabelEnumString@@@Base@@QAEAAV01@PAVLabelEnumString@@@Z
// ==========================================================================
/* public: class Base::PtrRef<class LabelEnumString> & __thiscall Base::PtrRef<class
   LabelEnumString>::operator=(class LabelEnumString *) */

PtrRef<class_LabelEnumString> * __thiscall
Base::PtrRef<LabelEnumString>::operator=(PtrRef<LabelEnumString> *this,LabelEnumString *param_1)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_EDI;
  
  if (param_1 != (LabelEnumString *)0x0) {
    pcVar1 = param_1->vftable->__o__purecall_0x4;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,unaff_EDI);
    (*pcVar1)();
  }
  pIVar2 = *(ItemData **)this;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar2 + 8);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_EDI);
    (*pcVar1)();
  }
  *(LabelEnumString **)this = param_1;
  return (PtrRef<class_LabelEnumString> *)this;
}

