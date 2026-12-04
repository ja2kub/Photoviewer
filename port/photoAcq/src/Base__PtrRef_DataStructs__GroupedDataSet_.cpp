// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_DataStructs_GroupedDataSet
#include "../compat.h"

// ==========================================================================
// PtrRef_DataStructs_GroupedDataSet__PtrRef_DataStructs_GroupedDataSet
// Address: 100506da   Size: 41 bytes
// Mangled: ??0?$PtrRef@VGroupedDataSet@DataStructs@@@Base@@QAE@PAVGroupedDataSet@DataStructs@@@Z
// ==========================================================================
/* public: __thiscall Base__PtrRef<class GroupedDataSet>PtrRef<class
   GroupedDataSet>(class GroupedDataSet *) */

PtrRef_DataStructs_GroupedDataSet * __thiscall
Base__PtrRef_DataStructs_GroupedDataSet__PtrRef_DataStructs_GroupedDataSet
          (PtrRef_DataStructs_GroupedDataSet *self,IGroupedDataSetNotify *param_1)

{
  code *pcVar1;
  uint unaff_ESI;
  
  *(IGroupedDataSetNotify **)self = param_1;
  if (param_1 != (IGroupedDataSetNotify *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,unaff_ESI);
    (*pcVar1)();
  }
  return self;
}

// ==========================================================================
// Base__PtrRef_DataStructs_GroupedDataSet__dtor_PtrRef_DataStructs_GroupedDataSet
// Address: 10050709   Size: 5 bytes
// Mangled: ??1?$PtrRef@VGroupedDataSet@DataStructs@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrRef<class GroupedDataSet>dtor_PtrRef<class
   GroupedDataSet>(void) */

void __thiscall
Base__PtrRef_DataStructs_GroupedDataSet__dtor_PtrRef_DataStructs_GroupedDataSet
          (PtrRef_DataStructs_GroupedDataSet *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  pIVar1 = *(ItemData **)self;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,unaff_ESI);
    (*pcVar2)();
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__PtrRef_DataStructs_GroupedDataSet__operator=
// Address: 100507fa   Size: 65 bytes
// Mangled: ??4?$PtrRef@VGroupedDataSet@DataStructs@@@Base@@QAEAAV01@PAVGroupedDataSet@DataStructs@@@Z
// ==========================================================================
/* public: class Base__PtrRef<class GroupedDataSet> & __thiscall Base__PtrRef<class
   GroupedDataSet>operator=(class GroupedDataSet *) */

PtrRef_class_DataStructs_GroupedDataSet * __thiscall__Base__PtrRef_DataStructs_GroupedDataSet__operator_assign(PtrRef_DataStructs_GroupedDataSet *self,GroupedDataSet *param_1)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_EDI;
  
  if (param_1 != (GroupedDataSet *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1->pad_0x0;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,unaff_EDI);
    (*pcVar1)();
  }
  pIVar2 = *(ItemData **)self;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar2 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_EDI);
    (*pcVar1)();
  }
  *(GroupedDataSet **)self = param_1;
  return (PtrRef_class_DataStructs_GroupedDataSet *)self;
}

