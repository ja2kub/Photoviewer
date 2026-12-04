// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>::CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
// Address: 180042400   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoPickerClientEventCallback@@$1?_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<struct IPhotoPickerClientEventCallback,&struct __s_GUID const
   _GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>::CComQIPtr<struct
   IPhotoPickerClientEventCallback,&struct __s_GUID const
   _GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
* __thiscall
ATL__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
          (CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,(void **)self);
  }
  return self;
}

