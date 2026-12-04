// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::AdviseImpl<PicList::IListViewNotify>::BroadcastWrapper
#include "../types.h"

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::BroadcastWrapper::GetNextNotify
// Address: 1007fba0   Size: 146 bytes
// Mangled: ?GetNextNotify@BroadcastWrapper@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAE_NAAV?$PtrRef@UIListViewNotify@PicList@@@3@@Z
// ==========================================================================
/* public: bool __thiscall Base::AdviseImpl<struct
   PicList::IListViewNotify>::BroadcastWrapper::GetNextNotify(class Base::PtrRef<struct
   PicList::IListViewNotify> &) */

bool __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::BroadcastWrapper::GetNextNotify
          (BroadcastWrapper *this,PtrRef<PicList::IListViewNotify> *param_1)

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
    uVar1 = *(uint *)((int)&this->field_0x8 + 4);
    if (*(uint *)&this->field_0x8 <= uVar1) {
      ExceptionList = local_10;
      return false;
    }
    iVar2 = *(int *)this->pad_0x0;
    *(uint *)((int)&this->field_0x8 + 4) = uVar1 + 1;
    pPVar7 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                           *)(iVar2 + 4),uVar1);
    pIVar3 = *(ItemData **)pPVar7;
  } while (pIVar3 == (ItemData *)0x0);
  pcVar4 = (code *)**(undefined4 **)pIVar3;
  pIVar8 = pIVar3;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar3,uVar6);
  (*pcVar4)();
  pIVar5 = *(ItemData **)param_1;
  if (pIVar5 != (ItemData *)0x0) {
    pcVar4 = *(code **)(*(int *)pIVar5 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar5,(uint)pIVar8);
    (*pcVar4)();
  }
  *(ItemData **)param_1 = pIVar3;
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// Base::AdviseImpl<PicList::IListViewNotify>::BroadcastWrapper::~BroadcastWrapper
// Address: 1007fc43   Size: 19 bytes
// Mangled: ??1BroadcastWrapper@?$AdviseImpl@UIListViewNotify@PicList@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::AdviseImpl<struct
   PicList::IListViewNotify>::BroadcastWrapper::~BroadcastWrapper(void) */

void __thiscall
Base::AdviseImpl<PicList::IListViewNotify>::BroadcastWrapper::~BroadcastWrapper
          (BroadcastWrapper *this)

{
  if (this->pad_0x0[4] == '\0') {
    **(undefined1 **)this->pad_0x0 = 0;
    PurgeNulls(*(AdviseImpl<PicList::IListViewNotify> **)this->pad_0x0);
    return;
  }
  return;
}

