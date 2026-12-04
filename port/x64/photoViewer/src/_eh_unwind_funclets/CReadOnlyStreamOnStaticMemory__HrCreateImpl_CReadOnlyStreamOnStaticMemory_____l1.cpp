// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_CReadOnlyStreamOnStaticMemory__HrCreateImpl<CReadOnlyStreamOnStaticMemory>::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_CReadOnlyStreamOnStaticMemory__HrCreateImpl__CReadOnlyStreamOnStaticMemory____l1::catch$2
// Address: 180086a57   Size: 73 bytes
// ==========================================================================
undefined8
Gh_h0c3dea94_l1_catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  **(undefined8 **)(param_2 + 0x50) = 0;
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

