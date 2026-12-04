// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__ImportTempFolder::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__ImportTempFolder_dtor$0
// Address: 180093264   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_ImportTempFolder_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CInterfaceArray__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30__dtor_CInterfaceArray__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
            ((CInterfaceArray__IPhotoAcquireItem_struct_s_GUID_const_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30
              *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__ImportTempFolder_catch$16
// Address: 1800932a8   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireInternal_ImportTempFolder_l1_catch_16(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x78));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x78));
  return 0;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__ImportTempFolder_catch$17
// Address: 1800932f0   Size: 71 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireInternal_ImportTempFolder_l1_catch_17(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x88));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x88));
  return 0;
}

