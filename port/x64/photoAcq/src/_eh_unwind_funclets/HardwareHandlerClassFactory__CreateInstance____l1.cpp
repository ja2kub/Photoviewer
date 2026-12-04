// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_HardwareHandlerClassFactory__CreateInstance::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_HardwareHandlerClassFactory__CreateInstance_dtor$0
// Address: 180090bda   Size: 12 bytes
// ==========================================================================
void Gh_HardwareHandlerClassFactory_CreateInstance_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__PhotoAcquireAutoPlayHWEventHandler__dtor_PtrRef__PhotoAcquireAutoPlayHWEventHandler
            ((PtrRef__PhotoAcquireAutoPlayHWEventHandler *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_HardwareHandlerClassFactory__CreateInstance_catch$6
// Address: 180090c05   Size: 73 bytes
// ==========================================================================
undefined8
Gh_HardwareHandlerClassFactory_CreateInstance_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  **(undefined8 **)(param_2 + 0x68) = 0;
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x68) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

