// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__SmartFontCacheEntry
#include "../types.h"

// ==========================================================================
// GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry
// Address: 180036270   Size: 54 bytes
// Mangled: ??1SmartFontCacheEntry@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry(void) __ptr64 */

void __thiscall GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry(SmartFontCacheEntry *self)

{
  int *piVar1;
  
  piVar1 = *(int **)self;
  if (piVar1 != (int *)0x0) {
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)(piVar1 + 2));
      *(undefined1 *)(piVar1 + 1) = 0;
    }
    *(undefined8 *)self = 0;
  }
  return;
}

