// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate::FontCache
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::FontCache::GetOrCreateEntry
// Address: 10069288   Size: 63 bytes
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
  uint uVar2;
  uint uVar3;
  
  if (*(int *)((int)&param_2->field_0x8 + 4) == 0) {
    uVar3 = 2;
    if (param_1->lfItalic == '\0') {
      uVar3 = 0;
    }
    iVar1 = param_1->lfWeight;
    *(tagLOGFONTW **)((int)&param_2->field_0x8 + 4) = param_1;
    uVar2 = uVar3 | 1;
    if (iVar1 < 700) {
      uVar2 = uVar3;
    }
    *(uint *)&param_2->field_0x10 = uVar2;
  }
  *(int *)param_2->pad_0x0 = *(int *)param_2->pad_0x0 + 1;
  return param_2;
}

// ==========================================================================
// GdipUtilPrivate::FontCache::~FontCache
// Address: 100692cd   Size: 94 bytes
// Mangled: ??1FontCache@GdipUtilPrivate@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtilPrivate::FontCache::~FontCache(void) */

void __thiscall GdipUtilPrivate::FontCache::~FontCache(FontCache *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_(&this->field_0x398,0x14,0x10,FontCacheEntry::~FontCacheEntry);
  _eh_vector_destructor_iterator_(&this->field_0x258,0x14,0x10,FontCacheEntry::~FontCacheEntry);
  ExceptionList = local_10;
  return;
}

