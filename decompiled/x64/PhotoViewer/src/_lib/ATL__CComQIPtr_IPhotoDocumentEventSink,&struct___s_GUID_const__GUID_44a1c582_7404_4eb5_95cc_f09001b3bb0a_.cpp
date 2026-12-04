// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IPhotoDocumentEventSink,&struct::_s_GUID_const::GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>::CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>
// Address: 18005d284   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIPhotoDocumentEventSink@@$1?_GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class IPhotoDocumentEventSink,&struct __s_GUID const
   _GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>::CComQIPtr<class IPhotoDocumentEventSink,&struct
   __s_GUID const _GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>
* __thiscall
ATL::
CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>
::
CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>
          (CComQIPtr<IPhotoDocumentEventSink,&struct___s_GUID_const__GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_44a1c582_7404_4eb5_95cc_f09001b3bb0a,(void **)this);
  }
  return this;
}

