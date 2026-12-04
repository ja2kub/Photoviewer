// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase<API__ILayer>
#include "../../types.h"

// ==========================================================================
// ATL__CComPtrBase<API__ILayer>::CopyTo
// Address: 1800056a0   Size: 49 bytes
// Mangled: ?CopyTo@?$CComPtrBase@UILayer@API@@@ATL@@QEAAJPEAPEAUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL__CComPtrBase__struct_API_ILayer__CopyTo(struct API__ILayer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComPtrBase__API_ILayer__CopyTo(CComPtrBase__API_ILayer *self,ILayer **param_1)

{
  long lVar1;
  
  if (param_1 == (ILayer **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = *(ILayer **)self;
    if (*(longlong **)self != (longlong *)0x0) {
      (**(code **)(**(longlong **)self + 8))(*(longlong **)self);
    }
    lVar1 = 0;
  }
  return lVar1;
}

