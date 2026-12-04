// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__ModuleLockHelper
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1000d490   Size: 30 bytes
// Mangled: ??1ModuleLockHelper@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__ModuleLockHelper__dtor_ModuleLockHelper(void) */

void __thiscall ATL__ModuleLockHelper__dtor_ModuleLockHelper(ModuleLockHelper *self)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)GhidraSub(&_pAtlModule, 0x0, 4) + 8);
  __empty_global_delete();
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL__ModuleLockHelper::ModuleLockHelper
// Address: 1000d4b4   Size: 36 bytes
// Mangled: ??0ModuleLockHelper@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL_ModuleLockHelper_ModuleLockHelper(void) */

ModuleLockHelper * __thiscall ATL_ModuleLockHelper_ModuleLockHelper(ModuleLockHelper *self)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)GhidraSub(&_pAtlModule, 0x0, 4) + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}


