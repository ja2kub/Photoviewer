// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWorker::Start'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWorker::Start'::__l1::catch$1
// Address: 180091ab6   Size: 46 bytes
// ==========================================================================
void `AcquisitionWorker::Start'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  ATL::CSimpleStringT<unsigned_short,0>::Empty((CSimpleStringT<unsigned_short,0> *)(lVar1 + 0x2e0));
  *(undefined4 *)(lVar1 + 0x2f8) = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

