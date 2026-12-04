// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate__FontCache
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate__FontCache__GetIconTitleFont
// Address: 180022a54   Size: 157 bytes
// Mangled: ?GetIconTitleFont@FontCache@GdipUtilPrivate@@QEAAPEAVFontCacheEntry@2@H@Z
// ==========================================================================
/* public: class GdipUtilPrivate__FontCacheEntry * __ptr64 __cdecl
   GdipUtilPrivate__FontCache__GetIconTitleFont(int) __ptr64 */

FontCacheEntry * __thiscall
GdipUtilPrivate__FontCache__GetIconTitleFont(FontCache *self,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  FontCacheEntry *pFVar5;
  
  static unsigned char s_iconLf[0x5c];
  static bool s_iconLfInit = false;
  pFVar5 = (FontCacheEntry *)0x0;
  if (!s_iconLfInit) {
    SystemParametersInfoW(0x1f, 0x5c, s_iconLf, 0);
    s_iconLfInit = true;
  }
  iVar1 = *(int *)(s_iconLf + 0x10);
  if (param_1 < 0x10) {
    lVar4 = (longlong)param_1 * 0x20;
    pFVar5 = (FontCacheEntry *)((char *)&DAT_1800ae958 + lVar4);
    if (pFVar5->field_0x10 == 0) {
      uVar3 = param_1 ^ 2;
      if (s_iconLf[0x14] == 0) {
        uVar3 = param_1;
      }
      pFVar5->field_0x10 = (undefined8)s_iconLf;
      uVar2 = uVar3 | 1;
      if (iVar1 < 700) {
        uVar2 = uVar3;
      }
      *(uint *)&pFVar5->field_0x18 = uVar2;
    }
    *(int *)pFVar5->pad_0x0 = *(int *)pFVar5->pad_0x0 + 1;
  }
  return pFVar5;
}

