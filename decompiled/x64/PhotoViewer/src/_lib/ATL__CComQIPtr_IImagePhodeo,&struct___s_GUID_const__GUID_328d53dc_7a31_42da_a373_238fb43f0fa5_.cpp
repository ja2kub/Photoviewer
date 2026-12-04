// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IImagePhodeo,&struct::_s_GUID_const::GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>::CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
// Address: 180056518   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIImagePhodeo@@$1?_GUID_328d53dc_7a31_42da_a373_238fb43f0fa5@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class IImagePhodeo,&struct __s_GUID const
   _GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>::CComQIPtr<class IImagePhodeo,&struct __s_GUID const
   _GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5> *
__thiscall
ATL::CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>::
CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
          (CComQIPtr<IImagePhodeo,&struct___s_GUID_const__GUID_328d53dc_7a31_42da_a373_238fb43f0fa5>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_328d53dc_7a31_42da_a373_238fb43f0fa5,(void **)this);
  }
  return this;
}

