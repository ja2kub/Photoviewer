// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm::SqmSession::StreamEntryWithOwnedData
#include "../types.h"

// ==========================================================================
// Sqm::SqmSession::StreamEntryWithOwnedData::`scalar_deleting_destructor'
// Address: 1800033d8   Size: 54 bytes
// Mangled: ??_GStreamEntryWithOwnedData@SqmSession@Sqm@@QEAAPEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void * __ptr64 __cdecl Sqm::SqmSession::StreamEntryWithOwnedData::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Sqm::SqmSession::StreamEntryWithOwnedData::_scalar_deleting_destructor_
          (StreamEntryWithOwnedData *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = this->field_0x8;
  LOCK();
  piVar1 = (int *)(lVar3 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(**(longlong **)(lVar3 + -0x18) + 8))();
  }
  return this;
}

