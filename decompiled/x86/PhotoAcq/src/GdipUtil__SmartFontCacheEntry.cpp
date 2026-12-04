// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::SmartFontCacheEntry
#include "../types.h"

// ==========================================================================
// GdipUtil::SmartFontCacheEntry::GetHeight
// Address: 1004a491   Size: 103 bytes
// Mangled: ?GetHeight@SmartFontCacheEntry@GdipUtil@@QBEIPBVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: unsigned int __thiscall GdipUtil::SmartFontCacheEntry::GetHeight(class Gdiplus::Graphics
   const *)const  */

uint __thiscall
GdipUtil::SmartFontCacheEntry::GetHeight(SmartFontCacheEntry *this,Graphics *param_1)

{
  Font *pFVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  SmartFontCacheEntry *local_8;
  
  local_8 = this;
  pFVar1 = GetFont(this);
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
  if (0.0 < (float)local_8) {
    uVar4 = (uint)lVar5;
  }
  return uVar4;
}

// ==========================================================================
// GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry
// Address: 1006946b   Size: 35 bytes
// Mangled: ??1SmartFontCacheEntry@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry(void) */

void __thiscall GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry(SmartFontCacheEntry *this)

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
// GdipUtil::SmartFontCacheEntry::GetFont
// Address: 10069494   Size: 35 bytes
// Mangled: ?GetFont@SmartFontCacheEntry@GdipUtil@@QBEPBVFont@Gdiplus@@XZ
// ==========================================================================
/* public: class Gdiplus::Font const * __thiscall GdipUtil::SmartFontCacheEntry::GetFont(void)const
    */

Font * __thiscall GdipUtil::SmartFontCacheEntry::GetFont(SmartFontCacheEntry *this)

{
  FontCacheEntry *this_00;
  
  this_00 = *(FontCacheEntry **)this;
  if (this_00 == (FontCacheEntry *)0x0) {
    return (Font *)0x0;
  }
  if (this_00->pad_0x0[4] == '\0') {
    this_00->pad_0x0[4] = 1;
    GdipUtilPrivate::FontCacheEntry::CreateFontW(this_00);
  }
  return *(Font **)&this_00->field_0x8;
}

