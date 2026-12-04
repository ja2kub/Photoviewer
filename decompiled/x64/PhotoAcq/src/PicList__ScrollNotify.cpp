// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ScrollNotify
#include "../types.h"

// ==========================================================================
// PicList::ScrollNotify::~ScrollNotify
// Address: 180087498   Size: 15 bytes
// Mangled: ??1ScrollNotify@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList::ScrollNotify::~ScrollNotify(void) __ptr64 */

void __thiscall PicList::ScrollNotify::~ScrollNotify(ScrollNotify *this)

{
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            (*(AdviseImpl<DataStructs::IGroupedDataSetNotify> **)this,
             IListViewNotify::_vcall__24__flat______);
  return;
}

