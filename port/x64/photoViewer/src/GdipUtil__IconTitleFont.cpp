// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__IconTitleFont
#include "../types.h"

// ==========================================================================
// GdipUtil__IconTitleFont__IconTitleFont
// Address: 1800226b4   Size: 26 bytes
// Mangled: ??0IconTitleFont@GdipUtil@@QEAA@H@Z
// ==========================================================================
/* public: __cdecl GdipUtil__IconTitleFont__IconTitleFont(int) __ptr64 */

IconTitleFont * __thiscall GdipUtil__IconTitleFont__IconTitleFont(IconTitleFont *self,int param_1)

{
  FontCacheEntry *pFVar1;
  
  pFVar1 = GdipUtilPrivate__FontCache__GetIconTitleFont((FontCache *)self,param_1);
  *(FontCacheEntry **)self = pFVar1;
  return self;
}

// ==========================================================================
// GdipUtil__IconTitleFont__dtor_IconTitleFont
// Address: 1800368d8   Size: 5 bytes
// Mangled: ??1IconTitleFont@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__IconTitleFont__dtor_IconTitleFont(void) __ptr64 */

void __thiscall GdipUtil__IconTitleFont__dtor_IconTitleFont(IconTitleFont *self)

{
  SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)self);
  return;
}

