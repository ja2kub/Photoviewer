// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionHelpers::CreatePhotoSourceHelper'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionHelpers::CreatePhotoSourceHelper'::__l1::dtor$0
// Address: 180092a7b   Size: 12 bytes
// ==========================================================================
void `AcquisitionHelpers::CreatePhotoSourceHelper'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SetAndRestoreErrorMode::~SetAndRestoreErrorMode
            ((SetAndRestoreErrorMode *)(param_2 + 0x70));
  return;
}

