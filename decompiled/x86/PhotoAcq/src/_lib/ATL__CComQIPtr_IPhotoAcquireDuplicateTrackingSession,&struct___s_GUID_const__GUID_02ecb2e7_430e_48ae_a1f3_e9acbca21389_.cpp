// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct::_s_GUID_const::GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>::CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
// Address: 1003eaa8   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoAcquireDuplicateTrackingSession@@$1?_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL::CComQIPtr<struct IPhotoAcquireDuplicateTrackingSession,&struct __s_GUID
   const _GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>::CComQIPtr<struct
   IPhotoAcquireDuplicateTrackingSession,&struct __s_GUID const
   _GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>(struct IUnknown *) */

CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
* __thiscall
ATL::
CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
::
CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
          (CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
           *this,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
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
    riid = (IID *)&__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = this;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,0x1000b3b0);
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return this;
}

