// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Thread
#include "../types.h"

// ==========================================================================
// Base::Thread::~Thread
// Address: 18003ab64   Size: 40 bytes
// Mangled: ??1Thread@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base::Thread::~Thread(void) __ptr64 */

void __thiscall Base::Thread::~Thread(Thread *this)

{
  this->vftable = (Thread_vtbl *)&_vftable_;
  if ((HANDLE)this->field_0x8 != (HANDLE)0x0) {
    CloseHandle((HANDLE)this->field_0x8);
  }
  return;
}

// ==========================================================================
// Base::Thread::`scalar_deleting_destructor'
// Address: 18003abf0   Size: 52 bytes
// Mangled: ??_GThread@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base::Thread::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Base::Thread::_scalar_deleting_destructor_(Thread *this,uint param_1)

{
  ~Thread(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// Base::Thread::IsActive
// Address: 18003b148   Size: 66 bytes
// Mangled: ?IsActive@Thread@Base@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl Base::Thread::IsActive(void)const __ptr64 */

bool __thiscall Base::Thread::IsActive(Thread *this)

{
  bool bVar1;
  BOOL BVar2;
  DWORD local_res8 [8];
  
  bVar1 = false;
  if ((HANDLE)this->field_0x8 == (HANDLE)0x0) {
    bVar1 = false;
  }
  else {
    local_res8[0] = 0;
    BVar2 = GetExitCodeThread((HANDLE)this->field_0x8,local_res8);
    if ((BVar2 != 0) && (local_res8[0] == 0x103)) {
      bVar1 = true;
    }
  }
  return bVar1;
}

