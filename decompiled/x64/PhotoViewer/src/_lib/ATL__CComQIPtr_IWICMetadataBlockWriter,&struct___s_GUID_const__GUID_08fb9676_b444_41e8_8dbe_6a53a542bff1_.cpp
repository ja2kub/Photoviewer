// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IWICMetadataBlockWriter,&struct::_s_GUID_const::GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>::CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
// Address: 1800817fc   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIWICMetadataBlockWriter@@$1?_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IWICMetadataBlockWriter,&struct __s_GUID const
   _GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>::CComQIPtr<struct IWICMetadataBlockWriter,&struct
   __s_GUID const _GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
* __thiscall
ATL::
CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
::
CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
          (CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1,(void **)this);
  }
  return this;
}

