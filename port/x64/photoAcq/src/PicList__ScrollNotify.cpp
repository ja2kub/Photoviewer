// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList__ScrollNotify
#include "../types.h"

// ==========================================================================
// PicList__ScrollNotify__dtor_ScrollNotify
// Address: 180087498   Size: 15 bytes
// Mangled: ??1ScrollNotify@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList__ScrollNotify__dtor_ScrollNotify(void) __ptr64 */

void __thiscall PicList__ScrollNotify__dtor_ScrollNotify(ScrollNotify *self)

{
  Base__AdviseImpl__DataStructs_IGroupedDataSetNotify__BroadcastRet__void
            (*(AdviseImpl__DataStructs_IGroupedDataSetNotify **)self,
             IListViewNotify___vcall__24__flat______);
  return;
}

