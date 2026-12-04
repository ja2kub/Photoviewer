// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProcessLock
#include "../types.h"

// ==========================================================================
// ProcessLock__ProcessLock
// Address: 180045a10   Size: 131 bytes
// Mangled: ??0ProcessLock@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ProcessLock__ProcessLock(void) __ptr64 */

ProcessLock * __thiscall ProcessLock__ProcessLock(ProcessLock *self)

{
  CComObject__class_LockObject *pCVar1;
  DWORD DVar2;
  long lVar3;
  HRESULT HVar4;
  CComObject__class_LockObject *local_res8;
  
  self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &ProcessLock___vftable_;
  DVar2 = GetCurrentThreadId();
  local_res8 = (CComObject__class_LockObject *)0x0;
  *(DWORD *)&self->field_0x10 = DVar2;
  lVar3 = ATL__CComObject__LockObject__CreateInstance(&local_res8);
  pCVar1 = local_res8;
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  HVar4 = CoLockObjectExternal((LPUNKNOWN)local_res8,1,1);
  if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar4);
  }
  self->field_0x8 = pCVar1;
  return self;
}

// ==========================================================================
// ProcessLock__dtor_ProcessLock
// Address: 180045ae8   Size: 68 bytes
// Mangled: ??1ProcessLock@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ProcessLock__dtor_ProcessLock(void) __ptr64 */

void __thiscall ProcessLock__dtor_ProcessLock(ProcessLock *self)

{
  HRESULT HVar1;
  
  *(undefined ***)self->pad_0x0 = &ProcessLock___vftable_;
  HVar1 = CoLockObjectExternal((LPUNKNOWN)self->field_0x8,0,1);
  if (HVar1 < 0) {
    (**(code **)(*(longlong *)self->field_0x8 + 0x10))(self->field_0x8);
  }
  return;
}

// ==========================================================================
// ProcessLock__GhidraQ_scalar_deleting_destructor
// Address: 180045b80   Size: 52 bytes
// Mangled: ??_GProcessLock@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ProcessLock::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall ProcessLock___scalar_deleting_destructor_(ProcessLock *self,uint param_1)

{
  ProcessLock__dtor_ProcessLock(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

