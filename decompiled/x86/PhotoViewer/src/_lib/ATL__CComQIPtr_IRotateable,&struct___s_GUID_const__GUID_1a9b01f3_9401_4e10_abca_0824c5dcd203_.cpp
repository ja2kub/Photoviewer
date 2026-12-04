// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IRotateable,&struct::_s_GUID_const::GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
// Address: 1003fe55   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@VIRotateable@@$1?_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<class IRotateable,&struct __s_GUID const
   _GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::CComQIPtr<class IRotateable,&struct __s_GUID const
   _GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>(struct IUnknown *) */

CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203> *
__thiscall
ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::
CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
          (CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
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
    riid = (IID *)&__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

