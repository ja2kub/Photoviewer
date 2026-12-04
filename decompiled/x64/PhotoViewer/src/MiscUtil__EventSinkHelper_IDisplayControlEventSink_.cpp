// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil::EventSinkHelper<IDisplayControlEventSink>
#include "../types.h"

// ==========================================================================
// MiscUtil::EventSinkHelper<IDisplayControlEventSink>::NotifySinks<long_(__cdecl_IDisplayControlEventSink::*)(IEaselPhodeo*___ptr64)___ptr64_noexcept,ATL::CComPtr<IEaselPhodeo>_>
// Address: 180031b8c   Size: 126 bytes
// Mangled: ??$NotifySinks@P8IDisplayControlEventSink@@EAAJPEAVIEaselPhodeo@@@_EV?$CComPtr@VIEaselPhodeo@@@ATL@@@?$EventSinkHelper@VIDisplayControlEventSink@@@MiscUtil@@QEAAXP8IDisplayControlEventSink@@EAAJPEAVIEaselPhodeo@@@_EV?$CComPtr@VIEaselPhodeo@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil::EventSinkHelper<class IDisplayControlEventSink>::NotifySinks<long
   (__cdecl IDisplayControlEventSink::*)(class IEaselPhodeo * __ptr64) __ptr64 noexcept,class
   ATL::CComPtr<class IEaselPhodeo> >(long (__cdecl IDisplayControlEventSink::*)(class IEaselPhodeo
   * __ptr64) __ptr64 noexcept,class ATL::CComPtr<class IEaselPhodeo>) __ptr64 */

void __thiscall
MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
NotifySinks<long_(__cdecl_IDisplayControlEventSink::*)(IEaselPhodeo*___ptr64)___ptr64_noexcept,ATL::CComPtr<IEaselPhodeo>_>
          (EventSinkHelper<IDisplayControlEventSink> *this,undefined8 param_2,
          CComPtrBase<IProgressDialog> *param_3)

{
  IZoomableEventSink *this_00;
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)this;
  while (puVar1 != (undefined8 *)0x0) {
    this_00 = (IZoomableEventSink *)puVar1[2];
    if (this_00 != (IZoomableEventSink *)0x0) {
      (*this_00->vftable->_o__purecall_0x8)(this_00);
    }
    IZoomableEventSink::_vcall__24__flat______(this_00);
    puVar1 = (undefined8 *)*puVar1;
    if (this_00 != (IZoomableEventSink *)0x0) {
      (*this_00->vftable->_o__purecall_0x10)(this_00);
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>(param_3);
  return;
}

// ==========================================================================
// MiscUtil::EventSinkHelper<IDisplayControlEventSink>::NotifySinks<IMultiPageEventSink,long_(__cdecl_IMultiPageEventSink::*)(IMultiPage*___ptr64,unsigned_long)___ptr64_noexcept,TweakerDisplay*___ptr64,unsigned_long>
// Address: 180056388   Size: 161 bytes
// Mangled: ??$NotifySinks@VIMultiPageEventSink@@P81@EAAJPEAVIMultiPage@@K@_EPEAVTweakerDisplay@@K@?$EventSinkHelper@VIDisplayControlEventSink@@@MiscUtil@@QEAAXPEAVIMultiPageEventSink@@P82@EAAJPEAVIMultiPage@@K@_EPEAVTweakerDisplay@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil::EventSinkHelper<class IDisplayControlEventSink>::NotifySinks<class
   IMultiPageEventSink,long (__cdecl IMultiPageEventSink::*)(class IMultiPage * __ptr64,unsigned
   long) __ptr64 noexcept,class TweakerDisplay * __ptr64,unsigned long>(class IMultiPageEventSink *
   __ptr64,long (__cdecl IMultiPageEventSink::*)(class IMultiPage * __ptr64,unsigned long) __ptr64
   noexcept,class TweakerDisplay * __ptr64,unsigned long) __ptr64 */

void __thiscall
MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
NotifySinks<IMultiPageEventSink,long_(__cdecl_IMultiPageEventSink::*)(IMultiPage*___ptr64,unsigned_long)___ptr64_noexcept,TweakerDisplay*___ptr64,unsigned_long>
          (EventSinkHelper<IDisplayControlEventSink> *this,IMultiPageEventSink *param_1,
          _func_long_IMultiPage_ptr_ulong *param_2,TweakerDisplay *param_3,ulong param_4)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_00;
  CComPtrBase<IDisplayControlEventSink> local_res8 [8];
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *local_res10;
  __POSITION *local_18 [2];
  
  local_18[0] = *(__POSITION **)this;
  local_res10 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                 *)param_1;
  while (local_18[0] != (__POSITION *)0x0) {
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this,local_18[0]);
    ATL::CComPtrBase<IDisplayControlEventSink>::CComPtrBase<IDisplayControlEventSink>
              (local_res8,*(IDisplayControlEventSink **)pCVar1);
    ATL::
    CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
    ::
    CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
              ((CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                *)&local_res10,(IUnknown *)local_res8);
    this_00 = local_res10;
    if (local_res10 !=
        (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
         *)0x0) {
      (*param_2)((IMultiPage *)local_res10,
                 -(uint)(param_3 != (TweakerDisplay *)0x0) & (int)param_3 + 8U);
    }
    ATL::
    CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
    ::GetNext(this_00,local_18);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
    this = (EventSinkHelper<IDisplayControlEventSink> *)local_res8;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)this);
  }
  return;
}

