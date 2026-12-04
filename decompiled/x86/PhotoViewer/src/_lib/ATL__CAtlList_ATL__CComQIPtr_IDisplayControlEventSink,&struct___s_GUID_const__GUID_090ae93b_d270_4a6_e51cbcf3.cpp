// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct::_s_GUID_const::GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct::_s_GUID_const::GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>::GetAt
// Address: 10025cf4   Size: 30 bytes
// Mangled: ?GetAt@?$CAtlList@V?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@@ATL@@QAEAAV?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@PAU__POSITION@@@Z
// ==========================================================================
/* public: class ATL::CComQIPtr<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> & __thiscall ATL::CAtlList<class ATL::CComQIPtr<class
   IDisplayControlEventSink,&struct __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class
   ATL::CComQIPtrElementTraits<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> >::GetAt(struct __POSITION *) */

CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
* __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
::GetAt(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
        *this,__POSITION *param_1)

{
  __POSITION *extraout_EAX;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_EAX;
  }
  return (CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
          *)(param_1 + 8);
}

