// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PicList__ListView__HitTest::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PicList__ListView__HitTest_catch$0
// Address: 180096e99   Size: 54 bytes
// ==========================================================================
undefined8 Gh_PicList_ListView_HitTest_l1_catch_0(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x38);
  *puVar1 = 0;
  puVar1[1] = 0xffffffff;
  *(undefined8 *)(puVar1 + 2) = 0;
  *(undefined8 *)(puVar1 + 4) = 0;
  *(undefined8 *)(puVar1 + 6) = 0;
  *(undefined8 *)(puVar1 + 8) = 0;
  return 0;
}

