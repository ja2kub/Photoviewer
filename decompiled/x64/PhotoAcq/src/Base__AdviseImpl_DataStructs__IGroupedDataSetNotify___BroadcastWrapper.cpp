// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper
#include "../types.h"

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::~BroadcastWrapper
// Address: 180079ee0   Size: 29 bytes
// Mangled: ??1BroadcastWrapper@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::~BroadcastWrapper(void) __ptr64 */

void __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::~BroadcastWrapper
          (BroadcastWrapper *this)

{
  if (*(char *)&this->field_0x8 == '\0') {
    **(undefined1 **)this->pad_0x0 = 0;
    AdviseImpl<PicList::IListViewNotify>::PurgeNulls
              (*(AdviseImpl<PicList::IListViewNotify> **)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify
// Address: 18007df5c   Size: 120 bytes
// Mangled: ?GetNextNotify@BroadcastWrapper@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAA_NAEAV?$PtrRef@UIGroupedDataSetNotify@DataStructs@@@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl Base::AdviseImpl<struct
   DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify(class Base::PtrRef<struct
   DataStructs::IGroupedDataSetNotify> & __ptr64) __ptr64 */

bool __thiscall
Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify
          (BroadcastWrapper *this,PtrRef<DataStructs::IGroupedDataSetNotify> *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  String *pSVar3;
  
  do {
    uVar1 = this->field_0x18;
    if ((ulonglong)this->field_0x10 <= uVar1) {
      return false;
    }
    this->field_0x18 = uVar1 + 1;
    pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                        (*(longlong *)this->pad_0x0 + 8),uVar1);
    puVar2 = *(undefined8 **)pSVar3;
  } while (puVar2 == (undefined8 *)0x0);
  (**(code **)*puVar2)(puVar2);
  if (*(longlong **)param_1 != (longlong *)0x0) {
    (**(code **)(**(longlong **)param_1 + 8))();
  }
  *(undefined8 **)param_1 = puVar2;
  return true;
}

