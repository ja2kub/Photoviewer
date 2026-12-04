// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtilPrivate__FontCache
#include "../types.h"

// ==========================================================================
// GdipUtilPrivate__FontCache__dtor_FontCache
// Address: 180068414   Size: 72 bytes
// Mangled: ??1FontCache@GdipUtilPrivate@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtilPrivate__FontCache__dtor_FontCache(void) __ptr64 */

void __thiscall GdipUtilPrivate__FontCache__dtor_FontCache(FontCache *self)

{
  _eh_vector_destructor_iterator_(&self->field_0x458,0x20,0x10,FontCacheEntry__dtor_FontCacheEntry);
  _eh_vector_destructor_iterator_(&self->field_0x258,0x20,0x10,FontCacheEntry__dtor_FontCacheEntry);
  return;
}

// ==========================================================================
// GdipUtilPrivate__FontCache__GetOrCreateEntry
// Address: 180068b28   Size: 53 bytes
// Mangled: ?GetOrCreateEntry@FontCache@GdipUtilPrivate@@AEAAPEAVFontCacheEntry@2@AEBUtagLOGFONTW@@QEAV32@H@Z
// ==========================================================================
/* private: class GdipUtilPrivate__FontCacheEntry * __ptr64 __cdecl
   GdipUtilPrivate__FontCache__GetOrCreateEntry(struct tagLOGFONTW const & __ptr64,class
   GdipUtilPrivate__FontCacheEntry * __ptr64 const,int) __ptr64 */

FontCacheEntry * __thiscall
GdipUtilPrivate__FontCache__GetOrCreateEntry
          (FontCache *self,tagLOGFONTW *param_1,FontCacheEntry *param_2,int param_3)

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

