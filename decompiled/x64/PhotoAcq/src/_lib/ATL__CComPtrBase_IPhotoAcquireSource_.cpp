// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IPhotoAcquireSource>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IPhotoAcquireSource>::Release
// Address: 18000fb58   Size: 37 bytes
// Mangled: ?Release@?$CComPtrBase@UIPhotoAcquireSource@@@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL::CComPtrBase<struct IPhotoAcquireSource>::Release(void) __ptr64 */

void __thiscall
ATL::CComPtrBase<IPhotoAcquireSource>::Release(CComPtrBase<IPhotoAcquireSource> *this)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)this;
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)this = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}

