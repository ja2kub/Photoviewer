// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__GhostArea>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__GhostArea>::~Ptr<ImagingEngine__GhostArea>
// Address: 18005eaa4   Size: 44 bytes
// Mangled: ??1?$Ptr@VGhostArea@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__Ptr__class_ImagingEngine_GhostArea__dtor_Ptr<class
   ImagingEngine__GhostArea>(void) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_GhostArea__dtor_Ptr__ImagingEngine_GhostArea
          (Ptr__ImagingEngine_GhostArea *self)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)self;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x58))(plVar1,1);
    *(undefined8 *)self = 0;
  }
  return;
}

