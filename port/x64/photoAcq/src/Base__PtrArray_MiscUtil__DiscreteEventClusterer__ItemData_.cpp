// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrArray<MiscUtil__DiscreteEventClusterer__ItemData>
#include "../types.h"

// ==========================================================================
// Base__PtrArray<MiscUtil__DiscreteEventClusterer__ItemData>::~PtrArray<MiscUtil__DiscreteEventClusterer__ItemData>
// Address: 180029ca4   Size: 39 bytes
// Mangled: ??1?$PtrArray@UItemData@DiscreteEventClusterer@MiscUtil@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrArray<struct
   MiscUtil__DiscreteEventClusterer__ItemData>::~PtrArray<struct
   MiscUtil__DiscreteEventClusterer__ItemData>(void) __ptr64 */

void __thiscall
Base__PtrArray__MiscUtil_DiscreteEventClusterer_ItemData__dtor_PtrArray__MiscUtil_DiscreteEventClusterer_ItemData
          (PtrArray__MiscUtil_DiscreteEventClusterer_ItemData *self)

{
  if (*(void **)self != (void *)0x0) {
    BasePrivate__Delete(*(void **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

