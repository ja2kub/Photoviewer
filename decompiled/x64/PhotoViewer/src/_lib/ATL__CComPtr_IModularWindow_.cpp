// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<IModularWindow>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<IModularWindow>::operator=
// Address: 180027fec   Size: 83 bytes
// Mangled: ??4?$CComPtr@UIModularWindow@@@ATL@@QEAAPEAUIModularWindow@@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct IModularWindow * __ptr64 __cdecl ATL::CComPtr<struct
   IModularWindow>::operator=(struct IModularWindow * __ptr64) __ptr64 */

IModularWindow * __thiscall
ATL::CComPtr<IModularWindow>::operator=(CComPtr<IModularWindow> *this,IModularWindow *param_1)

{
  if (*(IModularWindow **)this == param_1) {
    param_1 = *(IModularWindow **)this;
  }
  else {
    if (param_1 != (IModularWindow *)0x0) {
      (**(code **)(*(longlong *)param_1 + 8))(param_1);
    }
    if (*(longlong **)this != (longlong *)0x0) {
      (**(code **)(**(longlong **)this + 0x10))();
    }
    *(IModularWindow **)this = param_1;
  }
  return param_1;
}

