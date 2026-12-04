// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<UIControls::IInPlaceEditNotify>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
// Address: 1800426a4   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@UIInPlaceEditNotify@UIControls@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::PtrRef<struct UIControls::IInPlaceEditNotify>::Release(void) __ptr64
    */

void __thiscall
Base::PtrRef<UIControls::IInPlaceEditNotify>::Release(PtrRef<UIControls::IInPlaceEditNotify> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 8))();
    *(undefined8 *)this = 0;
  }
  return;
}

