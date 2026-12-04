// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ScrollNotify
#include "../compat.h"

// ==========================================================================
// PicList__ScrollNotify__dtor_ScrollNotify
// Address: 10083549   Size: 17 bytes
// Mangled: ??1ScrollNotify@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList__ScrollNotify__dtor_ScrollNotify(void) */

void __thiscall PicList__ScrollNotify__dtor_ScrollNotify(ScrollNotify *self)

{
  Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet
            (*(AdviseImpl_DataStructs_IGroupedDataSetNotify **)self,
             DataStructs__IGroupedDataSetNotify___vcall__12__flat______);
  return;
}

