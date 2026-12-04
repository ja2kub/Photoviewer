// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CRunVerbOnThread
#include "../types.h"

// ==========================================================================
// CRunVerbOnThread::Release
// Address: 10071bdd   Size: 47 bytes
// Mangled: ?Release@CRunVerbOnThread@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall CRunVerbOnThread::Release(void) */

ulong __thiscall CRunVerbOnThread::Release(CRunVerbOnThread *this)

{
  undefined8 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  LOCK();
  puVar1 = &this->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (this != (CRunVerbOnThread *)0x0)) {
    uVar4 = 1;
    pcVar3 = this->vftable->_vector_deleting_destructor_;
    __empty_global_delete();
    (*pcVar3)(uVar4);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// CRunVerbOnThread::~CRunVerbOnThread
// Address: 10071c12   Size: 28 bytes
// Mangled: ??1CRunVerbOnThread@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall CRunVerbOnThread::~CRunVerbOnThread(void) */

void __thiscall CRunVerbOnThread::~CRunVerbOnThread(CRunVerbOnThread *this)

{
  this->vftable = (CRunVerbOnThread_vtbl *)&_vftable_;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x8 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x4);
  return;
}

// ==========================================================================
// CRunVerbOnThread::s_ThreadSyncProc
// Address: 10071c40   Size: 48 bytes
// Mangled: ?s_ThreadSyncProc@CRunVerbOnThread@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall CRunVerbOnThread::s_ThreadSyncProc(void *) */

ulong CRunVerbOnThread::s_ThreadSyncProc(void *param_1)

{
  LOCK();
  *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + 1;
  UNLOCK();
  if (*(int *)((int)param_1 + 0xc) != 0) {
    CoGetInterfaceAndReleaseStream
              (*(LPSTREAM *)((int)param_1 + 0xc),(IID *)&__GUID_0000010e_0000_0000_c000_000000000046
               ,(LPVOID *)((int)param_1 + 4));
    *(undefined4 *)((int)param_1 + 0xc) = 0;
  }
  return 0;
}

// ==========================================================================
// CRunVerbOnThread::s_ThreadProc
// Address: 10071c80   Size: 43 bytes
// Mangled: ?s_ThreadProc@CRunVerbOnThread@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall CRunVerbOnThread::s_ThreadProc(void *) */

ulong CRunVerbOnThread::s_ThreadProc(void *param_1)

{
  code *pcVar1;
  ulong uVar2;
  
  pcVar1 = (code *)**(undefined4 **)param_1;
  __empty_global_delete();
  uVar2 = (*pcVar1)();
  Release(param_1);
  return uVar2;
}

// ==========================================================================
// CRunVerbOnThread::`vector_deleting_destructor'
// Address: 10071cc0   Size: 36 bytes
// Mangled: ??_ECRunVerbOnThread@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall CRunVerbOnThread::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
CRunVerbOnThread::_vector_deleting_destructor_(CRunVerbOnThread *this,uint param_1)

{
  ~CRunVerbOnThread(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

