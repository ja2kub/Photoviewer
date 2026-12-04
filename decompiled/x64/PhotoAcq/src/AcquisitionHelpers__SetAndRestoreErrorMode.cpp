// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SetAndRestoreErrorMode
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SetAndRestoreErrorMode::~SetAndRestoreErrorMode
// Address: 180026554   Size: 9 bytes
// Mangled: ??1SetAndRestoreErrorMode@AcquisitionHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl AcquisitionHelpers::SetAndRestoreErrorMode::~SetAndRestoreErrorMode(void) __ptr64
    */

void __thiscall
AcquisitionHelpers::SetAndRestoreErrorMode::~SetAndRestoreErrorMode(SetAndRestoreErrorMode *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180026556. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetErrorMode(*(UINT *)this);
  return;
}

