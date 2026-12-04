// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
// Address: 180059820   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIImageEffect@@$1?_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<struct IImageEffect,&struct __s_GUID const
   _GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>::CComQIPtr__struct_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be *
__thiscall
ATL__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
          (CComQIPtr__IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be,(void **)self);
  }
  return self;
}

