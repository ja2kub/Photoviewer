// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDeviceWpd__ShowProperties::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDeviceWpd__ShowProperties_dtor$1
// Address: 18009246f   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceWpd_ShowProperties_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0xf8));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceWpd__ShowProperties_dtor$2
// Address: 180092481   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceWpd_ShowProperties_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST_ABSOLUTE__dtor_PtrHeapCom__ITEMIDLIST_ABSOLUTE
            ((PtrHeapCom__ITEMIDLIST_ABSOLUTE *)(param_2 + 0xf0));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceWpd__ShowProperties_catch$18
// Address: 1800924ac   Size: 69 bytes
// ==========================================================================
undefined8 Gh_PhotoDeviceWpd_ShowProperties_l1_catch_18(undefined8 param_1,longlong param_2)

{
  PhotoDeviceBase__ShowProperties
            (*(PhotoDeviceBase **)(param_2 + 0xe0),*(HWND__ **)(param_2 + 0xe8));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xb0));
  return 0;
}

