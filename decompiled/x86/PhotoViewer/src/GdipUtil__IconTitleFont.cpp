// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::IconTitleFont
#include "../types.h"

// ==========================================================================
// GdipUtil::IconTitleFont::~IconTitleFont
// Address: 10042aa7   Size: 5 bytes
// Mangled: ??1IconTitleFont@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::IconTitleFont::~IconTitleFont(void) */

void __thiscall GdipUtil::IconTitleFont::~IconTitleFont(IconTitleFont *this)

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

// ==========================================================================
// GdipUtil::IconTitleFont::IconTitleFont
// Address: 10074095   Size: 67 bytes
// Mangled: ??0IconTitleFont@GdipUtil@@QAE@H@Z
// ==========================================================================
/* public: __thiscall GdipUtil::IconTitleFont::IconTitleFont(int) */

IconTitleFont * __thiscall GdipUtil::IconTitleFont::IconTitleFont(IconTitleFont *this,int param_1)

{
  FontCacheEntry *pFVar1;
  FontCache *extraout_ECX;
  FontCache *this_00;
  
  this_00 = (FontCache *)this;
  if (DAT_1009082c == '\0') {
    SystemParametersInfoW(0x1f,0x5c,GdipUtilPrivate::g_FontCache.pad_0x0 + 0x1f8,0);
    DAT_1009082c = '\x01';
    this_00 = extraout_ECX;
  }
  pFVar1 = GdipUtilPrivate::FontCache::GetOrCreateEntry
                     (this_00,(tagLOGFONTW *)(GdipUtilPrivate::g_FontCache.pad_0x0 + 0x1f8),
                      (FontCacheEntry *)&GdipUtilPrivate::g_FontCache.field_0x398,param_1);
  *(FontCacheEntry **)this = pFVar1;
  return this;
}

