// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWorker__StartWithSourceAndCB::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWorker__StartWithSourceAndCB_catch$1
// Address: 180091aeb   Size: 38 bytes
// ==========================================================================
void Gh_AcquisitionWorker_StartWithSourceAndCB_l1_catch_1(undefined8 param_1,longlong param_2)

{
  ATL__CComPtrBase__IPhotoAcquireSource__Release
            ((CComPtrBase__IPhotoAcquireSource *)(*(longlong *)(param_2 + 0x40) + 0x2c8));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

