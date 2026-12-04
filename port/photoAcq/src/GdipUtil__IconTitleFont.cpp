// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: IconTitleFont
#include "../compat.h"

// ==========================================================================
// GdipUtil__IconTitleFont__dtor_IconTitleFont
// Address: 1004a7c0   Size: 5 bytes
// Mangled: ??1IconTitleFont@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__IconTitleFont__dtor_IconTitleFont(void) */

void __thiscall GdipUtil__IconTitleFont__dtor_IconTitleFont(IconTitleFont *self)

{
  int *piVar1;
  
  piVar1 = *(int **)self;
  if (piVar1 != (int *)0x0) {
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Base__Ptr_Gdiplus_Font__Release((Ptr_Gdiplus_Font *)(piVar1 + 2));
      *(undefined1 *)(piVar1 + 1) = 0;
    }
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// IconTitleFont
// Address: 100694bd   Size: 59 bytes
// Mangled: ??0IconTitleFont@GdipUtil@@QAE@H@Z
// ==========================================================================
/* public: __thiscall GdipUtil_IconTitleFont_IconTitleFont(int) */

IconTitleFont * __thiscall GdipUtil_IconTitleFont_IconTitleFont(IconTitleFont *self,int param_1)

{
  FontCacheEntry *pFVar1;
  FontCache *extraout_ECX;
  FontCache *this_00;
  
  this_00 = (FontCache *)self;
  if (DAT_100a533c == '\0') {
    SystemParametersInfoW(0x1f,0x5c,g_FontCache.pad_0x0 + 0x1f8,0);
    DAT_100a533c = '\x01';
    this_00 = extraout_ECX;
  }
  pFVar1 = GdipUtilPrivate_FontCache_GetOrCreateEntry
                     (this_00,(tagLOGFONTW *)(g_FontCache.pad_0x0 + 0x1f8),
                      (FontCacheEntry *)&g_FontCache.field_0x398,(int)this_00);
  *(FontCacheEntry **)self = pFVar1;
  return self;
}

