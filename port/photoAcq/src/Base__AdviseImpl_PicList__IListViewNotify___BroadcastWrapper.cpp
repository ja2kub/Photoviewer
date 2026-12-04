// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BroadcastWrapper
#include "../compat.h"

// ==========================================================================
// Base__AdviseImpl_PicList_IListViewNotify__BroadcastWrapper__GetNextNotify
// Address: 1007fba0   Size: 146 bytes
// Mangled: ?GetNextNotify@BroadcastWrapper@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAE_NAAV?$PtrRef@UIListViewNotify@PicList@@@3@@Z
// ==========================================================================
/* public: bool __thiscall Base__AdviseImpl<struct
   IListViewNotify>BroadcastWrapper__GetNextNotify(class Base__PtrRef<struct
   IListViewNotify> &) */

bool __thiscall
Base__AdviseImpl_PicList_IListViewNotify__BroadcastWrapper__GetNextNotify
          (BroadcastWrapper *self,PtrRef_PicList_IListViewNotify *param_1)

{
  uint uVar1;
  int iVar2;
  ItemData *pIVar3;
  code *pcVar4;
  ItemData *pIVar5;
  uint uVar6;
  PhysicalID *pPVar7;
  ItemData *pIVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009524c;
  local_10 = ExceptionList;
  uVar6 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  do {
    uVar1 = *(uint *)((int)&self->field_0x8 + 4);
    if (*(uint *)&self->field_0x8 <= uVar1) {
      ExceptionList = local_10;
      return false;
    }
    iVar2 = *(int *)self->pad_0x0;
    *(uint *)((int)&self->field_0x8 + 4) = uVar1 + 1;
    pPVar7 = ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                           *)(iVar2 + 4),uVar1);
    pIVar3 = *(ItemData **)pPVar7;
  } while (pIVar3 == (ItemData *)0x0);
  pcVar4 = (code *)**(undefined4 **)pIVar3;
  pIVar8 = pIVar3;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,uVar6);
  (*pcVar4)();
  pIVar5 = *(ItemData **)param_1;
  if (pIVar5 != (ItemData *)0x0) {
    pcVar4 = *(code **)(*(int *)pIVar5 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,(uint)pIVar8);
    (*pcVar4)();
  }
  *(ItemData **)param_1 = pIVar3;
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// Base__AdviseImpl_PicList_IListViewNotify__BroadcastWrapper__dtor_BroadcastWrapper
// Address: 1007fc43   Size: 19 bytes
// Mangled: ??1BroadcastWrapper@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__AdviseImpl<struct
   IListViewNotify>BroadcastWrapper__dtor_BroadcastWrapper(void) */

void __thiscall
Base__AdviseImpl_PicList_IListViewNotify__BroadcastWrapper__dtor_BroadcastWrapper
          (BroadcastWrapper *self)

{
  if (self->pad_0x0[4] == '\0') {
    **(undefined1 **)self->pad_0x0 = 0;
    PurgeNulls(*(AdviseImpl_PicList_IListViewNotify **)self->pad_0x0);
    return;
  }
  return;
}

