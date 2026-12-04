// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accParent::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIBase__AccPrivate__AccessibleProxy__SlideshowFrameWindow__get_accParent::__l1__catch$0
// Address: 180088c66   Size: 63 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8
Gh_had4f5a0b_l1_catch_0
          (undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0x38);
  if (*plVar1 != 0) {
    (**(code **)(*(longlong *)*plVar1 + 0x10))(*plVar1);
    *plVar1 = 0;
  }
  return 0;
}

