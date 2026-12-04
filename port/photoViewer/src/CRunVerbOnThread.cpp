// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CRunVerbOnThread
#include "../compat.h"

// ==========================================================================
// CRunVerbOnThread::Release
// Address: 10071bdd   Size: 47 bytes
// Mangled: ?Release@CRunVerbOnThread@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall CRunVerbOnThread_Release(void) */

ulong __thiscall CRunVerbOnThread_Release(CRunVerbOnThread *self)

{
  undefined8 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (self != (CRunVerbOnThread *)0x0)) {
    uVar4 = 1;
    pcVar3 = self->vftable->_vector_deleting_destructor_;
    __empty_global_delete();
    (*pcVar3)(uVar4);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10071c12   Size: 28 bytes
// Mangled: ??1CRunVerbOnThread@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall CRunVerbOnThread__dtor_CRunVerbOnThread(void) */

void __thiscall CRunVerbOnThread__dtor_CRunVerbOnThread(CRunVerbOnThread *self)

{
  self->vftable = (CRunVerbOnThread_vtbl *)&_vftable_;
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x8 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x14);
  return;
}

// ==========================================================================
// GhidraStatic_CRunVerbOnThread_s_ThreadSyncProc
// Address: 10071c40   Size: 48 bytes
// Mangled: ?s_ThreadSyncProc@CRunVerbOnThread@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall CRunVerbOnThread_s_ThreadSyncProc(void *) */

ulong CRunVerbOnThread_s_ThreadSyncProc(void *param_1)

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
// GhidraStatic_CRunVerbOnThread_s_ThreadProc
// Address: 10071c80   Size: 43 bytes
// Mangled: ?s_ThreadProc@CRunVerbOnThread@@CGKPAX@Z
// ==========================================================================
/* private: static unsigned long __stdcall CRunVerbOnThread_s_ThreadProc(void *) */

ulong CRunVerbOnThread_s_ThreadProc(void *param_1)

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
// CRunVerbOnThread::GhidraQ_vector_deleting_destructor
// Address: 10071cc0   Size: 36 bytes
// Mangled: ??_ECRunVerbOnThread@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall
CRunVerbOnThread___vector_deleting_destructor_(CRunVerbOnThread *self,uint param_1)

{
  dtor_CRunVerbOnThread(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}


