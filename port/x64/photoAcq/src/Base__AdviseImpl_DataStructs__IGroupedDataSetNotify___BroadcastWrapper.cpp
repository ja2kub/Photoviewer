// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__AdviseImpl<DataStructs__IGroupedDataSetNotify>::BroadcastWrapper
#include "../types.h"

// ==========================================================================
// Base__AdviseImpl<DataStructs__IGroupedDataSetNotify>::BroadcastWrapper__dtor_BroadcastWrapper
// Address: 180079ee0   Size: 29 bytes
// Mangled: ??1BroadcastWrapper@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__AdviseImpl<struct
   DataStructs__IGroupedDataSetNotify>::BroadcastWrapper__dtor_BroadcastWrapper(void) __ptr64 */

void __thiscall
Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__BroadcastWrapper__dtor_BroadcastWrapper
          (BroadcastWrapper *self)

{
  if (*(char *)&self->field_0x8 == '\0') {
    **(undefined1 **)self->pad_0x0 = 0;
    AdviseImpl__PicList_IListViewNotify__PurgeNulls
              (*(AdviseImpl__PicList_IListViewNotify **)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// Base__AdviseImpl<DataStructs__IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify
// Address: 18007df5c   Size: 120 bytes
// Mangled: ?GetNextNotify@BroadcastWrapper@?$AdviseImpl@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAA_NAEAV?$PtrRef@UIGroupedDataSetNotify@DataStructs@@@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl Base__AdviseImpl<struct
   DataStructs__IGroupedDataSetNotify>::BroadcastWrapper::GetNextNotify(class Base__PtrRef<struct
   DataStructs__IGroupedDataSetNotify> & __ptr64) __ptr64 */

bool __thiscall
Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__BroadcastWrapper__GetNextNotify
          (BroadcastWrapper *self,PtrRef__DataStructs_IGroupedDataSetNotify *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  String *pSVar3;
  
  do {
    uVar1 = self->field_0x18;
    if ((ulonglong)self->field_0x10 <= uVar1) {
      return false;
    }
    self->field_0x18 = uVar1 + 1;
    pSVar3 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                       ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)
                        (*(longlong *)self->pad_0x0 + 8),uVar1);
    puVar2 = *(undefined8 **)pSVar3;
  } while (puVar2 == (undefined8 *)0x0);
  (**(code **)*puVar2)(puVar2);
  if (*(longlong **)param_1 != (longlong *)0x0) {
    (**(code **)(**(longlong **)param_1 + 8))();
  }
  *(undefined8 **)param_1 = puVar2;
  return true;
}

