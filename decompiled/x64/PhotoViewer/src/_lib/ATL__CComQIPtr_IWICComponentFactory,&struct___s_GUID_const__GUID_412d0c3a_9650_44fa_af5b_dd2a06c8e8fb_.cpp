// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IWICComponentFactory,&struct::_s_GUID_const::GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>::CComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>
// Address: 1800363d8   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIWICComponentFactory@@$1?_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IWICComponentFactory,&struct __s_GUID const
   _GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>::CComQIPtr<struct IWICComponentFactory,&struct
   __s_GUID const _GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb> *
__thiscall
ATL::
CComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>::
CComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>
          (CComQIPtr<IWICComponentFactory,&struct___s_GUID_const__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb,(void **)this);
  }
  return this;
}

