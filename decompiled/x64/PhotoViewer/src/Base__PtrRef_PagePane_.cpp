// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<PagePane>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<PagePane>::~PtrRef<PagePane>
// Address: 180068348   Size: 43 bytes
// Mangled: ??1?$PtrRef@VPagePane@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class PagePane>::~PtrRef<class PagePane>(void) __ptr64 */

void __thiscall Base::PtrRef<PagePane>::~PtrRef<PagePane>(PtrRef<PagePane> *this)

{
  if (*(longlong *)this != 0) {
    (**(code **)(*(longlong *)(*(longlong *)this + 0x48) + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

