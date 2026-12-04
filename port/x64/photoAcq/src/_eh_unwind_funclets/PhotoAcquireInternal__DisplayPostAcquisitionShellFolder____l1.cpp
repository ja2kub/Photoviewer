// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__DisplayPostAcquisitionShellFolder::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__DisplayPostAcquisitionShellFolder_dtor$0
// Address: 1800930f0   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_DisplayPostAcquisitionShellFolder_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL__CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__dtor_CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
            ((CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
              *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__DisplayPostAcquisitionShellFolder_dtor$1
// Address: 180093102   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_DisplayPostAcquisitionShellFolder_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__String__dtor_String((String *)(param_2 + 0xf0));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__DisplayPostAcquisitionShellFolder_catch$12
// Address: 180093114   Size: 68 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireInternal_DisplayPostAcquisitionShellFolder_l1_catch_12
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0xe8) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

