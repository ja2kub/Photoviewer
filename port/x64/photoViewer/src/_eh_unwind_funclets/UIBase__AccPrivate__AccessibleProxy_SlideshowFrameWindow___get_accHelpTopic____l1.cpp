// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accHelpTopic::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accHelpTopic::__l1__dtor$1
// Address: 180088c04   Size: 12 bytes
// ==========================================================================
void Gh_hfa77bd4c_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL__CComVariant__dtor_CComVariant((CComVariant *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accHelpTopic::__l1__catch$6
// Address: 180088c16   Size: 73 bytes
// ==========================================================================
undefined8
Gh_hfa77bd4c_l1_catch_6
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

