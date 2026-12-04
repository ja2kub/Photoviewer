// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>::CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
// Address: 18004b050   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoPickerClientReclusterableCallback@@$1?_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<struct IPhotoPickerClientReclusterableCallback,&struct __s_GUID
   const _GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>::CComQIPtr<struct
   IPhotoPickerClientReclusterableCallback,&struct __s_GUID const
   _GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
* __thiscall
ATL__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5__CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
          (CComQIPtr__IPhotoPickerClientReclusterableCallback_struct_s_GUID_const_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5,(void **)self);
  }
  return self;
}

