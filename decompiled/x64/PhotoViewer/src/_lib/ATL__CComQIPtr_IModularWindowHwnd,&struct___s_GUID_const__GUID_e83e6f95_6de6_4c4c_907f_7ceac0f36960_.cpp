// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IModularWindowHwnd,&struct::_s_GUID_const::GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>::CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
// Address: 18000fef0   Size: 57 bytes
// Mangled: ??0?$CComQIPtr@UIModularWindowHwnd@@$1?_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IModularWindowHwnd,&struct __s_GUID const
   _GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>::CComQIPtr<struct IModularWindowHwnd,&struct __s_GUID
   const _GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960> *
__thiscall
ATL::CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
::CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
          (CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960,(void **)this);
  }
  return this;
}

