// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IMultiPageEventSink,&struct::_s_GUID_const::GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>::CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
// Address: 180056558   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIMultiPageEventSink@@$1?_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class IMultiPageEventSink,&struct __s_GUID const
   _GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>::CComQIPtr<class IMultiPageEventSink,&struct __s_GUID
   const _GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08> *
__thiscall
ATL::
CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>::
CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
          (CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08,(void **)this);
  }
  return this;
}

