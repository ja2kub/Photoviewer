// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProcessLock
#include "../compat.h"

// ==========================================================================
// ProcessLock::ProcessLock
// Address: 1002ab5e   Size: 79 bytes
// Mangled: ??0ProcessLock@@QAE@XZ
// ==========================================================================
/* public: __thiscall ProcessLock_ProcessLock(void) */

ProcessLock * __thiscall ProcessLock_ProcessLock(ProcessLock *self)

{
  DWORD DVar1;
  long lVar2;
  CComObject_class_LockObject **unaff_EDI;
  
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  DVar1 = GetCurrentThreadId();
  *(DWORD *)&self->field_0x8 = DVar1;
  lVar2 = ATL__CComObject_LockObject__CreateInstance(unaff_EDI);
  if (-1 < lVar2) {
    lVar2 = CoLockObjectExternal((LPUNKNOWN)0x0,1,1);
    if (-1 < lVar2) {
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      return self;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// ProcessLock::GhidraQ_scalar_deleting_destructor
// Address: 1002abc0   Size: 36 bytes
// Mangled: ??_GProcessLock@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall ProcessLock___scalar_deleting_destructor_(ProcessLock *self,uint param_1)

{
  dtor_ProcessLock(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1002abea   Size: 95 bytes
// Mangled: ??1ProcessLock@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ProcessLock__dtor_ProcessLock(void) */

void __thiscall ProcessLock__dtor_ProcessLock(ProcessLock *self)

{
  LPUNKNOWN pUnk;
  code *pcVar1;
  uint uVar2;
  HRESULT HVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pUnk = *(LPUNKNOWN *)(self->pad_0x0 + 4);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  HVar3 = CoLockObjectExternal(pUnk,0,1);
  if (HVar3 < 0) {
    piVar4 = *(int **)(self->pad_0x0 + 4);
    pcVar1 = *(code **)(*piVar4 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar4,uVar2);
  }
  ExceptionList = local_10;
  return;
}


