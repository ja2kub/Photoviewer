// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::~PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>
// Address: 180029ca4   Size: 39 bytes
// Mangled: ??1?$PtrArray@UItemData@DiscreteEventClusterer@MiscUtil@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrArray<struct
   MiscUtil::DiscreteEventClusterer::ItemData>::~PtrArray<struct
   MiscUtil::DiscreteEventClusterer::ItemData>(void) __ptr64 */

void __thiscall
Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::
~PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>
          (PtrArray<MiscUtil::DiscreteEventClusterer::ItemData> *this)

{
  if (*(void **)this != (void *)0x0) {
    BasePrivate::Delete(*(void **)this);
    *(undefined8 *)this = 0;
  }
  return;
}

