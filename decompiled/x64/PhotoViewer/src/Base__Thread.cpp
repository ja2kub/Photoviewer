// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Thread
#include "../types.h"

// ==========================================================================
// Base::Thread::~Thread
// Address: 180028570   Size: 40 bytes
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
// Base::Thread::SetPriority
// Address: 180031484   Size: 59 bytes
// Mangled: ?SetPriority@Thread@Base@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl Base::Thread::SetPriority(int) __ptr64 */

void __thiscall Base::Thread::SetPriority(Thread *this,int param_1)

{
  code *pcVar1;
  BOOL BVar2;
  
  if ((HANDLE)this->field_0x8 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  BVar2 = SetThreadPriority((HANDLE)this->field_0x8,param_1);
  if (BVar2 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// Base::Thread::IsActive
// Address: 180034154   Size: 66 bytes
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

// ==========================================================================
// Base::Thread::`scalar_deleting_destructor'
// Address: 180060760   Size: 52 bytes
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
// Base::Thread::Create
// Address: 180060838   Size: 121 bytes
// Mangled: ?Create@Thread@Base@@QEAAXPEAU_SECURITY_ATTRIBUTES@@KK@Z
// ==========================================================================
/* public: void __cdecl Base::Thread::Create(struct _SECURITY_ATTRIBUTES * __ptr64,unsigned
   long,unsigned long) __ptr64 */

void __thiscall
Base::Thread::Create(Thread *this,_SECURITY_ATTRIBUTES *param_1,ulong param_2,ulong param_3)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  if (this->field_0x8 != 0) {
    bVar2 = IsActive(this);
    if (bVar2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fffa);
    }
    CloseHandle((HANDLE)this->field_0x8);
  }
  lVar3 = _o__beginthreadex(0,0,BasePrivate::ThreadProcHook,this,0,&this->field_0x10);
  this->field_0x8 = lVar3;
  if (lVar3 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// Base::Thread::WaitForDeath
// Address: 180061664   Size: 83 bytes
// Mangled: ?WaitForDeath@Thread@Base@@QEBAXXZ
// ==========================================================================
/* public: void __cdecl Base::Thread::WaitForDeath(void)const __ptr64 */

void __thiscall Base::Thread::WaitForDeath(Thread *this)

{
  code *pcVar1;
  bool bVar2;
  DWORD DVar3;
  
  if (this->field_0x8 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  do {
    bVar2 = IsActive(this);
    if (!bVar2) {
      return;
    }
    DVar3 = WaitForSingleObject((HANDLE)this->field_0x8,0xffffffff);
  } while (DVar3 != 0xffffffff);
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

