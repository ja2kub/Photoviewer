// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase<INode>
#include "../../types.h"

// ==========================================================================
// ATL__CComPtrBase__INode__CopyTo
// Address: 180034d24   Size: 49 bytes
// Mangled: ?CopyTo@?$CComPtrBase@UINode@@@ATL@@QEAAJPEAPEAUINode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL__CComPtrBase__struct_INode__CopyTo(struct INode * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ATL__CComPtrBase__INode__CopyTo(CComPtrBase__INode *self,INode **param_1)

{
  long lVar1;
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = *(INode **)self;
    if (*(longlong **)self != (longlong *)0x0) {
      (**(code **)(**(longlong **)self + 8))(*(longlong **)self);
    }
    lVar1 = 0;
  }
  return lVar1;
}

