// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase_IMalloc
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 100023fc   Size: 73 bytes
// Mangled: ??1?$CComPtrBase@UIMalloc@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComPtrBase<struct IMalloc>::dtor_CComPtrBase<struct IMalloc>(void) */

void __thiscall ATL__CComPtrBase_IMalloc__dtor_CComPtrBase_IMalloc(CComPtrBase_IMalloc *self)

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
  piVar3 = *(int **)self;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 8);
    Base_Initialize();
    (*pcVar1)(piVar3,uVar2);
  }
  ExceptionList = local_10;
  return;
}

