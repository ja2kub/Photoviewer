// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase<IPhotoAcquireSource>
#include "../../types.h"

// ==========================================================================
// ATL__CComPtrBase<IPhotoAcquireSource>::Release
// Address: 18000fb58   Size: 37 bytes
// Mangled: ?Release@?$CComPtrBase@UIPhotoAcquireSource@@@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL__CComPtrBase__structIPhotoAcquireSource__Release(void) __ptr64 */

void __thiscall
ATL__CComPtrBase__IPhotoAcquireSource__Release(CComPtrBase__IPhotoAcquireSource *self)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)self;
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)self = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}

