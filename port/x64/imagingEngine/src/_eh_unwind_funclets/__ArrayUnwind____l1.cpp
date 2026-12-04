// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_::ArrayUnwind::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ___ArrayUnwind_filt$0
// Address: 18017936a   Size: 94 bytes
// ==========================================================================
ulonglong Gh_ArrayUnwind_l1_filt_0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  *(undefined8 *)(param_2 + 0x40) = param_1;
  *(undefined8 *)(param_2 + 0x30) = param_1;
  *(undefined8 *)(param_2 + 0x28) = **(undefined8 **)(param_2 + 0x30);
  if (**(int **)(param_2 + 0x28) == -0x1f928c9d) {
    puVar2 = (undefined8 *)__current_exception();
    *puVar2 = *(undefined8 *)(param_2 + 0x28);
    uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x30) + 8);
    puVar2 = (undefined8 *)__current_exception_context();
    *puVar2 = uVar1;
    uVar3 = terminate();
  }
  else {
    *(undefined4 *)(param_2 + 0x20) = 0;
    uVar3 = (ulonglong)*(uint *)(param_2 + 0x20);
  }
  return uVar3;
}

