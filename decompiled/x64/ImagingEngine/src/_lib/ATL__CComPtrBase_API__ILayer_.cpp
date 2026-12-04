// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<API::ILayer>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<API::ILayer>::CopyTo
// Address: 1800056a0   Size: 49 bytes
// Mangled: ?CopyTo@?$CComPtrBase@UILayer@API@@@ATL@@QEAAJPEAPEAUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL::CComPtrBase<struct API::ILayer>::CopyTo(struct API::ILayer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComPtrBase<API::ILayer>::CopyTo(CComPtrBase<API::ILayer> *this,ILayer **param_1)

{
  long lVar1;
  
  if (param_1 == (ILayer **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = *(ILayer **)this;
    if (*(longlong **)this != (longlong *)0x0) {
      (**(code **)(**(longlong **)this + 8))();
    }
    lVar1 = 0;
  }
  return lVar1;
}

