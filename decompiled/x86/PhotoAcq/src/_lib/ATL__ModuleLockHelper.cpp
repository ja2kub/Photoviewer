// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::ModuleLockHelper
#include "../../types.h"

// ==========================================================================
// ATL::ModuleLockHelper::~ModuleLockHelper
// Address: 10011cfa   Size: 30 bytes
// Mangled: ??1ModuleLockHelper@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::ModuleLockHelper::~ModuleLockHelper(void) */

void __thiscall ATL::ModuleLockHelper::~ModuleLockHelper(ModuleLockHelper *this)

{
  code *pcVar1;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pcVar1 = *(code **)(*(int *)_pAtlModule->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL::ModuleLockHelper::ModuleLockHelper
// Address: 10011d1e   Size: 36 bytes
// Mangled: ??0ModuleLockHelper@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::ModuleLockHelper::ModuleLockHelper(void) */

ModuleLockHelper * __thiscall ATL::ModuleLockHelper::ModuleLockHelper(ModuleLockHelper *this)

{
  code *pcVar1;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pcVar1 = *(code **)(*(int *)_pAtlModule->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

