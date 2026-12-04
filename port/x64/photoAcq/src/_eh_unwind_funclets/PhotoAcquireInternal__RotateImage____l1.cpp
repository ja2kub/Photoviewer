// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__RotateImage::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__RotateImage_dtor$0
// Address: 1800934b0   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_RotateImage_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid((stringdispid *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__RotateImage_dtor$1
// Address: 1800934c2   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_RotateImage_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__RotateImage_catch$16
// Address: 1800934d4   Size: 68 bytes
// ==========================================================================
undefined8 Gh_PhotoAcquireInternal_RotateImage_l1_catch_16(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

