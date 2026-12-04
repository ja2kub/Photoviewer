// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetAndRestoreErrorMode
#include "../compat.h"

// ==========================================================================
// AcquisitionHelpers__SetAndRestoreErrorMode__dtor_SetAndRestoreErrorMode
// Address: 10032ea1   Size: 9 bytes
// Mangled: ??1SetAndRestoreErrorMode@AcquisitionHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall AcquisitionHelpers__SetAndRestoreErrorMode__dtor_SetAndRestoreErrorMode(void) */

void __thiscall__AcquisitionHelpers__SetAndRestoreErrorMode__dtor_SetAndRestoreErrorMode(SetAndRestoreErrorMode *self)

{
  SetErrorMode(*(UINT *)self);
  return;
}

