// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CacheEntry
#include "../compat.h"

// ==========================================================================
// PhotoPickerThumbCache__CacheEntry__dtor_CacheEntry
// Address: 10049491   Size: 5 bytes
// Mangled: ??1CacheEntry@PhotoPickerThumbCache@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerThumbCache__CacheEntry__dtor_CacheEntry(void) */

void __thiscall PhotoPickerThumbCache__CacheEntry__dtor_CacheEntry(CacheEntry *self)

{
  code *pcVar1;
  uint unaff_ESI;
  
  if (*(undefined4 **)self != (undefined4 *)0x0) {
    pcVar1 = *(code **)**(undefined4 **)self;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)self = 0;
  }
  return;
}

