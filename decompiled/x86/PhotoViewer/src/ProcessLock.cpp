// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProcessLock
#include "../types.h"

// ==========================================================================
// ProcessLock::ProcessLock
// Address: 1002ab5e   Size: 79 bytes
// Mangled: ??0ProcessLock@@QAE@XZ
// ==========================================================================
/* public: __thiscall ProcessLock::ProcessLock(void) */

ProcessLock * __thiscall ProcessLock::ProcessLock(ProcessLock *this)

{
  DWORD DVar1;
  long lVar2;
  CComObject<class_LockObject> **unaff_EDI;
  
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  DVar1 = GetCurrentThreadId();
  *(DWORD *)&this->field_0x8 = DVar1;
  lVar2 = ATL::CComObject<LockObject>::CreateInstance(unaff_EDI);
  if (-1 < lVar2) {
    lVar2 = CoLockObjectExternal((LPUNKNOWN)0x0,1,1);
    if (-1 < lVar2) {
      *(undefined4 *)(this->pad_0x0 + 4) = 0;
      return this;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ProcessLock::`scalar_deleting_destructor'
// Address: 1002abc0   Size: 36 bytes
// Mangled: ??_GProcessLock@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ProcessLock::`scalar deleting destructor'(unsigned int) */

void * __thiscall ProcessLock::_scalar_deleting_destructor_(ProcessLock *this,uint param_1)

{
  ~ProcessLock(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ProcessLock::~ProcessLock
// Address: 1002abea   Size: 95 bytes
// Mangled: ??1ProcessLock@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ProcessLock::~ProcessLock(void) */

void __thiscall ProcessLock::~ProcessLock(ProcessLock *this)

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
  pUnk = *(LPUNKNOWN *)(this->pad_0x0 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  HVar3 = CoLockObjectExternal(pUnk,0,1);
  if (HVar3 < 0) {
    piVar4 = *(int **)(this->pad_0x0 + 4);
    pcVar1 = *(code **)(*piVar4 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar4,uVar2);
  }
  ExceptionList = local_10;
  return;
}

