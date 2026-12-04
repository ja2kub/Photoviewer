// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtr<IModularWindow>
#include "../../types.h"

// ==========================================================================
// ATL__CComPtr__IModularWindow__operator_assign
// Address: 180027fec   Size: 83 bytes
// Mangled: ??4?$CComPtr@UIModularWindow@@@ATL@@QEAAPEAUIModularWindow@@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct IModularWindow * __ptr64 __cdecl ATL__CComPtr<struct
   IModularWindow>::operator_assign(struct IModularWindow * __ptr64) __ptr64 */

IModularWindow * __thiscall
ATL__CComPtr__IModularWindow__operator_assign(CComPtr__IModularWindow *self,IModularWindow *param_1)

{
  if (*(IModularWindow **)self == param_1) {
    param_1 = *(IModularWindow **)self;
  }
  else {
    if (param_1 != (IModularWindow *)0x0) {
      (**(code **)(*(longlong *)param_1 + 8))(param_1);
    }
    if (*(longlong **)self != (longlong *)0x0) {
      (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    }
    *(IModularWindow **)self = param_1;
  }
  return param_1;
}

