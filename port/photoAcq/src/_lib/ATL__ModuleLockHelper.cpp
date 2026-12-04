// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__ModuleLockHelper
#include "../../compat.h"

// ==========================================================================
// ATL__ModuleLockHelper__dtor_ModuleLockHelper
// Address: 10011cfa   Size: 30 bytes
// Mangled: ??1ModuleLockHelper@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__ModuleLockHelper__dtor_ModuleLockHelper(void) */

void __thiscall ATL__ModuleLockHelper__dtor_ModuleLockHelper(ModuleLockHelper *self)

{
  code *pcVar1;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pcVar1 = *(code **)(*(int *)g_AtlModule.pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ModuleLockHelper
// Address: 10011d1e   Size: 36 bytes
// Mangled: ??0ModuleLockHelper@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL_ModuleLockHelper_ModuleLockHelper(void) */

ModuleLockHelper * __thiscall ATL_ModuleLockHelper_ModuleLockHelper(ModuleLockHelper *self)

{
  code *pcVar1;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pcVar1 = *(code **)(*(int *)g_AtlModule.pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

