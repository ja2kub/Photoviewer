// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct::_s_GUID_const::GUID_010bc358_d829_4c35_522f_b9937c1b9005>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005>::CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005>
// Address: 18000ca48   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoAcquireItemGetThumbnailEx@@$1?_GUID_010bc358_d829_4c35_522f_b9937c1b9005@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IPhotoAcquireItemGetThumbnailEx,&struct __s_GUID const
   _GUID_010bc358_d829_4c35_522f_b9937c1b9005>::CComQIPtr<struct
   IPhotoAcquireItemGetThumbnailEx,&struct __s_GUID const
   _GUID_010bc358_d829_4c35_522f_b9937c1b9005>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005>
* __thiscall
ATL::
CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005>
::
CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005>
          (CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_010bc358_d829_4c35_522f_b9937c1b9005,(void **)this);
  }
  return this;
}

