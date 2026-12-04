// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::IconTitleFont
#include "../types.h"

// ==========================================================================
// GdipUtil::IconTitleFont::~IconTitleFont
// Address: 1800426e0   Size: 5 bytes
// Mangled: ??1IconTitleFont@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::IconTitleFont::~IconTitleFont(void) __ptr64 */

void __thiscall GdipUtil::IconTitleFont::~IconTitleFont(IconTitleFont *this)

{
  SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)this);
  return;
}

// ==========================================================================
// GdipUtil::IconTitleFont::IconTitleFont
// Address: 1800683b8   Size: 85 bytes
// Mangled: ??0IconTitleFont@GdipUtil@@QEAA@H@Z
// ==========================================================================
/* public: __cdecl GdipUtil::IconTitleFont::IconTitleFont(int) __ptr64 */

IconTitleFont * __thiscall GdipUtil::IconTitleFont::IconTitleFont(IconTitleFont *this,int param_1)

{
  FontCacheEntry *pFVar1;
  FontCache *this_00;
  int in_R9D;
  
  this_00 = (FontCache *)this;
  if (DAT_1800cee84 == '\0') {
    in_R9D = 0;
    this_00 = (FontCache *)0x1f;
    SystemParametersInfoW(0x1f,0x5c,GdipUtilPrivate::g_FontCache.pad_0x0 + 0x1f8,0);
    DAT_1800cee84 = '\x01';
  }
  pFVar1 = GdipUtilPrivate::FontCache::GetOrCreateEntry
                     (this_00,(tagLOGFONTW *)(GdipUtilPrivate::g_FontCache.pad_0x0 + 0x1f8),
                      (FontCacheEntry *)&GdipUtilPrivate::g_FontCache.field_0x458,in_R9D);
  *(FontCacheEntry **)this = pFVar1;
  return this;
}

