// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>::get_accHelpTopic::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>::get_accHelpTopic::__l1::dtor$1
// Address: 180094d26   Size: 12 bytes
// ==========================================================================
void Gh_hc728c192_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL__CComVariant__dtor_CComVariant((CComVariant *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>::get_accHelpTopic::__l1::catch$6
// Address: 180094d38   Size: 73 bytes
// ==========================================================================
undefined8
Gh_hc728c192_l1_catch_6
          (undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0xa8);
  if (*plVar1 != 0) {
    SysFreeString((BSTR)*plVar1);
    *plVar1 = 0;
  }
  **(undefined4 **)(param_2 + 0xb8) = 0;
  return 0;
}

