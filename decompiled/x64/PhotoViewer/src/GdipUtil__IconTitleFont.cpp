// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::IconTitleFont
#include "../types.h"

// ==========================================================================
// GdipUtil::IconTitleFont::IconTitleFont
// Address: 1800226b4   Size: 26 bytes
// Mangled: ??0IconTitleFont@GdipUtil@@QEAA@H@Z
// ==========================================================================
/* public: __cdecl GdipUtil::IconTitleFont::IconTitleFont(int) __ptr64 */

IconTitleFont * __thiscall GdipUtil::IconTitleFont::IconTitleFont(IconTitleFont *this,int param_1)

{
  FontCacheEntry *pFVar1;
  
  pFVar1 = GdipUtilPrivate::FontCache::GetIconTitleFont((FontCache *)this,param_1);
  *(FontCacheEntry **)this = pFVar1;
  return this;
}

// ==========================================================================
// GdipUtil::IconTitleFont::~IconTitleFont
// Address: 1800368d8   Size: 5 bytes
// Mangled: ??1IconTitleFont@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::IconTitleFont::~IconTitleFont(void) __ptr64 */

void __thiscall GdipUtil::IconTitleFont::~IconTitleFont(IconTitleFont *this)

{
  SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)this);
  return;
}

