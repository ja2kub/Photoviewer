// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_MiscUtil__ConvertBitmap::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_MiscUtil__ConvertBitmap_dtor$1
// Address: 180096a26   Size: 12 bytes
// ==========================================================================
void Gh_MiscUtil_ConvertBitmap_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__Ptr__Gdiplus_Bitmap__dtor_Ptr__Gdiplus_Bitmap((Ptr__Gdiplus_Bitmap *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_MiscUtil__ConvertBitmap_dtor$2
// Address: 180096a38   Size: 12 bytes
// ==========================================================================
void Gh_MiscUtil_ConvertBitmap_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  GdipUtil__SmartLockBits__dtor_SmartLockBits((SmartLockBits *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_MiscUtil__ConvertBitmap_catch$7
// Address: 180096a63   Size: 71 bytes
// ==========================================================================
undefined8 Gh_MiscUtil_ConvertBitmap_l1_catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0xb8));
  *(long *)(param_2 + 0x40) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xb8));
  return 0;
}

