// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringData
#include "../../types.h"

// ==========================================================================
// ATL::CStringData::Release
// Address: 10010736   Size: 38 bytes
// Mangled: ?Release@CStringData@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CStringData::Release(void) */

void __thiscall ATL::CStringData::Release(CStringData *this)

{
  CStringData *pCVar1;
  int iVar2;
  code *pcVar3;
  
  LOCK();
  pCVar1 = this + 0xc;
  iVar2 = *(int *)pCVar1;
  *(int *)pCVar1 = *(int *)pCVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    pcVar3 = *(code **)(**(int **)this + 4);
    __empty_global_delete();
    (*pcVar3)(this);
  }
  return;
}

