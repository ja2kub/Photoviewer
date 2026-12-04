// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate::FontCache
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::FontCache::GetIconTitleFont
// Address: 180022a54   Size: 157 bytes
// Mangled: ?GetIconTitleFont@FontCache@GdipUtilPrivate@@QEAAPEAVFontCacheEntry@2@H@Z
// ==========================================================================
/* public: class GdipUtilPrivate::FontCacheEntry * __ptr64 __cdecl
   GdipUtilPrivate::FontCache::GetIconTitleFont(int) __ptr64 */

FontCacheEntry * __thiscall
GdipUtilPrivate::FontCache::GetIconTitleFont(FontCache *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  FontCacheEntry *pFVar5;
  
  pFVar5 = (FontCacheEntry *)0x0;
  if (DAT_1800ae754 == '\0') {
    SystemParametersInfoW(0x1f,0x5c,&DAT_1800ae6f8,0);
    DAT_1800ae754 = '\x01';
  }
  iVar1 = DAT_1800ae708;
  if (param_1 < 0x10) {
    lVar4 = (longlong)param_1 * 0x20;
    pFVar5 = (FontCacheEntry *)(&DAT_1800ae958 + lVar4);
    if (*(longlong *)(&DAT_1800ae968 + lVar4) == 0) {
      uVar3 = param_1 ^ 2;
      if (DAT_1800ae70c == '\0') {
        uVar3 = param_1;
      }
      *(undefined **)(&DAT_1800ae968 + lVar4) = &DAT_1800ae6f8;
      uVar2 = uVar3 | 1;
      if (iVar1 < 700) {
        uVar2 = uVar3;
      }
      *(uint *)(&DAT_1800ae970 + lVar4) = uVar2;
    }
    *(int *)pFVar5->pad_0x0 = *(int *)pFVar5->pad_0x0 + 1;
  }
  return pFVar5;
}

