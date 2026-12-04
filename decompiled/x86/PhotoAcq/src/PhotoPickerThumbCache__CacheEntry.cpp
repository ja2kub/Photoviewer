// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerThumbCache::CacheEntry
#include "../types.h"

// ==========================================================================
// PhotoPickerThumbCache::CacheEntry::~CacheEntry
// Address: 10049491   Size: 5 bytes
// Mangled: ??1CacheEntry@PhotoPickerThumbCache@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerThumbCache::CacheEntry::~CacheEntry(void) */

void __thiscall PhotoPickerThumbCache::CacheEntry::~CacheEntry(CacheEntry *this)

{
  code *pcVar1;
  uint unaff_ESI;
  
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    pcVar1 = *(code **)**(undefined4 **)this;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)0x1,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)this = 0;
  }
  return;
}

