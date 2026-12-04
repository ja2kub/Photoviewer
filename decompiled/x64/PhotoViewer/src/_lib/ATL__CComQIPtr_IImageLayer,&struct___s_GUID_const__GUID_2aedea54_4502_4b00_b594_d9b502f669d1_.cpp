// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IImageLayer,&struct::_s_GUID_const::GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
// Address: 18003291c   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIImageLayer@@$1?_GUID_2aedea54_4502_4b00_b594_d9b502f669d1@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IImageLayer,&struct __s_GUID const
   _GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::CComQIPtr<struct IImageLayer,&struct __s_GUID const
   _GUID_2aedea54_4502_4b00_b594_d9b502f669d1>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1> *
__thiscall
ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::
CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
          (CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_2aedea54_4502_4b00_b594_d9b502f669d1,(void **)this);
  }
  return this;
}

