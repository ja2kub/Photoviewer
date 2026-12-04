// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>::CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
// Address: 18002ed10   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoAcquireDuplicateTrackingSession@@$1?_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<struct IPhotoAcquireDuplicateTrackingSession,&struct __s_GUID
   const _GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>::CComQIPtr<struct
   IPhotoAcquireDuplicateTrackingSession,&struct __s_GUID const
   _GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389
* __thiscall
ATL__CComQIPtr__IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389__CComQIPtr__IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389
          (CComQIPtr__IPhotoAcquireDuplicateTrackingSession_struct_s_GUID_const_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389,(void **)self);
  }
  return self;
}

