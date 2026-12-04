// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ModularWindowClient>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__ModularWindowClient__operator_assign
// Address: 18003de70   Size: 73 bytes
// Mangled: ??4?$PtrRef@VModularWindowClient@@@Base@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base__PtrRef__class_ModularWindowClient & __ptr64 __cdecl Base__PtrRef<class
   ModularWindowClient>::operator_assign(class Base__PtrRef__class_ModularWindowClient const & __ptr64)
   __ptr64 */

PtrRef__class_ModularWindowClient * __thiscall
Base__PtrRef__ModularWindowClient__operator_assign
          (PtrRef__ModularWindowClient *self,PtrRef__class_ModularWindowClient *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)param_1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
  }
  *(longlong **)self = plVar1;
  return (PtrRef__class_ModularWindowClient *)self;
}

