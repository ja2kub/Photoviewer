// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IDisplayControlEventSink>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IDisplayControlEventSink>::CComPtrBase<IDisplayControlEventSink>
// Address: 180032430   Size: 41 bytes
// Mangled: ??0?$CComPtrBase@VIDisplayControlEventSink@@@ATL@@IEAA@PEAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ATL::CComPtrBase<class IDisplayControlEventSink>::CComPtrBase<class
   IDisplayControlEventSink>(class IDisplayControlEventSink * __ptr64) __ptr64 */

CComPtrBase<IDisplayControlEventSink> * __thiscall
ATL::CComPtrBase<IDisplayControlEventSink>::CComPtrBase<IDisplayControlEventSink>
          (CComPtrBase<IDisplayControlEventSink> *this,IDisplayControlEventSink *param_1)

{
  *(IDisplayControlEventSink **)this = param_1;
  if (param_1 != (IDisplayControlEventSink *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  return this;
}

