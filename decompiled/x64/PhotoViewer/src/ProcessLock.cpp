// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProcessLock
#include "../types.h"

// ==========================================================================
// ProcessLock::ProcessLock
// Address: 180045a10   Size: 131 bytes
// Mangled: ??0ProcessLock@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ProcessLock::ProcessLock(void) __ptr64 */

ProcessLock * __thiscall ProcessLock::ProcessLock(ProcessLock *this)

{
  CComObject<class_LockObject> *pCVar1;
  DWORD DVar2;
  long lVar3;
  HRESULT HVar4;
  CComObject<class_LockObject> *local_res8;
  
  this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  DVar2 = GetCurrentThreadId();
  local_res8 = (CComObject<class_LockObject> *)0x0;
  *(DWORD *)&this->field_0x10 = DVar2;
  lVar3 = ATL::CComObject<LockObject>::CreateInstance(&local_res8);
  pCVar1 = local_res8;
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar3);
  }
  HVar4 = CoLockObjectExternal((LPUNKNOWN)local_res8,1,1);
  if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar4);
  }
  this->field_0x8 = pCVar1;
  return this;
}

// ==========================================================================
// ProcessLock::~ProcessLock
// Address: 180045ae8   Size: 68 bytes
// Mangled: ??1ProcessLock@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ProcessLock::~ProcessLock(void) __ptr64 */

void __thiscall ProcessLock::~ProcessLock(ProcessLock *this)

{
  HRESULT HVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  HVar1 = CoLockObjectExternal((LPUNKNOWN)this->field_0x8,0,1);
  if (HVar1 < 0) {
    (**(code **)(*(longlong *)this->field_0x8 + 0x10))();
  }
  return;
}

// ==========================================================================
// ProcessLock::`scalar_deleting_destructor'
// Address: 180045b80   Size: 52 bytes
// Mangled: ??_GProcessLock@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ProcessLock::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall ProcessLock::_scalar_deleting_destructor_(ProcessLock *this,uint param_1)

{
  ~ProcessLock(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

