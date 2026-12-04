// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IMalloc>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IMalloc>::~CComPtrBase<IMalloc>
// Address: 100023fc   Size: 73 bytes
// Mangled: ??1?$CComPtrBase@UIMalloc@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComPtrBase<struct IMalloc>::~CComPtrBase<struct IMalloc>(void) */

void __thiscall ATL::CComPtrBase<IMalloc>::~CComPtrBase<IMalloc>(CComPtrBase<IMalloc> *this)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_100087b5;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 8);
    Base::Initialize();
    (*pcVar1)(piVar3,uVar2);
  }
  ExceptionList = local_10;
  return;
}

