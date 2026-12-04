// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IEaselFrameInternal,&struct::_s_GUID_const::GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
#include "../../compat.h"

// ==========================================================================
// ATL__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3::CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
// Address: 10052649   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@VIEaselFrameInternal@@$1?_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL__CComQIPtr<class IEaselFrameInternal,&struct __s_GUID const
   GhidraMethod_CComQIPtr(struct IUnknown *) */

CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3 *
__thiscall
ATL__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3(CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
           *self,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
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
    riid = (IID *)&__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = self;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return self;
}


