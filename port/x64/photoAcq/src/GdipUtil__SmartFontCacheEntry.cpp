// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__SmartFontCacheEntry
#include "../types.h"

// ==========================================================================
// GdipUtil__SmartFontCacheEntry__GetHeight
// Address: 180043334   Size: 127 bytes
// Mangled: ?GetHeight@SmartFontCacheEntry@GdipUtil@@QEBAIPEBVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: unsigned int __cdecl GdipUtil__SmartFontCacheEntry__GetHeight(class Gdiplus__Graphics
   const * __ptr64)const __ptr64 */

uint __thiscall
GdipUtil__SmartFontCacheEntry__GetHeight(SmartFontCacheEntry *self,Graphics *param_1)

{
  int iVar1;
  uint uVar2;
  Font *pFVar3;
  undefined8 uVar4;
  float local_res18 [4];
  
  pFVar3 = GetFont(self);
  if (pFVar3 == (Font *)0x0) {
    local_res18[0] = 0.0;
  }
  else {
    local_res18[0] = 0.0;
    if (param_1 == (Graphics *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)param_1->pad_0x0;
    }
    iVar1 = GdipGetFontHeight(*(undefined8 *)pFVar3->pad_0x0,uVar4,local_res18);
    if (iVar1 != 0) {
      *(int *)&pFVar3->field_0x8 = iVar1;
    }
  }
  if (local_res18[0] <= 0.0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(longlong)(local_res18[0] + 1.0);
  }
  return uVar2;
}

// ==========================================================================
// GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry
// Address: 180068498   Size: 54 bytes
// Mangled: ??1SmartFontCacheEntry@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry(void) __ptr64 */

void __thiscall GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry(SmartFontCacheEntry *self)

{
  int *piVar1;
  
  piVar1 = *(int **)self;
  if (piVar1 != (int *)0x0) {
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)(piVar1 + 2));
      *(undefined1 *)(piVar1 + 1) = 0;
    }
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// GdipUtil__SmartFontCacheEntry__GetFont
// Address: 180068a24   Size: 43 bytes
// Mangled: ?GetFont@SmartFontCacheEntry@GdipUtil@@QEBAPEBVFont@Gdiplus@@XZ
// ==========================================================================
/* public: class Gdiplus__Font const * __ptr64 __cdecl
   GdipUtil__SmartFontCacheEntry__GetFont(void)const __ptr64 */

Font * __thiscall GdipUtil__SmartFontCacheEntry__GetFont(SmartFontCacheEntry *self)

{
  FontCacheEntry *this_00;
  Font *pFVar1;
  
  this_00 = *(FontCacheEntry **)self;
  pFVar1 = (Font *)0x0;
  if (this_00 != (FontCacheEntry *)0x0) {
    if (this_00->pad_0x0[4] == '\0') {
      this_00->pad_0x0[4] = 1;
      GdipUtilPrivate__FontCacheEntry__CreateFontW(this_00);
    }
    pFVar1 = (Font *)this_00->field_0x8;
  }
  return pFVar1;
}

