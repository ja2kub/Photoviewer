// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SetAndRestoreErrorMode
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SetAndRestoreErrorMode::~SetAndRestoreErrorMode
// Address: 10032ea1   Size: 9 bytes
// Mangled: ??1SetAndRestoreErrorMode@AcquisitionHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall AcquisitionHelpers::SetAndRestoreErrorMode::~SetAndRestoreErrorMode(void) */

void __thiscall
AcquisitionHelpers::SetAndRestoreErrorMode::~SetAndRestoreErrorMode(SetAndRestoreErrorMode *this)

{
  SetErrorMode(*(UINT *)this);
  return;
}

