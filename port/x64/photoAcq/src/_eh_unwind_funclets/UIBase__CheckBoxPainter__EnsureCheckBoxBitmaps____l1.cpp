// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIBase__CheckBoxPainter__EnsureCheckBoxBitmaps::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIBase__CheckBoxPainter__EnsureCheckBoxBitmaps_dtor$0
// Address: 1800964c3   Size: 12 bytes
// ==========================================================================
void Gh_UIBase_CheckBoxPainter_EnsureCheckBoxBitmaps_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  SmartTheme__dtor_SmartTheme((SmartTheme *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__CheckBoxPainter__EnsureCheckBoxBitmaps_dtor$1
// Address: 1800964d5   Size: 12 bytes
// ==========================================================================
void Gh_UIBase_CheckBoxPainter_EnsureCheckBoxBitmaps_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  WTL__CClientDC__dtor_CClientDC((CClientDC *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__CheckBoxPainter__EnsureCheckBoxBitmaps_dtor$2
// Address: 1800964e7   Size: 12 bytes
// ==========================================================================
void Gh_UIBase_CheckBoxPainter_EnsureCheckBoxBitmaps_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  WTL__CDCT__1__dtor_CDCT__1((CDCT__1 *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__CheckBoxPainter__EnsureCheckBoxBitmaps_dtor$3
// Address: 1800964f9   Size: 12 bytes
// ==========================================================================
void Gh_UIBase_CheckBoxPainter_EnsureCheckBoxBitmaps_l1_dtor_3
               (undefined8 param_1,longlong param_2)

{
  WTL__CBitmapT__1__dtor_CBitmapT__1((CBitmapT__1 *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__CheckBoxPainter__EnsureCheckBoxBitmaps_dtor$4
// Address: 18009650b   Size: 12 bytes
// ==========================================================================
void Gh_UIBase_CheckBoxPainter_EnsureCheckBoxBitmaps_l1_dtor_4
               (undefined8 param_1,longlong param_2)

{
  UIBase__AutoSelectObject__dtor_AutoSelectObject((AutoSelectObject *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_UIBase__CheckBoxPainter__EnsureCheckBoxBitmaps_catch$9
// Address: 18009651d   Size: 61 bytes
// ==========================================================================
undefined8
Gh_UIBase_CheckBoxPainter_EnsureCheckBoxBitmaps_l1_catch_9
          (undefined8 param_1,longlong param_2,int param_3)

{
  ATL__CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__SetCount(*(CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
             **)(param_2 + 0x60),0,param_3);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xd8));
  return 0;
}

