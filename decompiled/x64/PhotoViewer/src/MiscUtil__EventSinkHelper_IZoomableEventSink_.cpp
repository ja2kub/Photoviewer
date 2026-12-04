// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil::EventSinkHelper<IZoomableEventSink>
#include "../types.h"

// ==========================================================================
// MiscUtil::EventSinkHelper<IZoomableEventSink>::NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,unsigned_char)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,bool>
// Address: 18002d07c   Size: 135 bytes
// Mangled: ??$NotifySinks@P8IZoomableEventSink@@EAAJPEAVIZoomable@@E@_EPEAVPhotoMediaHandlerCanvas@@_N@?$EventSinkHelper@VIZoomableEventSink@@@MiscUtil@@QEAAXP8IZoomableEventSink@@EAAJPEAVIZoomable@@E@_EPEAVPhotoMediaHandlerCanvas@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil::EventSinkHelper<class IZoomableEventSink>::NotifySinks<long
   (__cdecl IZoomableEventSink::*)(class IZoomable * __ptr64,unsigned char) __ptr64 noexcept,class
   PhotoMediaHandlerCanvas * __ptr64,bool>(long (__cdecl IZoomableEventSink::*)(class IZoomable *
   __ptr64,unsigned char) __ptr64 noexcept,class PhotoMediaHandlerCanvas * __ptr64,bool) __ptr64 */

void __thiscall
MiscUtil::EventSinkHelper<IZoomableEventSink>::
NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,unsigned_char)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,bool>
          (EventSinkHelper<IZoomableEventSink> *this,_func_long_IZoomable_ptr_uchar *param_1,
          PhotoMediaHandlerCanvas *param_2,bool param_3)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  CComPtrBase<IEaselPhodeo> this_00 [8];
  CComPtrBase<IEaselPhodeo> local_res8 [8];
  __POSITION *local_18 [2];
  
  local_18[0] = *(__POSITION **)this;
  if (local_18[0] != (__POSITION *)0x0) {
    do {
      pCVar1 = ATL::
               CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                        *)this,local_18[0]);
      ATL::CComPtrBase<IEaselPhodeo>::CComPtrBase<IEaselPhodeo>(local_res8,*(IUnknown **)pCVar1);
      this_00 = local_res8;
      (*param_1)((IZoomable *)local_res8,
                 -(param_2 != (PhotoMediaHandlerCanvas *)0x0) & (char)param_2 + 0x98U);
      ATL::
      CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
      ::GetNext((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)this_00,local_18);
      this = (EventSinkHelper<IZoomableEventSink> *)local_res8;
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)this);
    } while (local_18[0] != (__POSITION *)0x0);
  }
  return;
}

// ==========================================================================
// MiscUtil::EventSinkHelper<IZoomableEventSink>::NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,float)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,float>
// Address: 180059790   Size: 135 bytes
// Mangled: ??$NotifySinks@P8IZoomableEventSink@@EAAJPEAVIZoomable@@M@_EPEAVPhotoMediaHandlerCanvas@@M@?$EventSinkHelper@VIZoomableEventSink@@@MiscUtil@@QEAAXP8IZoomableEventSink@@EAAJPEAVIZoomable@@M@_EPEAVPhotoMediaHandlerCanvas@@M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil::EventSinkHelper<class IZoomableEventSink>::NotifySinks<long
   (__cdecl IZoomableEventSink::*)(class IZoomable * __ptr64,float) __ptr64 noexcept,class
   PhotoMediaHandlerCanvas * __ptr64,float>(long (__cdecl IZoomableEventSink::*)(class IZoomable *
   __ptr64,float) __ptr64 noexcept,class PhotoMediaHandlerCanvas * __ptr64,float) __ptr64 */

void __thiscall
MiscUtil::EventSinkHelper<IZoomableEventSink>::
NotifySinks<long_(__cdecl_IZoomableEventSink::*)(IZoomable*___ptr64,float)___ptr64_noexcept,PhotoMediaHandlerCanvas*___ptr64,float>
          (EventSinkHelper<IZoomableEventSink> *this,_func_long_IZoomable_ptr_float *param_1,
          PhotoMediaHandlerCanvas *param_2,float param_3)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  CComPtrBase<IEaselPhodeo> this_00 [8];
  float in_XMM1_Da;
  CComPtrBase<IEaselPhodeo> local_res8 [8];
  __POSITION *local_28 [4];
  
  local_28[0] = *(__POSITION **)this;
  while (local_28[0] != (__POSITION *)0x0) {
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this,local_28[0]);
    ATL::CComPtrBase<IEaselPhodeo>::CComPtrBase<IEaselPhodeo>(local_res8,*(IUnknown **)pCVar1);
    this_00 = local_res8;
    (*param_1)((IZoomable *)local_res8,in_XMM1_Da);
    ATL::
    CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
    ::GetNext((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               *)this_00,local_28);
    this = (EventSinkHelper<IZoomableEventSink> *)local_res8;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)this);
  }
  return;
}

