// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate::FontCache
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::FontCache::GetOrCreateEntry
// Address: 10073e83   Size: 79 bytes
// Mangled: ?GetOrCreateEntry@FontCache@GdipUtilPrivate@@AAEPAVFontCacheEntry@2@ABUtagLOGFONTW@@QAV32@H@Z
// ==========================================================================
/* private: class GdipUtilPrivate::FontCacheEntry * __thiscall
   GdipUtilPrivate::FontCache::GetOrCreateEntry(struct tagLOGFONTW const &,class
   GdipUtilPrivate::FontCacheEntry * const,int) */

FontCacheEntry * __thiscall
GdipUtilPrivate::FontCache::GetOrCreateEntry
          (FontCache *this,tagLOGFONTW *param_1,FontCacheEntry *param_2,int param_3)

{
  int iVar1;
  FontCacheEntry *pFVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 < 0x10) {
    pFVar2 = (FontCacheEntry *)(param_2->pad_0x0 + param_3 * 0x14);
    if (*(int *)((int)&pFVar2->field_0x8 + 4) == 0) {
      uVar4 = param_3 ^ 2;
      if (param_1[0x14] == (tagLOGFONTW)0x0) {
        uVar4 = param_3;
      }
      iVar1 = *(int *)(param_1 + 0x10);
      *(tagLOGFONTW **)((int)&pFVar2->field_0x8 + 4) = param_1;
      uVar3 = uVar4 | 1;
      if (iVar1 < 700) {
        uVar3 = uVar4;
      }
      *(uint *)&pFVar2->field_0x10 = uVar3;
    }
    *(int *)pFVar2->pad_0x0 = *(int *)pFVar2->pad_0x0 + 1;
  }
  else {
    pFVar2 = (FontCacheEntry *)0x0;
  }
  return pFVar2;
}

// ==========================================================================
// GdipUtilPrivate::FontCache::~FontCache
// Address: 10073ed8   Size: 94 bytes
// Mangled: ??1FontCache@GdipUtilPrivate@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtilPrivate::FontCache::~FontCache(void) */

void __thiscall GdipUtilPrivate::FontCache::~FontCache(FontCache *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_(&this->field_0x398,0x14,0x10,FontCacheEntry::~FontCacheEntry);
  _eh_vector_destructor_iterator_(&this->field_0x258,0x14,0x10,FontCacheEntry::~FontCacheEntry);
  ExceptionList = local_10;
  return;
}

