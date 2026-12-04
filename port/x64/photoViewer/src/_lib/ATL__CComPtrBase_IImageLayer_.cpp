// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase<IImageLayer>
#include "../../types.h"

// ==========================================================================
// ATL__CComPtrBase__IImageLayer__CopyTo
// Address: 18002b320   Size: 49 bytes
// Mangled: ?CopyTo@?$CComPtrBase@UIImageLayer@@@ATL@@QEAAJPEAPEAUIImageLayer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL__CComPtrBase__struct_IImageLayer__CopyTo(struct IImageLayer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComPtrBase__IImageLayer__CopyTo(CComPtrBase__IImageLayer *self,IImageLayer **param_1)

{
  long lVar1;
  
  if (param_1 == (IImageLayer **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = *(IImageLayer **)self;
    if (*(longlong **)self != (longlong *)0x0) {
      (**(code **)(**(longlong **)self + 8))(*(longlong **)self);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ATL__CComPtrBase__IImageLayer__Release
// Address: 18002f28c   Size: 37 bytes
// Mangled: ?Release@?$CComPtrBase@UIImageLayer@@@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL__CComPtrBase__struct_IImageLayer__Release(void) __ptr64 */

void __thiscall ATL__CComPtrBase__IImageLayer__Release(CComPtrBase__IImageLayer *self)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)self;
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)self = 0;
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return;
}

