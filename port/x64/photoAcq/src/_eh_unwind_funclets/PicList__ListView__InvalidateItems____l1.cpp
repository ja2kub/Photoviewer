// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PicList__ListView__InvalidateItems::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PicList__ListView__InvalidateItems_catch$0
// Address: 180096fc8   Size: 55 bytes
// ==========================================================================
undefined8 Gh_PicList_ListView_InvalidateItems_l1_catch_0(undefined8 param_1,longlong param_2)

{
  InvalidateRect(*(HWND *)(*(longlong *)(param_2 + 0x30) + 8),(RECT *)0x0,0);
  return 0;
}

