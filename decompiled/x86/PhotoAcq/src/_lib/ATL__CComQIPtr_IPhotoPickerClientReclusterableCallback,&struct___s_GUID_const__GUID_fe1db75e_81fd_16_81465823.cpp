// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct::_s_GUID_const::GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>::CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
// Address: 100534cc   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoPickerClientReclusterableCallback@@$1?_GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<struct IPhotoPickerClientReclusterableCallback,&struct __s_GUID
   const _GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>::CComQIPtr<struct
   IPhotoPickerClientReclusterableCallback,&struct __s_GUID const
   _GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>(struct IUnknown *) */

CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
* __thiscall
ATL::
CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
::
CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
          (CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
  *ppvObject;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    riid = (IID *)&__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,0x10009634);
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

