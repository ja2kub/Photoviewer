// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IPhotoDocument,&struct::_s_GUID_const::GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
// Address: 180036418   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIPhotoDocument@@$1?_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class IPhotoDocument,&struct __s_GUID const
   _GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>::CComQIPtr<class IPhotoDocument,&struct __s_GUID
   const _GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30> *
__thiscall
ATL::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>::
CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
          (CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30,(void **)this);
  }
  return this;
}

