// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Thread
#include "../types.h"

// ==========================================================================
// Base__Thread__dtor_Thread
// Address: 18003ab64   Size: 40 bytes
// Mangled: ??1Thread@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base__Thread__dtor_Thread(void) __ptr64 */

void __thiscall Base__Thread__dtor_Thread(Thread *self)

{
  self->vftable = (Thread_vtbl *)&_vftable_;
  if ((HANDLE)self->field_0x8 != (HANDLE)0x0) {
    CloseHandle((HANDLE)self->field_0x8);
  }
  return;
}

// ==========================================================================
// Base__Thread__GhidraQ_scalar_deleting_destructor
// Address: 18003abf0   Size: 52 bytes
// Mangled: ??_GThread@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base__Thread::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Base__Thread___scalar_deleting_destructor_(Thread *self,uint param_1)

{
  Base__Thread__dtor_Thread(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// Base__Thread__IsActive
// Address: 18003b148   Size: 66 bytes
// Mangled: ?IsActive@Thread@Base@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl Base__Thread__IsActive(void)const __ptr64 */

bool __thiscall Base__Thread__IsActive(Thread *self)

{
  bool bVar1;
  BOOL BVar2;
  DWORD local_res8 [8];
  
  bVar1 = false;
  if ((HANDLE)self->field_0x8 == (HANDLE)0x0) {
    bVar1 = false;
  }
  else {
    local_res8[0] = 0;
    BVar2 = GetExitCodeThread((HANDLE)self->field_0x8,local_res8);
    if ((BVar2 != 0) && (local_res8[0] == 0x103)) {
      bVar1 = true;
    }
  }
  return bVar1;
}

