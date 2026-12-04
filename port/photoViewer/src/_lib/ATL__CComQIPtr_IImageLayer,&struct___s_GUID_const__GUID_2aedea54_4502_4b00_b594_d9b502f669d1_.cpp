// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IImageLayer,&struct::_s_GUID_const::GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
#include "../../compat.h"

// ==========================================================================
// ATL__CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1::CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1
// Address: 10046d8f   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@UIImageLayer@@$1?_GUID_2aedea54_4502_4b00_b594_d9b502f669d1@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL__CComQIPtr<struct IImageLayer,&struct __s_GUID const
   GhidraMethod_CComQIPtr(struct IUnknown *) */

CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1 *
__thiscall
ATL__CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1__CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1(CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1
           *self,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr_IImageLayer_struct_s_GUID_const_GUID_2aedea54_4502_4b00_b594_d9b502f669d1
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
    riid = (IID *)&__GUID_2aedea54_4502_4b00_b594_d9b502f669d1;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = self;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return self;
}


