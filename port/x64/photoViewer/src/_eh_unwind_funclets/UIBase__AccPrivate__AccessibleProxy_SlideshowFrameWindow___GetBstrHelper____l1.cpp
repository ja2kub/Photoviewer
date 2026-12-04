// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__GetBstrHelper::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__GetBstrHelper::__l1__dtor$1
// Address: 18008898d   Size: 12 bytes
// ==========================================================================
void Gh_h4339c5e6_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL__CComVariant__dtor_CComVariant((CComVariant *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__GetBstrHelper::__l1__catch$6
// Address: 18008899f   Size: 63 bytes
// ==========================================================================
undefined8
Gh_h4339c5e6_l1_catch_6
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

