// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWorker::StartWithSourceAndCB'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWorker::StartWithSourceAndCB'::__l1::catch$1
// Address: 180091aeb   Size: 38 bytes
// ==========================================================================
void `AcquisitionWorker::StartWithSourceAndCB'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtrBase<IPhotoAcquireSource>::Release
            ((CComPtrBase<IPhotoAcquireSource> *)(*(longlong *)(param_2 + 0x40) + 0x2c8));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

