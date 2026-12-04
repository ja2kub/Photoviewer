// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate::FontCache
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate::FontCache::~FontCache
// Address: 180068414   Size: 72 bytes
// Mangled: ??1FontCache@GdipUtilPrivate@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtilPrivate::FontCache::~FontCache(void) __ptr64 */

void __thiscall GdipUtilPrivate::FontCache::~FontCache(FontCache *this)

{
  _eh_vector_destructor_iterator_(&this->field_0x458,0x20,0x10,FontCacheEntry::~FontCacheEntry);
  _eh_vector_destructor_iterator_(&this->field_0x258,0x20,0x10,FontCacheEntry::~FontCacheEntry);
  return;
}

// ==========================================================================
// GdipUtilPrivate::FontCache::GetOrCreateEntry
// Address: 180068b28   Size: 53 bytes
// Mangled: ?GetOrCreateEntry@FontCache@GdipUtilPrivate@@AEAAPEAVFontCacheEntry@2@AEBUtagLOGFONTW@@QEAV32@H@Z
// ==========================================================================
/* private: class GdipUtilPrivate::FontCacheEntry * __ptr64 __cdecl
   GdipUtilPrivate::FontCache::GetOrCreateEntry(struct tagLOGFONTW const & __ptr64,class
   GdipUtilPrivate::FontCacheEntry * __ptr64 const,int) __ptr64 */

FontCacheEntry * __thiscall
GdipUtilPrivate::FontCache::GetOrCreateEntry
          (FontCache *this,tagLOGFONTW *param_1,FontCacheEntry *param_2,int param_3)

{
  BYTE BVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2->field_0x10 == 0) {
    BVar1 = param_1->lfItalic;
    iVar2 = param_1->lfWeight;
    param_2->field_0x10 = param_1;
    uVar4 = -(uint)(BVar1 != '\0') & 2;
    uVar3 = uVar4 | 1;
    if (iVar2 < 700) {
      uVar3 = uVar4;
    }
    *(uint *)&param_2->field_0x18 = uVar3;
  }
  *(int *)param_2->pad_0x0 = *(int *)param_2->pad_0x0 + 1;
  return param_2;
}

