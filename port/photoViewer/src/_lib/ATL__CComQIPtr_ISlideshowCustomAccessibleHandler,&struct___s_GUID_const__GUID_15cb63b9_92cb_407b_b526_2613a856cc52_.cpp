// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<ISlideshowCustomAccessibleHandler,&struct::_s_GUID_const::GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
#include "../../compat.h"

// ==========================================================================
// ATL__CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52::CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
// Address: 10059d8c   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@VISlideshowCustomAccessibleHandler@@$1?_GUID_15cb63b9_92cb_407b_b526_2613a856cc52@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL__CComQIPtr<class ISlideshowCustomAccessibleHandler,&struct __s_GUID const
   GhidraMethod_CComQIPtr(struct IUnknown *) */

CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
* __thiscall
ATL__CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52(CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
           *self,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr_ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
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
    riid = (IID *)&__GUID_15cb63b9_92cb_407b_b526_2613a856cc52;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = self;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return self;
}


