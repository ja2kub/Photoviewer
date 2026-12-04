// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::INodeEventReceiver
#include "../types.h"

// ==========================================================================
// ImagingEngine::INodeEventReceiver::`vcall'{0,{flat}}'_}'
// Address: 100fb6b1   Size: 11 bytes
// Mangled: ??_9INodeEventReceiver@ImagingEngine@@$BA@AE
// ==========================================================================
/* [thunk]: __thiscall ImagingEngine::INodeEventReceiver::`vcall'{0,{flat}}' }' */

void __thiscall ImagingEngine::INodeEventReceiver::_vcall__0__flat______(INodeEventReceiver *this)

{
  undefined4 in_EDX;
  undefined8 uVar1;
  
  uVar1 = ___guard_check_icall_thunk(this,in_EDX);
                    /* WARNING: Could not recover jumptable at 0x100fb6ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)uVar1)();
  return;
}

