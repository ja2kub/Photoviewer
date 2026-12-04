// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SmartFontCacheEntry
#include "../types.h"

// ==========================================================================
// GdipUtil::SmartFontCacheEntry::operator_class_Gdiplus::Font*
// Address: 10042426   Size: 35 bytes
// Mangled: ??BSmartFontCacheEntry@GdipUtil@@QAEPAVFont@Gdiplus@@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::SmartFontCacheEntry::operator class Gdiplus::Font *(void) */

Font * __thiscall
GdipUtil::SmartFontCacheEntry::operator_class_Gdiplus__Font_(SmartFontCacheEntry *this)

{
  FontCacheEntry *this_00;
  
  this_00 = *(FontCacheEntry **)this;
  if (this_00 == (FontCacheEntry *)0x0) {
    return (Font *)0x0;
  }
  if (this_00->pad_0x0[4] == '\0') {
    this_00->pad_0x0[4] = 1;
    GdipUtilPrivate::FontCacheEntry::CreateFontW(this_00);
  }
  return *(Font **)&this_00->field_0x8;
}

// ==========================================================================
// GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry
// Address: 1007406c   Size: 35 bytes
// Mangled: ??1SmartFontCacheEntry@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry(void) */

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
    *(undefined4 *)this = 0;
  }
  return;
}

