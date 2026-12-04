// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ListView::DeferFocusNotify
#include "../types.h"

// ==========================================================================
// PicList::ListView::DeferFocusNotify::~DeferFocusNotify
// Address: 180079f20   Size: 35 bytes
// Mangled: ??1DeferFocusNotify@ListView@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList::ListView::DeferFocusNotify::~DeferFocusNotify(void) __ptr64 */

void __thiscall PicList::ListView::DeferFocusNotify::~DeferFocusNotify(DeferFocusNotify *this)

{
  int *piVar1;
  ListView *this_00;
  
  this_00 = *(ListView **)this;
  piVar1 = (int *)((longlong)&this_00->field_0x140 + 4);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)&this_00->field_0x148 != '\0')) {
    BroadcastFocusChanged(this_00);
  }
  return;
}

