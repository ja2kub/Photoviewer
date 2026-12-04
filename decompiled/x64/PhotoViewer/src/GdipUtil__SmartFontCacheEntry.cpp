// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SmartFontCacheEntry
#include "../types.h"

// ==========================================================================
// GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry
// Address: 180036270   Size: 54 bytes
// Mangled: ??1SmartFontCacheEntry@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry(void) __ptr64 */

void __thiscall GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry(SmartFontCacheEntry *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)(piVar1 + 2));
      *(undefined1 *)(piVar1 + 1) = 0;
    }
    *(undefined8 *)this = 0;
  }
  return;
}

