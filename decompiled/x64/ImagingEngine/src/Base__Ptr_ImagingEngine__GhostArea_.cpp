// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::GhostArea>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::GhostArea>::~Ptr<ImagingEngine::GhostArea>
// Address: 18005eaa4   Size: 44 bytes
// Mangled: ??1?$Ptr@VGhostArea@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::Ptr<class ImagingEngine::GhostArea>::~Ptr<class
   ImagingEngine::GhostArea>(void) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::GhostArea>::~Ptr<ImagingEngine::GhostArea>
          (Ptr<ImagingEngine::GhostArea> *this)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)this;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x58))(plVar1,1);
    *(undefined8 *)this = 0;
  }
  return;
}

