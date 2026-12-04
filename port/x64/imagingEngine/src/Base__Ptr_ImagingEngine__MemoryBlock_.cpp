// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__MemoryBlock>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__MemoryBlock>::Release
// Address: 180004698   Size: 43 bytes
// Mangled: ?Release@?$Ptr@VMemoryBlock@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__Ptr__class_ImagingEngine_MemoryBlock__Release(void) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_MemoryBlock__Release(Ptr__ImagingEngine_MemoryBlock *self)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)self;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)self = 0;
  }
  return;
}

