// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper'::::l1
#include "../../types.h"

// ==========================================================================
// `UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper'::__l1::dtor$1
// Address: 180094b25   Size: 12 bytes
// ==========================================================================
void `UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL::CComVariant::~CComVariant((CComVariant *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper'::__l1::catch$6
// Address: 180094b37   Size: 63 bytes
// ==========================================================================
undefined8
`UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::GetBstrHelper'::__l1::catch_6
          (undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0xa0);
  if (*plVar1 != 0) {
    SysFreeString((BSTR)*plVar1);
    *plVar1 = 0;
  }
  return 0;
}

