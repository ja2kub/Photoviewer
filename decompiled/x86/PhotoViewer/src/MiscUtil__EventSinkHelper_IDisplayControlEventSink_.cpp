// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MiscUtil::EventSinkHelper<IDisplayControlEventSink>
#include "../types.h"

// ==========================================================================
// MiscUtil::EventSinkHelper<IDisplayControlEventSink>::NotifySinks<ITweakerDisplayEventSink,long_(__stdcall_ITweakerDisplayEventSink::*)(ITweakerDisplay*),ITweakerDisplay*>
// Address: 1003fff2   Size: 141 bytes
// Mangled: ??$NotifySinks@VITweakerDisplayEventSink@@P81@AGJPAVITweakerDisplay@@@ZPAV2@@?$EventSinkHelper@VIDisplayControlEventSink@@@MiscUtil@@QAEXPAVITweakerDisplayEventSink@@P82@AGJPAVITweakerDisplay@@@Z1@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall MiscUtil::EventSinkHelper<class
   IDisplayControlEventSink>::NotifySinks<class ITweakerDisplayEventSink,long (__stdcall
   ITweakerDisplayEventSink::*)(class ITweakerDisplay *),class ITweakerDisplay *>(class
   ITweakerDisplayEventSink *,long (__stdcall ITweakerDisplayEventSink::*)(class ITweakerDisplay
   *),class ITweakerDisplay *) */

void __thiscall
MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
NotifySinks<ITweakerDisplayEventSink,long_(__stdcall_ITweakerDisplayEventSink::*)(ITweakerDisplay*),ITweakerDisplay*>
          (EventSinkHelper<IDisplayControlEventSink> *this,ITweakerDisplayEventSink *param_1,
          _func_long_ITweakerDisplay_ptr *param_2,ITweakerDisplay *param_3)

{
  code *pcVar1;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar2;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_00;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_01;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  __POSITION *local_1c;
  undefined4 *local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1003fffe;
  local_1c = *(__POSITION **)this;
  while (local_1c != (__POSITION *)0x0) {
    pCVar2 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this,local_1c);
    ATL::CComPtr<IDisplayControlEventSink>::CComPtr<IDisplayControlEventSink>
              ((CComPtr<IDisplayControlEventSink> *)&local_18,(CComPtr<class_IEaselPhodeo> *)pCVar2)
    ;
    local_8 = 1;
    local_14[0] = 0;
    this_00 = (CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
               *)0x0;
    if (local_18 != (undefined4 *)0x0) {
      pcVar1 = *(code **)*local_18;
      piVar5 = local_14;
      puVar4 = &__GUID_1953bd18_d2ec_4b6f_bc38_e1679ef3ccc9;
      puVar3 = local_18;
      __empty_global_delete();
      (*pcVar1)(puVar3,puVar4,piVar5);
      this_00 = extraout_ECX;
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    if (local_14[0] != 0) {
      IDisplayControlEventSink::_vcall__12__flat______();
      this_00 = extraout_ECX_00;
    }
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_00,&local_1c);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    local_8 = 0xffffffff;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    this = (EventSinkHelper<IDisplayControlEventSink> *)extraout_ECX_01;
  }
  return;
}

// ==========================================================================
// MiscUtil::EventSinkHelper<IDisplayControlEventSink>::NotifySinks<IMultiPageEventSink,long_(__stdcall_IMultiPageEventSink::*)(IMultiPage*,unsigned_long)_noexcept,TweakerDisplay*,unsigned_long>
// Address: 10040085   Size: 138 bytes
// Mangled: ??$NotifySinks@VIMultiPageEventSink@@P81@AGJPAVIMultiPage@@K@_EPAVTweakerDisplay@@K@?$EventSinkHelper@VIDisplayControlEventSink@@@MiscUtil@@QAEXPAVIMultiPageEventSink@@P82@AGJPAVIMultiPage@@K@_EPAVTweakerDisplay@@K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall MiscUtil::EventSinkHelper<class
   IDisplayControlEventSink>::NotifySinks<class IMultiPageEventSink,long (__stdcall
   IMultiPageEventSink::*)(class IMultiPage *,unsigned long) noexcept,class TweakerDisplay
   *,unsigned long>(class IMultiPageEventSink *,long (__stdcall IMultiPageEventSink::*)(class
   IMultiPage *,unsigned long) noexcept,class TweakerDisplay *,unsigned long) */

void __thiscall
MiscUtil::EventSinkHelper<IDisplayControlEventSink>::
NotifySinks<IMultiPageEventSink,long_(__stdcall_IMultiPageEventSink::*)(IMultiPage*,unsigned_long)_noexcept,TweakerDisplay*,unsigned_long>
          (EventSinkHelper<IDisplayControlEventSink> *this,IMultiPageEventSink *param_1,
          _func_long_IMultiPage_ptr_ulong *param_2,TweakerDisplay *param_3,ulong param_4)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX;
  uint uVar2;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *extraout_ECX_00;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_01;
  IMultiPage *pIVar3;
  __POSITION *local_1c;
  IUnknown *local_18;
  IMultiPage *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10040091;
  local_1c = *(__POSITION **)this;
  while (local_1c != (__POSITION *)0x0) {
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this,local_1c);
    ATL::CComPtr<IDisplayControlEventSink>::CComPtr<IDisplayControlEventSink>
              ((CComPtr<IDisplayControlEventSink> *)&local_18,(CComPtr<class_IEaselPhodeo> *)pCVar1)
    ;
    local_8 = 0;
    ATL::
    CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
    ::
    CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
              ((CComQIPtr<IMultiPageEventSink,&struct___s_GUID_const__GUID_8b39cf88_257a_497f_b632_57f90bc4aa08>
                *)local_14,local_18);
    local_8 = CONCAT31(local_8._1_3_,1);
    this_00 = extraout_ECX;
    if (local_14[0] != (IMultiPage *)0x0) {
      uVar2 = -(uint)(param_3 != (TweakerDisplay *)0x0) & (uint)(param_3->pad_0x0 + 4);
      pIVar3 = local_14[0];
      __empty_global_delete();
      (*param_2)(pIVar3,uVar2);
      this_00 = extraout_ECX_00;
    }
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_00,&local_1c);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    local_8 = 0xffffffff;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    this = (EventSinkHelper<IDisplayControlEventSink> *)extraout_ECX_01;
  }
  return;
}

