// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellListManager__FoundItem::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellListManager__FoundItem_dtor$12
// Address: 180085040   Size: 12 bytes
// ==========================================================================
void Gh_ShellListManager_FoundItem_l1_dtor_12(undefined8 param_1,longlong param_2)

{
  ATL__CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506__dtor_CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
            ((CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
              *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_ShellListManager__FoundItem_dtor$11
// Address: 180085060   Size: 12 bytes
// ==========================================================================
void Gh_ShellListManager_FoundItem_l1_dtor_11(undefined8 param_1,longlong param_2)

{
  ATL__CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506__dtor_CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
            ((CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
              *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ShellListManager__FoundItem_dtor$0
// Address: 180085600   Size: 12 bytes
// ==========================================================================
void Gh_ShellListManager_FoundItem_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST__dtor_PtrHeapCom__ITEMIDLIST
            ((PtrHeapCom__ITEMIDLIST *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_ShellListManager__FoundItem_dtor$2
// Address: 180085690   Size: 12 bytes
// ==========================================================================
void Gh_ShellListManager_FoundItem_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST__dtor_PtrHeapCom__ITEMIDLIST
            ((PtrHeapCom__ITEMIDLIST *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_ShellListManager__FoundItem_dtor$15
// Address: 1800856d0   Size: 12 bytes
// ==========================================================================
void Gh_ShellListManager_FoundItem_l1_dtor_15(undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST__dtor_PtrHeapCom__ITEMIDLIST
            ((PtrHeapCom__ITEMIDLIST *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// GhidraQ_ShellListManager__FoundItem_catch$56
// Address: 1800856f0   Size: 68 bytes
// ==========================================================================
undefined8 Gh_ShellListManager_FoundItem_l1_catch_56(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0xa8) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x60));
  return 0;
}

