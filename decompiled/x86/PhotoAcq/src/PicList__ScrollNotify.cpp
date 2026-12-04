// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ScrollNotify
#include "../types.h"

// ==========================================================================
// PicList::ScrollNotify::~ScrollNotify
// Address: 10083549   Size: 17 bytes
// Mangled: ??1ScrollNotify@PicList@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicList::ScrollNotify::~ScrollNotify(void) */

void __thiscall PicList::ScrollNotify::~ScrollNotify(ScrollNotify *this)

{
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            (*(AdviseImpl<DataStructs::IGroupedDataSetNotify> **)this,
             DataStructs::IGroupedDataSetNotify::_vcall__12__flat______);
  return;
}

