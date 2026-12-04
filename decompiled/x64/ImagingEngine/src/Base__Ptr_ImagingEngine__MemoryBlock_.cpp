// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::MemoryBlock>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::MemoryBlock>::Release
// Address: 180004698   Size: 43 bytes
// Mangled: ?Release@?$Ptr@VMemoryBlock@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::Ptr<class ImagingEngine::MemoryBlock>::Release(void) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::MemoryBlock>::Release(Ptr<ImagingEngine::MemoryBlock> *this)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)this;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)this = 0;
  }
  return;
}

