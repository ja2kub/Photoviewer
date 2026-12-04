// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Thread
#include "../types.h"

// ==========================================================================
// Base__Thread__dtor_Thread
// Address: 180028570   Size: 40 bytes
// Mangled: ??1Thread@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base__Thread__dtor_Thread(void) __ptr64 */

void __thiscall Base__Thread__dtor_Thread(Thread *self)

{
  self->vftable = (Thread_vtbl *)&Base__Thread___vftable_;
  if ((HANDLE)self->field_0x8 != (HANDLE)0x0) {
    CloseHandle((HANDLE)self->field_0x8);
  }
  return;
}

// ==========================================================================
// Base__Thread__SetPriority
// Address: 180031484   Size: 59 bytes
// Mangled: ?SetPriority@Thread@Base@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl Base__Thread__SetPriority(int) __ptr64 */

void __thiscall Base__Thread__SetPriority(Thread *self,int param_1)

{
  code *pcVar1;
  BOOL BVar2;
  
  if ((HANDLE)self->field_0x8 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffa);
  }
  BVar2 = SetThreadPriority((HANDLE)self->field_0x8,param_1);
  if (BVar2 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (((code *)pcVar1))();
    return;
  }
  return;
}

// ==========================================================================
// Base__Thread__IsActive
// Address: 180034154   Size: 66 bytes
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

// ==========================================================================
// Base__Thread__GhidraQ_scalar_deleting_destructor
// Address: 180060760   Size: 52 bytes
// Mangled: ??_GThread@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base__Thread::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Base__Thread___scalar_deleting_destructor_(Thread *self,uint param_1)

{
  Thread__dtor_Thread(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// Base__Thread__Create
// Address: 180060838   Size: 121 bytes
// Mangled: ?Create@Thread@Base@@QEAAXPEAU_SECURITY_ATTRIBUTES@@KK@Z
// ==========================================================================
/* public: void __cdecl Base__Thread__Create(struct _SECURITY_ATTRIBUTES * __ptr64,unsigned
   long,unsigned long) __ptr64 */

void __thiscall
Base__Thread__Create(Thread *self,_SECURITY_ATTRIBUTES *param_1,ulong param_2,ulong param_3)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  if (self->field_0x8 != 0) {
    bVar2 = IsActive(self);
    if (bVar2) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fffa);
    }
    CloseHandle((HANDLE)self->field_0x8);
  }
  lVar3 = _o__beginthreadex(0,0,BasePrivate__ThreadProcHook,self,0,&self->field_0x10);
  self->field_0x8 = lVar3;
  if (lVar3 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (((code *)pcVar1))();
    return;
  }
  return;
}

// ==========================================================================
// Base__Thread__WaitForDeath
// Address: 180061664   Size: 83 bytes
// Mangled: ?WaitForDeath@Thread@Base@@QEBAXXZ
// ==========================================================================
/* public: void __cdecl Base__Thread__WaitForDeath(void)const __ptr64 */

void __thiscall Base__Thread__WaitForDeath(Thread *self)

{
  code *pcVar1;
  bool bVar2;
  DWORD DVar3;
  
  if (self->field_0x8 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffa);
  }
  do {
    bVar2 = IsActive(self);
    if (!bVar2) {
      return;
    }
    DVar3 = WaitForSingleObject((HANDLE)self->field_0x8,0xffffffff);
  } while (DVar3 != 0xffffffff);
  Base__ThrowLastError();
  pcVar1 = (code *)swi(3);
  (((code *)pcVar1))();
  return;
}

