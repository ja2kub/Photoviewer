// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtr<INode>
#include "../../types.h"

// ==========================================================================
// ATL__CComPtr__INode__operator_assign
// Address: 18002f370   Size: 83 bytes
// Mangled: ??4?$CComPtr@UINode@@@ATL@@QEAAPEAUINode@@AEBV01@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct INode * __ptr64 __cdecl ATL__CComPtr__struct_INode__operator_assign(class
   ATL__CComPtr__struct_INode const & __ptr64) __ptr64 */

INode * __thiscall
ATL__CComPtr__INode__operator_assign(CComPtr__INode *self,CComPtr__struct_INode *param_1)

{
  INode *pIVar1;
  
  pIVar1 = *(INode **)param_1;
  if (*(INode **)self == pIVar1) {
    pIVar1 = *(INode **)self;
  }
  else {
    if (pIVar1 != (INode *)0x0) {
      (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
    }
    if (*(longlong **)self != (longlong *)0x0) {
      (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    }
    *(INode **)self = pIVar1;
  }
  return pIVar1;
}

