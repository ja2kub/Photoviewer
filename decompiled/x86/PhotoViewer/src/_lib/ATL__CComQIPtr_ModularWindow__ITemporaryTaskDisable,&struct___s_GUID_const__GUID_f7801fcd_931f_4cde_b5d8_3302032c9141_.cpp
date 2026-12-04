// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct::_s_GUID_const::GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>::CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
// Address: 10024eea   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@UITemporaryTaskDisable@ModularWindow@@$1?_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<struct ModularWindow::ITemporaryTaskDisable,&struct __s_GUID
   const _GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>::CComQIPtr<struct
   ModularWindow::ITemporaryTaskDisable,&struct __s_GUID const
   _GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>(struct IUnknown *) */

CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
* __thiscall
ATL::
CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
::
CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
          (CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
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
    riid = (IID *)&__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

