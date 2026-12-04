// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<IModularWindowUIControl>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__IModularWindowUIControl__Release
// Address: 18002eb18   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@UIModularWindowUIControl@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__PtrRef__struct_IModularWindowUIControl__Release(void) __ptr64 */

void __thiscall
Base__PtrRef__IModularWindowUIControl__Release(PtrRef__IModularWindowUIControl *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__PtrRef__IModularWindowUIControl__operator_assign
// Address: 18003de20   Size: 73 bytes
// Mangled: ??4?$PtrRef@UIModularWindowUIControl@@@Base@@QEAAAEAV01@PEAUIModularWindowUIControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base__PtrRef__struct_IModularWindowUIControl & __ptr64 __cdecl Base__PtrRef<struct
   IModularWindowUIControl>::operator_assign(struct IModularWindowUIControl * __ptr64) __ptr64 */

PtrRef__struct_IModularWindowUIControl * __thiscall
Base__PtrRef__IModularWindowUIControl__operator_assign
          (PtrRef__IModularWindowUIControl *self,IModularWindowUIControl *param_1)

{
  if (param_1 != (IModularWindowUIControl *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
  }
  *(IModularWindowUIControl **)self = param_1;
  return (PtrRef__struct_IModularWindowUIControl *)self;
}

