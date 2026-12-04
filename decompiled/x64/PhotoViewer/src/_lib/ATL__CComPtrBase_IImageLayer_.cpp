// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IImageLayer>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IImageLayer>::CopyTo
// Address: 18002b320   Size: 49 bytes
// Mangled: ?CopyTo@?$CComPtrBase@UIImageLayer@@@ATL@@QEAAJPEAPEAUIImageLayer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL::CComPtrBase<struct IImageLayer>::CopyTo(struct IImageLayer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComPtrBase<IImageLayer>::CopyTo(CComPtrBase<IImageLayer> *this,IImageLayer **param_1)

{
  long lVar1;
  
  if (param_1 == (IImageLayer **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = *(IImageLayer **)this;
    if (*(longlong **)this != (longlong *)0x0) {
      (**(code **)(**(longlong **)this + 8))();
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ATL::CComPtrBase<IImageLayer>::Release
// Address: 18002f28c   Size: 37 bytes
// Mangled: ?Release@?$CComPtrBase@UIImageLayer@@@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL::CComPtrBase<struct IImageLayer>::Release(void) __ptr64 */

void __thiscall ATL::CComPtrBase<IImageLayer>::Release(CComPtrBase<IImageLayer> *this)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)this;
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)this = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}

