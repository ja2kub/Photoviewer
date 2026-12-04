// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>::CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
// Address: 180065f6c   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIWICMetadataBlockWriter@@$1?_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<struct IWICMetadataBlockWriter,&struct __s_GUID const
   _GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>::CComQIPtr<struct IWICMetadataBlockWriter,&struct
   __s_GUID const _GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1
* __thiscall
ATL__CComQIPtr__IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1__CComQIPtr__IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1
          (CComQIPtr__IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1,(void **)self);
  }
  return self;
}

