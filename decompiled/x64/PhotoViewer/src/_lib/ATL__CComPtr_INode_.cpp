// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<INode>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<INode>::operator=
// Address: 18002f370   Size: 83 bytes
// Mangled: ??4?$CComPtr@UINode@@@ATL@@QEAAPEAUINode@@AEBV01@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct INode * __ptr64 __cdecl ATL::CComPtr<struct INode>::operator=(class
   ATL::CComPtr<struct INode> const & __ptr64) __ptr64 */

INode * __thiscall
ATL::CComPtr<INode>::operator=(CComPtr<INode> *this,CComPtr<struct_INode> *param_1)

{
  INode *pIVar1;
  
  pIVar1 = *(INode **)param_1;
  if (*(INode **)this == pIVar1) {
    pIVar1 = *(INode **)this;
  }
  else {
    if (pIVar1 != (INode *)0x0) {
      (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
    }
    if (*(longlong **)this != (longlong *)0x0) {
      (**(code **)(**(longlong **)this + 0x10))();
    }
    *(INode **)this = pIVar1;
  }
  return pIVar1;
}

