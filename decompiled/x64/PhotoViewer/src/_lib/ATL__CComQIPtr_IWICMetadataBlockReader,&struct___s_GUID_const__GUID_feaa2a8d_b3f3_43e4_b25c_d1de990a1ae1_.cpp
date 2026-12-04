// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IWICMetadataBlockReader,&struct::_s_GUID_const::GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>::CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
// Address: 180036398   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIWICMetadataBlockReader@@$1?_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IWICMetadataBlockReader,&struct __s_GUID const
   _GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>::CComQIPtr<struct IWICMetadataBlockReader,&struct
   __s_GUID const _GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
* __thiscall
ATL::
CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
::
CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
          (CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1,(void **)this);
  }
  return this;
}

