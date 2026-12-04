// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Thread
#include "../compat.h"

// ==========================================================================
// Base::Thread::SetPriority
// Address: 1004d1ae   Size: 47 bytes
// Mangled: ?SetPriority@Thread@Base@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall Base_Thread_SetPriority(int) */

void __thiscall Base_Thread_SetPriority(Thread *self,int param_1)

{
  BOOL BVar1;
  
  if (*(HANDLE *)&self->field_0x14 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffa);
  }
  BVar1 = SetThreadPriority(*(HANDLE *)&self->field_0x14,param_1);
  if (BVar1 == 0) {
    Base__ThrowLastError();
  }
  return;
}

// ==========================================================================
// Base::Thread::Create
// Address: 1004d219   Size: 82 bytes
// Mangled: ?Create@Thread@Base@@QAEXPAU_SECURITY_ATTRIBUTES@@KK@Z
// ==========================================================================
/* public: void __thiscall Base_Thread_Create(struct _SECURITY_ATTRIBUTES *,unsigned long,unsigned
   long) */

void __thiscall
Base_Thread_Create(Thread *self,_SECURITY_ATTRIBUTES *param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  
  if (*(int *)&self->field_0x14 != 0) {
    bVar1 = IsActive(self);
    if (bVar1) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fffa);
    }
    CloseHandle(*(HANDLE *)&self->field_0x14);
  }
  iVar2 = o__beginthreadex(0,0,GhidraStatic_BasePrivate_ThreadProcHook,self,0,&self->field_0x8);
  *(int *)&self->field_0x14 = iVar2;
  if (iVar2 == 0) {
    Base__ThrowLastError();
  }
  return;
}

// ==========================================================================
// Base::Thread::WaitForDeath
// Address: 1004d271   Size: 58 bytes
// Mangled: ?WaitForDeath@Thread@Base@@QBEXXZ
// ==========================================================================
/* public: void __thiscall Base_Thread_WaitForDeath(void)const  */

void __thiscall Base_Thread_WaitForDeath(Thread *self)

{
  code *pcVar1;
  bool bVar2;
  DWORD DVar3;
  
  if (*(int *)&self->field_0x14 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffa);
  }
  do {
    bVar2 = IsActive(self);
    if (!bVar2) {
      return;
    }
    DVar3 = WaitForSingleObject(*(HANDLE *)&self->field_0x14,0xffffffff);
  } while (DVar3 != 0xffffffff);
  Base__ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// Base::Thread::IsActive
// Address: 1004d2b1   Size: 55 bytes
// Mangled: ?IsActive@Thread@Base@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall Base_Thread_IsActive(void)const  */

bool __thiscall Base_Thread_IsActive(Thread *self)

{
  BOOL BVar1;
  bool bVar2;
  DWORD local_8;
  
  if (*(int *)&self->field_0x14 == 0) {
    return false;
  }
  bVar2 = false;
  local_8 = 0;
  BVar1 = GetExitCodeThread(*(HANDLE *)&self->field_0x14,&local_8);
  if ((BVar1 != 0) && (local_8 == 0x103)) {
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// Base::(void (*)(void))0
// Address: 1004d2ee   Size: 22 bytes
// Mangled: ??1Thread@Base@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Base__Thread__dtor_Thread(void) */

void __thiscall Base__Thread__dtor_Thread(Thread *self)

{
  self->vftable = (Thread_vtbl *)&_vftable_;
  if (*(int *)&self->field_0x14 != 0) {
    CloseHandle(*(HANDLE *)&self->field_0x14);
  }
  return;
}

// ==========================================================================
// Base::Thread::GhidraQ_vector_deleting_destructor
// Address: 1004d310   Size: 36 bytes
// Mangled: ??_EThread@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall Base__Thread___vector_deleting_destructor_(Thread *self,uint param_1)

{
  dtor_Thread(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}


