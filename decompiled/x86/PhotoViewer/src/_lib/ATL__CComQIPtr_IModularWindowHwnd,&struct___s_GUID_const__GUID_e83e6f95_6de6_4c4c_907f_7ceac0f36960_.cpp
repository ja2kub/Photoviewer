// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IModularWindowHwnd,&struct::_s_GUID_const::GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>::CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
// Address: 10026e62   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@UIModularWindowHwnd@@$1?_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<struct IModularWindowHwnd,&struct __s_GUID const
   _GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>::CComQIPtr<struct IModularWindowHwnd,&struct __s_GUID
   const _GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>(struct IUnknown *) */

CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960> *
__thiscall
ATL::CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
::CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
          (CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
  *ppvObject;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    riid = (IID *)&__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

