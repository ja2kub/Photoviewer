// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CStringData
#include "../../compat.h"

// ==========================================================================
// Release
// Address: 1001534d   Size: 38 bytes
// Mangled: ?Release@CStringData@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL_CStringData_Release(void) */

void __thiscall ATL_CStringData_Release(CStringData *self)

{
  CStringData *pCVar1;
  int iVar2;
  code *pcVar3;
  uint unaff_EDI;
  
  LOCK();
  pCVar1 = self + 0xc;
  iVar2 = *(int *)pCVar1;
  *(int *)pCVar1 = *(int *)pCVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    pcVar3 = *(code **)(**(int **)self + 4);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,unaff_EDI);
    (*pcVar3)();
  }
  return;
}

