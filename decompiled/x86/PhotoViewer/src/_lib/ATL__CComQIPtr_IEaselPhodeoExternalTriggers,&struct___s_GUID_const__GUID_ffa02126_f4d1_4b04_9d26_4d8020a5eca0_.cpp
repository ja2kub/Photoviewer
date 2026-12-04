// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IEaselPhodeoExternalTriggers,&struct::_s_GUID_const::GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>::CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
// Address: 10024d89   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@VIEaselPhodeoExternalTriggers@@$1?_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<class IEaselPhodeoExternalTriggers,&struct __s_GUID const
   _GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>::CComQIPtr<class IEaselPhodeoExternalTriggers,&struct
   __s_GUID const _GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>(struct IUnknown *) */

CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
* __thiscall
ATL::
CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
::
CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
          (CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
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
    riid = (IID *)&__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

