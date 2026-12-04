// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<ISlideshowCustomAccessibleHandler,&struct::_s_GUID_const::GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>::CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
// Address: 10059d8c   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@VISlideshowCustomAccessibleHandler@@$1?_GUID_15cb63b9_92cb_407b_b526_2613a856cc52@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<class ISlideshowCustomAccessibleHandler,&struct __s_GUID const
   _GUID_15cb63b9_92cb_407b_b526_2613a856cc52>::CComQIPtr<class
   ISlideshowCustomAccessibleHandler,&struct __s_GUID const
   _GUID_15cb63b9_92cb_407b_b526_2613a856cc52>(struct IUnknown *) */

CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
* __thiscall
ATL::
CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
::
CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
          (CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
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
    riid = (IID *)&__GUID_15cb63b9_92cb_407b_b526_2613a856cc52;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

