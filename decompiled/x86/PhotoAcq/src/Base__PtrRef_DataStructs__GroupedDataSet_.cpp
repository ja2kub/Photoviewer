// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<DataStructs::GroupedDataSet>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<DataStructs::GroupedDataSet>::PtrRef<DataStructs::GroupedDataSet>
// Address: 100506da   Size: 41 bytes
// Mangled: ??0?$PtrRef@VGroupedDataSet@DataStructs@@@Base@@QAE@PAVGroupedDataSet@DataStructs@@@Z
// ==========================================================================
/* public: __thiscall Base::PtrRef<class DataStructs::GroupedDataSet>::PtrRef<class
   DataStructs::GroupedDataSet>(class DataStructs::GroupedDataSet *) */

PtrRef<DataStructs::GroupedDataSet> * __thiscall
Base::PtrRef<DataStructs::GroupedDataSet>::PtrRef<DataStructs::GroupedDataSet>
          (PtrRef<DataStructs::GroupedDataSet> *this,IGroupedDataSetNotify *param_1)

{
  code *pcVar1;
  uint unaff_ESI;
  
  *(IGroupedDataSetNotify **)this = param_1;
  if (param_1 != (IGroupedDataSetNotify *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,unaff_ESI);
    (*pcVar1)();
  }
  return this;
}

// ==========================================================================
// Base::PtrRef<DataStructs::GroupedDataSet>::~PtrRef<DataStructs::GroupedDataSet>
// Address: 10050709   Size: 5 bytes
// Mangled: ??1?$PtrRef@VGroupedDataSet@DataStructs@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class DataStructs::GroupedDataSet>::~PtrRef<class
   DataStructs::GroupedDataSet>(void) */

void __thiscall
Base::PtrRef<DataStructs::GroupedDataSet>::~PtrRef<DataStructs::GroupedDataSet>
          (PtrRef<DataStructs::GroupedDataSet> *this)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  pIVar1 = *(ItemData **)this;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,unaff_ESI);
    (*pcVar2)();
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<DataStructs::GroupedDataSet>::operator=
// Address: 100507fa   Size: 65 bytes
// Mangled: ??4?$PtrRef@VGroupedDataSet@DataStructs@@@Base@@QAEAAV01@PAVGroupedDataSet@DataStructs@@@Z
// ==========================================================================
/* public: class Base::PtrRef<class DataStructs::GroupedDataSet> & __thiscall Base::PtrRef<class
   DataStructs::GroupedDataSet>::operator=(class DataStructs::GroupedDataSet *) */

PtrRef<class_DataStructs::GroupedDataSet> * __thiscall
Base::PtrRef<DataStructs::GroupedDataSet>::operator=
          (PtrRef<DataStructs::GroupedDataSet> *this,GroupedDataSet *param_1)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_EDI;
  
  if (param_1 != (GroupedDataSet *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1->pad_0x0;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,unaff_EDI);
    (*pcVar1)();
  }
  pIVar2 = *(ItemData **)this;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar2 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_EDI);
    (*pcVar1)();
  }
  *(GroupedDataSet **)this = param_1;
  return (PtrRef<class_DataStructs::GroupedDataSet> *)this;
}

