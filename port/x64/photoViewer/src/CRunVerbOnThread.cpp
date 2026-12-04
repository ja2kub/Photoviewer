// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CRunVerbOnThread
#include "../types.h"

// ==========================================================================
// CRunVerbOnThread__dtor_CRunVerbOnThread
// Address: 18007e63c   Size: 42 bytes
// Mangled: ??1CRunVerbOnThread@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl CRunVerbOnThread__dtor_CRunVerbOnThread(void) __ptr64 */

void __thiscall CRunVerbOnThread__dtor_CRunVerbOnThread(CRunVerbOnThread *self)

{
  self->vftable = (CRunVerbOnThread_vtbl *)&CRunVerbOnThread___vftable_;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x18);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x8);
  return;
}

// ==========================================================================
// CRunVerbOnThread__GhidraQ_scalar_deleting_destructor
// Address: 18007e6b0   Size: 52 bytes
// Mangled: ??_GCRunVerbOnThread@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl CRunVerbOnThread::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
CRunVerbOnThread___scalar_deleting_destructor_(CRunVerbOnThread *self,uint param_1)

{
  CRunVerbOnThread__dtor_CRunVerbOnThread(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// CRunVerbOnThread__Release
// Address: 18007eb3c   Size: 47 bytes
// Mangled: ?Release@CRunVerbOnThread@@QEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned long __cdecl CRunVerbOnThread__Release(void) __ptr64 */

ulong __thiscall CRunVerbOnThread__Release(CRunVerbOnThread *self)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &self->field_0x10;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (self != (CRunVerbOnThread *)0x0)) {
    ((code *)self->vftable->_scalar_deleting_destructor_)(self,iVar2);
  }
  return uVar3;
}

// ==========================================================================
// CRunVerbOnThread__s_ThreadProc
// Address: 18007ed90   Size: 47 bytes
// Mangled: ?s_ThreadProc@CRunVerbOnThread@@CAKPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static unsigned long __cdecl CRunVerbOnThread__s_ThreadProc(void * __ptr64) */

ulong __cdecl CRunVerbOnThread__s_ThreadProc(void *param_1)

{
  ulong uVar1;
  
  uVar1 = (*(code *)**(undefined8 **)param_1)();
  CRunVerbOnThread__Release(param_1);
  return uVar1;
}

// ==========================================================================
// CRunVerbOnThread__s_ThreadSyncProc
// Address: 18007edd0   Size: 58 bytes
// Mangled: ?s_ThreadSyncProc@CRunVerbOnThread@@CAKPEAX@Z
// ==========================================================================
/* private: static unsigned long __cdecl CRunVerbOnThread__s_ThreadSyncProc(void * __ptr64) */

ulong __cdecl CRunVerbOnThread__s_ThreadSyncProc(void *param_1)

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

