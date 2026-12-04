// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase<IUnknown>
#include "../../types.h"

// ==========================================================================
// ATL__CComPtrBase<IUnknown>::Release
// Address: 18009c9bc   Size: 37 bytes
// Mangled: ?Release@?$CComPtrBase@UIUnknown@@@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL__CComPtrBase__struct_IUnknown__Release(void) __ptr64 */

void __thiscall ATL__CComPtrBase__IUnknown__Release(CComPtrBase__IUnknown *self)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)self;
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)self = 0;
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return;
}

