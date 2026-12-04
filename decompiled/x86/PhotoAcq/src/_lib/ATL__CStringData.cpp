// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringData
#include "../../types.h"

// ==========================================================================
// ATL::CStringData::Release
// Address: 1001534d   Size: 38 bytes
// Mangled: ?Release@CStringData@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CStringData::Release(void) */

void __thiscall ATL::CStringData::Release(CStringData *this)

{
  CStringData *pCVar1;
  int iVar2;
  code *pcVar3;
  uint unaff_EDI;
  
  LOCK();
  pCVar1 = this + 0xc;
  iVar2 = *(int *)pCVar1;
  *(int *)pCVar1 = *(int *)pCVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    pcVar3 = *(code **)(**(int **)this + 4);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)this,unaff_EDI);
    (*pcVar3)();
  }
  return;
}

