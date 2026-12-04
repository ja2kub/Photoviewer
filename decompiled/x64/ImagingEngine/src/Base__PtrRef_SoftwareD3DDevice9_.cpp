// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<SoftwareD3DDevice9>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
// Address: 180004724   Size: 39 bytes
// Mangled: ??1?$PtrRef@VSoftwareD3DDevice9@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class SoftwareD3DDevice9>::~PtrRef<class SoftwareD3DDevice9>(void)
   __ptr64 */

void __thiscall
Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>(PtrRef<SoftwareD3DDevice9> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

