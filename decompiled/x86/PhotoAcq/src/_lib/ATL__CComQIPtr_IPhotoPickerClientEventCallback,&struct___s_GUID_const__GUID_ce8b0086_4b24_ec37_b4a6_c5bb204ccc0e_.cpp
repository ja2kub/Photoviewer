// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IPhotoPickerClientEventCallback,&struct::_s_GUID_const::GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>::CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
// Address: 1004d026   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoPickerClientEventCallback@@$1?_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<struct IPhotoPickerClientEventCallback,&struct __s_GUID const
   _GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>::CComQIPtr<struct
   IPhotoPickerClientEventCallback,&struct __s_GUID const
   _GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>(struct IUnknown *) */

CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
* __thiscall
ATL::
CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
::
CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
          (CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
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
    riid = (IID *)&__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,0x10009644);
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

