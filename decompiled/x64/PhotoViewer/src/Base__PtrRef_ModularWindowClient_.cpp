// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ModularWindowClient>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ModularWindowClient>::operator=
// Address: 18003de70   Size: 73 bytes
// Mangled: ??4?$PtrRef@VModularWindowClient@@@Base@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base::PtrRef<class ModularWindowClient> & __ptr64 __cdecl Base::PtrRef<class
   ModularWindowClient>::operator=(class Base::PtrRef<class ModularWindowClient> const & __ptr64)
   __ptr64 */

PtrRef<class_ModularWindowClient> * __thiscall
Base::PtrRef<ModularWindowClient>::operator=
          (PtrRef<ModularWindowClient> *this,PtrRef<class_ModularWindowClient> *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)param_1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
  }
  *(longlong **)this = plVar1;
  return (PtrRef<class_ModularWindowClient> *)this;
}

