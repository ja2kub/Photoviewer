// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Thread
#include "../types.h"

// ==========================================================================
// Base::Thread::IsActive
// Address: 10044e96   Size: 55 bytes
// Mangled: ?IsActive@Thread@Base@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall Base::Thread::IsActive(void)const  */

bool __thiscall Base::Thread::IsActive(Thread *this)

{
  BOOL BVar1;
  bool bVar2;
  DWORD local_8;
  
  if (*(int *)&this->field_0x4 == 0) {
    return false;
  }
  bVar2 = false;
  local_8 = 0;
  BVar1 = GetExitCodeThread(*(HANDLE *)&this->field_0x4,&local_8);
  if ((BVar1 != 0) && (local_8 == 0x103)) {
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// Base::Thread::Create
// Address: 10044f09   Size: 82 bytes
// Mangled: ?Create@Thread@Base@@QAEXPAU_SECURITY_ATTRIBUTES@@KK@Z
// ==========================================================================
/* public: void __thiscall Base::Thread::Create(struct _SECURITY_ATTRIBUTES *,unsigned long,unsigned
   long) */

void __thiscall
Base::Thread::Create(Thread *this,_SECURITY_ATTRIBUTES *param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  
  if (*(int *)&this->field_0x4 != 0) {
    bVar1 = IsActive(this);
    if (bVar1) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fffa);
    }
    CloseHandle(*(HANDLE *)&this->field_0x4);
  }
  iVar2 = o__beginthreadex(0,0,BasePrivate::ThreadProcHook,this,0,&this->field_0x8);
  *(int *)&this->field_0x4 = iVar2;
  if (iVar2 == 0) {
    Base::ThrowLastError();
  }
  return;
}

// ==========================================================================
// Base::Thread::~Thread
// Address: 10044f61   Size: 22 bytes
// Mangled: ??1Thread@Base@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Base::Thread::~Thread(void) */

void __thiscall Base::Thread::~Thread(Thread *this)

{
  this->vftable = (Thread_vtbl *)&_vftable_;
  if (*(int *)&this->field_0x4 != 0) {
    CloseHandle(*(HANDLE *)&this->field_0x4);
  }
  return;
}

// ==========================================================================
// Base::Thread::`scalar_deleting_destructor'
// Address: 10044f80   Size: 36 bytes
// Mangled: ??_GThread@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Base::Thread::`scalar deleting destructor'(unsigned int) */

void * __thiscall Base::Thread::_scalar_deleting_destructor_(Thread *this,uint param_1)

{
  ~Thread(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

