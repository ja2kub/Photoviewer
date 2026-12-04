// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhotoAcquireItem__AddWpdAttachments::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhotoAcquireItem__AddWpdAttachments_dtor$1
// Address: 1800952bc   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireItem_AddWpdAttachments_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireItem__AddWpdAttachments_dtor$5
// Address: 1800952ce   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireItem_AddWpdAttachments_l1_dtor_5(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireItem__AddWpdAttachments_catch$45
// Address: 1800952f9   Size: 71 bytes
// ==========================================================================
undefined8
Gh_ShellPhotoAcquireItem_AddWpdAttachments_l1_catch_45(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0xc0));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xc0));
  return 0;
}

