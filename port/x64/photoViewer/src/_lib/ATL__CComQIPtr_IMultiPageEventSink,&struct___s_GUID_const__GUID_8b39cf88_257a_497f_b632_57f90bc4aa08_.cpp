// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08__CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
// Address: 180056558   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIMultiPageEventSink@@$1?_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<class IMultiPageEventSink,&struct __s_GUID const
   _GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>::CComQIPtr__class_IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08 *
__thiscall
ATL__CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08__CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
          (CComQIPtr__IMultiPageEventSink_struct_s_GUID_const_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_8b39cf88_257a_497f_b632_57f90bc4aa08,(void **)self);
  }
  return self;
}

