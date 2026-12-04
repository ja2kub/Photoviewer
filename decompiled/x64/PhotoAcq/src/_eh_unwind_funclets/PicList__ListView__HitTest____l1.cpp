// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PicList::ListView::HitTest'::::l1
#include "../../types.h"

// ==========================================================================
// `PicList::ListView::HitTest'::__l1::catch$0
// Address: 180096e99   Size: 54 bytes
// ==========================================================================
undefined8 `PicList::ListView::HitTest'::__l1::catch_0(undefined8 param_1,longlong param_2)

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

