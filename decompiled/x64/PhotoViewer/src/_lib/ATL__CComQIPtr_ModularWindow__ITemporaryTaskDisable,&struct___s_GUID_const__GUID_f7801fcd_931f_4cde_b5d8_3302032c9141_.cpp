// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct::_s_GUID_const::GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>::CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
// Address: 18003d190   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UITemporaryTaskDisable@ModularWindow@@$1?_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct ModularWindow::ITemporaryTaskDisable,&struct __s_GUID const
   _GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>::CComQIPtr<struct
   ModularWindow::ITemporaryTaskDisable,&struct __s_GUID const
   _GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
* __thiscall
ATL::
CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
::
CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
          (CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141,(void **)this);
  }
  return this;
}

