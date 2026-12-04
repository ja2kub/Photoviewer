// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IImageLayer,&struct::_s_GUID_const::GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
// Address: 10046d8f   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@UIImageLayer@@$1?_GUID_2aedea54_4502_4b00_b594_d9b502f669d1@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<struct IImageLayer,&struct __s_GUID const
   _GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::CComQIPtr<struct IImageLayer,&struct __s_GUID const
   _GUID_2aedea54_4502_4b00_b594_d9b502f669d1>(struct IUnknown *) */

CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1> *
__thiscall
ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>::
CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
          (CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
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
    riid = (IID *)&__GUID_2aedea54_4502_4b00_b594_d9b502f669d1;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

