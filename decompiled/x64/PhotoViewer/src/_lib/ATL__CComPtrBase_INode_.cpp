// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<INode>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<INode>::CopyTo
// Address: 180034d24   Size: 49 bytes
// Mangled: ?CopyTo@?$CComPtrBase@UINode@@@ATL@@QEAAJPEAPEAUINode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL::CComPtrBase<struct INode>::CopyTo(struct INode * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ATL::CComPtrBase<INode>::CopyTo(CComPtrBase<INode> *this,INode **param_1)

{
  long lVar1;
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = *(INode **)this;
    if (*(longlong **)this != (longlong *)0x0) {
      (**(code **)(**(longlong **)this + 8))();
    }
    lVar1 = 0;
  }
  return lVar1;
}

