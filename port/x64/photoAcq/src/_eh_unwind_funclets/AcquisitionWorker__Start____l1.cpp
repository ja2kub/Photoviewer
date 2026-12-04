// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWorker__Start::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWorker__Start_catch$1
// Address: 180091ab6   Size: 46 bytes
// ==========================================================================
void Gh_AcquisitionWorker_Start_l1_catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  ATL__CSimpleStringT__unsigned_short_0__Empty((CSimpleStringT__unsigned_short_0 *)(lVar1 + 0x2e0));
  *(undefined4 *)(lVar1 + 0x2f8) = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

