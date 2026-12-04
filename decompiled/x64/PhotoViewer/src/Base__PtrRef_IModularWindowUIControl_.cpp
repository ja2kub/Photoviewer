// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<IModularWindowUIControl>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<IModularWindowUIControl>::Release
// Address: 18002eb18   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@UIModularWindowUIControl@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::PtrRef<struct IModularWindowUIControl>::Release(void) __ptr64 */

void __thiscall
Base::PtrRef<IModularWindowUIControl>::Release(PtrRef<IModularWindowUIControl> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<IModularWindowUIControl>::operator=
// Address: 18003de20   Size: 73 bytes
// Mangled: ??4?$PtrRef@UIModularWindowUIControl@@@Base@@QEAAAEAV01@PEAUIModularWindowUIControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base::PtrRef<struct IModularWindowUIControl> & __ptr64 __cdecl Base::PtrRef<struct
   IModularWindowUIControl>::operator=(struct IModularWindowUIControl * __ptr64) __ptr64 */

PtrRef<struct_IModularWindowUIControl> * __thiscall
Base::PtrRef<IModularWindowUIControl>::operator=
          (PtrRef<IModularWindowUIControl> *this,IModularWindowUIControl *param_1)

{
  if (param_1 != (IModularWindowUIControl *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
  }
  *(IModularWindowUIControl **)this = param_1;
  return (PtrRef<struct_IModularWindowUIControl> *)this;
}

