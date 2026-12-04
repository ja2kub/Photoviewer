// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDeviceWiaSti__ShowProperties::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__ShowProperties_catch$1
// Address: 1800923dc   Size: 43 bytes
// ==========================================================================
undefined8 Gh_PhotoDeviceWiaSti_ShowProperties_l1_catch_1(undefined8 param_1,longlong param_2)

{
  PhotoDeviceBase__ShowProperties
            (*(PhotoDeviceBase **)(param_2 + 0x60),*(HWND__ **)(param_2 + 0x68));
  return 0;
}

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__ShowProperties_catch$2
// Address: 18009240e   Size: 90 bytes
// ==========================================================================
undefined8 Gh_PhotoDeviceWiaSti_ShowProperties_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  if ((lVar1 != -0x7fffbffc) && (lVar1 != -0x7ff8fb39)) {
    PhotoDeviceBase__ShowProperties
              (*(PhotoDeviceBase **)(param_2 + 0x60),*(HWND__ **)(param_2 + 0x68));
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

