// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IMultiPage,&struct::_s_GUID_const::GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
// Address: 1800462c0   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIMultiPage@@$1?_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class IMultiPage,&struct __s_GUID const
   _GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::CComQIPtr<class IMultiPage,&struct __s_GUID const
   _GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a> * __thiscall
ATL::CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::
CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
          (CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a,(void **)this);
  }
  return this;
}

