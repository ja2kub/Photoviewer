// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<ISimplePropertyBag,&struct::_s_GUID_const::GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>::CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
// Address: 180029c20   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UISimplePropertyBag@@$1?_GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct ISimplePropertyBag,&struct __s_GUID const
   _GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>::CComQIPtr<struct ISimplePropertyBag,&struct __s_GUID
   const _GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb> *
__thiscall
ATL::CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
::CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
          (CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb,(void **)this);
  }
  return this;
}

