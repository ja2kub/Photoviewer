// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Thread
#include "../types.h"

// ==========================================================================
// Base::Thread::SetPriority
// Address: 1004d1ae   Size: 47 bytes
// Mangled: ?SetPriority@Thread@Base@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall Base::Thread::SetPriority(int) */

void __thiscall Base::Thread::SetPriority(Thread *this,int param_1)

{
  BOOL BVar1;
  
  if (*(HANDLE *)&this->field_0x4 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  BVar1 = SetThreadPriority(*(HANDLE *)&this->field_0x4,param_1);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  return;
}

// ==========================================================================
// Base::Thread::Create
// Address: 1004d219   Size: 82 bytes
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
// Base::Thread::WaitForDeath
// Address: 1004d271   Size: 58 bytes
// Mangled: ?WaitForDeath@Thread@Base@@QBEXXZ
// ==========================================================================
/* public: void __thiscall Base::Thread::WaitForDeath(void)const  */

void __thiscall Base::Thread::WaitForDeath(Thread *this)

{
  code *pcVar1;
  bool bVar2;
  DWORD DVar3;
  
  if (*(int *)&this->field_0x4 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  do {
    bVar2 = IsActive(this);
    if (!bVar2) {
      return;
    }
    DVar3 = WaitForSingleObject(*(HANDLE *)&this->field_0x4,0xffffffff);
  } while (DVar3 != 0xffffffff);
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// Base::Thread::IsActive
// Address: 1004d2b1   Size: 55 bytes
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
// Base::Thread::~Thread
// Address: 1004d2ee   Size: 22 bytes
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
// Base::Thread::`vector_deleting_destructor'
// Address: 1004d310   Size: 36 bytes
// Mangled: ??_EThread@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Base::Thread::`vector deleting destructor'(unsigned int) */

void * __thiscall Base::Thread::_vector_deleting_destructor_(Thread *this,uint param_1)

{
  ~Thread(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

