// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IEaselPhodeoExternalTriggers,&struct::_s_GUID_const::GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>::CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
// Address: 18003d1d0   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIEaselPhodeoExternalTriggers@@$1?_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class IEaselPhodeoExternalTriggers,&struct __s_GUID const
   _GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>::CComQIPtr<class IEaselPhodeoExternalTriggers,&struct
   __s_GUID const _GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
* __thiscall
ATL::
CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
::
CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
          (CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0,(void **)this);
  }
  return this;
}

