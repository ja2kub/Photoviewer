// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IEaselPhodeoExternalTriggers,&struct::_s_GUID_const::GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
#include "../../compat.h"

// ==========================================================================
// ATL__CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0::CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
// Address: 10024d89   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@VIEaselPhodeoExternalTriggers@@$1?_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL__CComQIPtr<class IEaselPhodeoExternalTriggers,&struct __s_GUID const
   GhidraMethod_CComQIPtr(struct IUnknown *) */

CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
* __thiscall
ATL__CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0__CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0(CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
           *self,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr_IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
  *ppvObject;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    riid = (IID *)&__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = self;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return self;
}


