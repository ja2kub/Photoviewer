// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IImageEffect,&struct::_s_GUID_const::GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
// Address: 180059820   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIImageEffect@@$1?_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IImageEffect,&struct __s_GUID const
   _GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>::CComQIPtr<struct IImageEffect,&struct __s_GUID const
   _GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be> *
__thiscall
ATL::CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>::
CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
          (CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be,(void **)this);
  }
  return this;
}

