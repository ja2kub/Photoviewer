// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CRunVerbOnThread
#include "../types.h"

// ==========================================================================
// CRunVerbOnThread::~CRunVerbOnThread
// Address: 18007e63c   Size: 42 bytes
// Mangled: ??1CRunVerbOnThread@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl CRunVerbOnThread::~CRunVerbOnThread(void) __ptr64 */

void __thiscall CRunVerbOnThread::~CRunVerbOnThread(CRunVerbOnThread *this)

{
  this->vftable = (CRunVerbOnThread_vtbl *)&_vftable_;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x18);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x8);
  return;
}

// ==========================================================================
// CRunVerbOnThread::`scalar_deleting_destructor'
// Address: 18007e6b0   Size: 52 bytes
// Mangled: ??_GCRunVerbOnThread@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl CRunVerbOnThread::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
CRunVerbOnThread::_scalar_deleting_destructor_(CRunVerbOnThread *this,uint param_1)

{
  ~CRunVerbOnThread(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// CRunVerbOnThread::Release
// Address: 18007eb3c   Size: 47 bytes
// Mangled: ?Release@CRunVerbOnThread@@QEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned long __cdecl CRunVerbOnThread::Release(void) __ptr64 */

ulong __thiscall CRunVerbOnThread::Release(CRunVerbOnThread *this)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &this->field_0x10;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (this != (CRunVerbOnThread *)0x0)) {
    (*this->vftable->_scalar_deleting_destructor_)(this,iVar2);
  }
  return uVar3;
}

// ==========================================================================
// CRunVerbOnThread::s_ThreadProc
// Address: 18007ed90   Size: 47 bytes
// Mangled: ?s_ThreadProc@CRunVerbOnThread@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl CRunVerbOnThread::s_ThreadProc(void * __ptr64) */

ulong __cdecl CRunVerbOnThread::s_ThreadProc(void *param_1)

{
  ulong uVar1;
  
  uVar1 = (*(code *)**(undefined8 **)param_1)();
  Release(param_1);
  return uVar1;
}

// ==========================================================================
// CRunVerbOnThread::s_ThreadSyncProc
// Address: 18007edd0   Size: 58 bytes
// Mangled: ?s_ThreadSyncProc@CRunVerbOnThread@@CAKPEAX@Z
// ==========================================================================
/* private: static unsigned long __cdecl CRunVerbOnThread::s_ThreadSyncProc(void * __ptr64) */

ulong __cdecl CRunVerbOnThread::s_ThreadSyncProc(void *param_1)

{
  LOCK();
  *(int *)((longlong)param_1 + 0x10) = *(int *)((longlong)param_1 + 0x10) + 1;
  UNLOCK();
  if (*(LPSTREAM *)((longlong)param_1 + 0x18) != (LPSTREAM)0x0) {
    CoGetInterfaceAndReleaseStream
              (*(LPSTREAM *)((longlong)param_1 + 0x18),
               (IID *)&_GUID_0000010e_0000_0000_c000_000000000046,(LPVOID *)((longlong)param_1 + 8))
    ;
    *(undefined8 *)((longlong)param_1 + 0x18) = 0;
  }
  return 0;
}

