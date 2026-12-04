// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: IMouseClickEventReceiver
#include "../compat.h"

// ==========================================================================
// API__IMouseClickEventReceiver__GhidraQ_vcall{0,{flat}}'_}'
// Address: 100c7c83   Size: 15 bytes
// Mangled: ??_9IMouseClickEventReceiver@API@@$BA@AG
// ==========================================================================
/* [thunk]: __stdcall API__IMouseClickEventReceiver__GhidraQ_vcall{0,{flat}}' }' */

void API__IMouseClickEventReceiver___vcall__0__flat______(void)

{
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined8 uVar1;
  
  uVar1 = ___guard_check_icall_thunk(in_ECX,in_EDX);
                    /* WARNING: Could not recover jumptable at 0x100c7c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ((code)uVar1)();
  return;
}
