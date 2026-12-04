// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase<IDisplayControlEventSink>
#include "../../types.h"

// ==========================================================================
// ATL__CComPtrBase__IDisplayControlEventSink__CComPtrBase<IDisplayControlEventSink>
// Address: 180032430   Size: 41 bytes
// Mangled: ??0?$CComPtrBase@VIDisplayControlEventSink@@@ATL@@IEAA@PEAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ATL__CComPtrBase__class_IDisplayControlEventSink__CComPtrBase<class
   IDisplayControlEventSink>(class IDisplayControlEventSink * __ptr64) __ptr64 */

CComPtrBase__IDisplayControlEventSink * __thiscall
ATL__CComPtrBase__IDisplayControlEventSink__CComPtrBase__IDisplayControlEventSink
          (CComPtrBase__IDisplayControlEventSink *self,IDisplayControlEventSink *param_1)

{
  *(IDisplayControlEventSink **)self = param_1;
  if (param_1 != (IDisplayControlEventSink *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  return self;
}

