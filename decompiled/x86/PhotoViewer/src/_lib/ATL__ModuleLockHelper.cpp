// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::ModuleLockHelper
#include "../../types.h"

// ==========================================================================
// ATL::ModuleLockHelper::~ModuleLockHelper
// Address: 1000d490   Size: 30 bytes
// Mangled: ??1ModuleLockHelper@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::ModuleLockHelper::~ModuleLockHelper(void) */

void __thiscall ATL::ModuleLockHelper::~ModuleLockHelper(ModuleLockHelper *this)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)_pAtlModule->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL::ModuleLockHelper::ModuleLockHelper
// Address: 1000d4b4   Size: 36 bytes
// Mangled: ??0ModuleLockHelper@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::ModuleLockHelper::ModuleLockHelper(void) */

ModuleLockHelper * __thiscall ATL::ModuleLockHelper::ModuleLockHelper(ModuleLockHelper *this)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)_pAtlModule->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

