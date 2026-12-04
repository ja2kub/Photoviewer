// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__ListView__DeferFocusNotify
#include "../types.h"

// ==========================================================================
// PicList__ListView__DeferFocusNotify__dtor_DeferFocusNotify
// Address: 180079f20   Size: 35 bytes
// Mangled: ??1DeferFocusNotify@ListView@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList__ListView__DeferFocusNotify__dtor_DeferFocusNotify(void) __ptr64 */

void __thiscall PicList__ListView__DeferFocusNotify__dtor_DeferFocusNotify(DeferFocusNotify *self)

{
  int *piVar1;
  ListView *this_00;
  
  this_00 = *(ListView **)self;
  piVar1 = (int *)((longlong)&this_00->field_0x140 + 4);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)&this_00->field_0x148 != '\0')) {
    BroadcastFocusChanged(this_00);
  }
  return;
}

