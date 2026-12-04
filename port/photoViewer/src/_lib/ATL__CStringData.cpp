// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CStringData
#include "../../compat.h"

// ==========================================================================
// ATL__CStringData::Release
// Address: 10010736   Size: 38 bytes
// Mangled: ?Release@CStringData@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL_CStringData_Release(void) */

void __thiscall ATL_CStringData_Release(CStringData *self)

{
  CStringData *pCVar1;
  int iVar2;
  code *pcVar3;
  
  LOCK();
  pCVar1 = self + 0xc;
  iVar2 = *(int *)pCVar1;
  *(int *)pCVar1 = *(int *)pCVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    pcVar3 = *(code **)(**(int **)self + 4);
    __empty_global_delete();
    (*pcVar3)(self);
  }
  return;
}


