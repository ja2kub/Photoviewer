// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__IconTitleFont
#include "../types.h"

// ==========================================================================
// GdipUtil__IconTitleFont__dtor_IconTitleFont
// Address: 1800426e0   Size: 5 bytes
// Mangled: ??1IconTitleFont@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__IconTitleFont__dtor_IconTitleFont(void) __ptr64 */

void __thiscall GdipUtil__IconTitleFont__dtor_IconTitleFont(IconTitleFont *self)

{
  SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)self);
  return;
}

// ==========================================================================
// GdipUtil__IconTitleFont__IconTitleFont
// Address: 1800683b8   Size: 85 bytes
// Mangled: ??0IconTitleFont@GdipUtil@@QEAA@H@Z
// ==========================================================================
/* public: __cdecl GdipUtil__IconTitleFont__IconTitleFont(int) __ptr64 */

IconTitleFont * __thiscall GdipUtil__IconTitleFont__IconTitleFont(IconTitleFont *self,int param_1)

{
  FontCacheEntry *pFVar1;
  FontCache *this_00;
  int in_R9D;
  
  this_00 = (FontCache *)self;
  if (DAT_1800cee84 == '\0') {
    in_R9D = 0;
    this_00 = (FontCache *)0x1f;
    SystemParametersInfoW(0x1f,0x5c,GdipUtilPrivate__g_FontCache.pad_0x0 + 0x1f8,0);
    DAT_1800cee84 = '\x01';
  }
  pFVar1 = GdipUtilPrivate__FontCache__GetOrCreateEntry
                     (this_00,(tagLOGFONTW *)(GdipUtilPrivate__g_FontCache.pad_0x0 + 0x1f8),
                      (FontCacheEntry *)&GdipUtilPrivate__g_FontCache.field_0x458,in_R9D);
  *(FontCacheEntry **)self = pFVar1;
  return self;
}

