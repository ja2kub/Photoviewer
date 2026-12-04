// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartFontCacheEntry
#include "../compat.h"

// ==========================================================================
// GdipUtil__SmartFontCacheEntry__GetHeight
// Address: 1004a491   Size: 103 bytes
// Mangled: ?GetHeight@SmartFontCacheEntry@GdipUtil@@QBEIPBVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: unsigned int __thiscall GdipUtil_SmartFontCacheEntry_GetHeight(class Graphics
   const *)const  */

uint __thiscall__GdipUtil_SmartFontCacheEntry_GetHeight(SmartFontCacheEntry *self,Graphics *param_1)

{
  Font *pFVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  SmartFontCacheEntry *local_8;
  
  local_8 = self;
  pFVar1 = GetFont(self);
  if (pFVar1 == (Font *)0x0) {
    local_8 = (SmartFontCacheEntry *)0x0;
  }
  else {
    if (param_1 == (Graphics *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)param_1;
    }
    iVar3 = GdipGetFontHeight(*(undefined4 *)pFVar1,uVar2,&local_8);
    if (iVar3 != 0) {
      *(int *)(pFVar1 + 4) = iVar3;
    }
  }
  lVar5 = __ftol3();
  uVar4 = 0;
  if (0.0 < (float)(intptr_t)local_8) {
    uVar4 = (uint)lVar5;
  }
  return uVar4;
}

// ==========================================================================
// GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry
// Address: 1006946b   Size: 35 bytes
// Mangled: ??1SmartFontCacheEntry@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry(void) */

void __thiscall GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry(SmartFontCacheEntry *self)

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
// GetFont
// Address: 10069494   Size: 35 bytes
// Mangled: ?GetFont@SmartFontCacheEntry@GdipUtil@@QBEPBVFont@Gdiplus@@XZ
// ==========================================================================
/* public: class Font const * __thiscall GdipUtil_SmartFontCacheEntry_GetFont(void)const
    */

Font * __thiscall GdipUtil_SmartFontCacheEntry_GetFont(SmartFontCacheEntry *self)

{
  FontCacheEntry *this_00;
  
  this_00 = *(FontCacheEntry **)self;
  if (this_00 == (FontCacheEntry *)0x0) {
    return (Font *)0x0;
  }
  if (this_00->pad_0x0[4] == '\0') {
    this_00->pad_0x0[4] = 1;
    GdipUtilPrivate_FontCacheEntry_CreateFontW(this_00);
  }
  return *(Font **)&this_00->field_0x8;
}