// ==========================================================================
// MiscUtil::EventSinkHelper<IDisplayControlEventSink>::NotifySinks<ITweakerDisplayEventSink,long_(__cdecl_ITweakerDisplayEventSink::*)(ITweakerDisplay*___ptr64)___ptr64,ITweakerDisplay*___ptr64>
// Address: 180056430   Size: 159 bytes
// Mangled: ??$NotifySinks@VITweakerDisplayEventSink@@P81@EAAJPEAVITweakerDisplay@@@ZPEAV2@@?$EventSinkHelper@VIDisplayControlEventSink@@@MiscUtil@@QEAAXPEAVITweakerDisplayEventSink@@P82@EAAJPEAVITweakerDisplay@@@Z1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl MiscUtil::EventSinkHelper<class IDisplayControlEventSink>::NotifySinks<class
   ITweakerDisplayEventSink,long (__cdecl ITweakerDisplayEventSink::*)(class ITweakerDisplay *
   __ptr64) __ptr64,class ITweakerDisplay * __ptr64>(class ITweakerDisplayEventSink * __ptr64,long
   (__cdecl ITweakerDisplayEventSink::*)(class ITweakerDisplay * __ptr64) __ptr64,class
   ITweakerDisplay * __ptr64) __ptr64 */

void __thiscall
MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
NotifySinks<ITweakerDisplayEventSink,long_(__cdecl_ITweakerDisplayEventSink::*)(ITweakerDisplay*___ptr64)___ptr64,ITweakerDisplay*___ptr64>
          (EventSinkHelper<IDisplayControlEventSink> *this,ITweakerDisplayEventSink *param_1,
          _func_long_ITweakerDisplay_ptr *param_2,ITweakerDisplay *param_3)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_00;
  __POSITION *local_res8;
  CComPtrBase<IDisplayControlEventSink> local_res10 [8];
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *local_res18 [2];
  
  local_res8 = *(__POSITION **)this;
  local_res10 = (CComPtrBase<IDisplayControlEventSink>  [8])param_1;
  local_res18[0] =
       (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
        *)param_2;
  while (local_res8 != (__POSITION *)0x0) {
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this,local_res8);
    ATL::CComPtrBase<IDisplayControlEventSink>::CComPtrBase<IDisplayControlEventSink>
              (local_res10,*(IDisplayControlEventSink **)pCVar1);
    local_res18[0] =
         (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
          *)0x0;
    if (local_res10 != (CComPtrBase<IDisplayControlEventSink>  [8])0x0) {
      (*(code *)**(undefined8 **)local_res10)
                (local_res10,&_GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9,local_res18);
    }
    this_00 = local_res18[0];
    if (local_res18[0] !=
        (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
         *)0x0) {
      IZoomableEventSink::_vcall__24__flat______((IZoomableEventSink *)local_res18[0]);
    }
    ATL::
    CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
    ::GetNext(this_00,&local_res8);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
    this = (EventSinkHelper<IDisplayControlEventSink> *)local_res10;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)this);
  }
  return;
}

