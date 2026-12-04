// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct::_s_GUID_const::GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>::CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
// Address: 18004b050   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoPickerClientReclusterableCallback@@$1?_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IPhotoPickerClientReclusterableCallback,&struct __s_GUID
   const _GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>::CComQIPtr<struct
   IPhotoPickerClientReclusterableCallback,&struct __s_GUID const
   _GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
* __thiscall
ATL::
CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
::
CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
          (CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5,(void **)this);
  }
  return this;
}

