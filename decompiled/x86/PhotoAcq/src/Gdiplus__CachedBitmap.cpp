// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::CachedBitmap
#include "../types.h"

// ==========================================================================
// Gdiplus::CachedBitmap::`vector_deleting_destructor'
// Address: 10081510   Size: 61 bytes
// Mangled: ??_ECachedBitmap@Gdiplus@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Gdiplus::CachedBitmap::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
Gdiplus::CachedBitmap::_vector_deleting_destructor_(CachedBitmap *this,uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this->pad_0x0 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  GdipDeleteCachedBitmap(uVar1);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(this);
    }
    else {
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)this,0xc);
    }
  }
  return this;
}

// ==========================================================================
// Gdiplus::CachedBitmap::CachedBitmap
// Address: 100815f7   Size: 48 bytes
// Mangled: ??0CachedBitmap@Gdiplus@@QAE@PAVBitmap@1@PAVGraphics@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus::CachedBitmap::CachedBitmap(class Gdiplus::Bitmap *,class
   Gdiplus::Graphics *) */

CachedBitmap * __thiscall
Gdiplus::CachedBitmap::CachedBitmap(CachedBitmap *this,Bitmap *param_1,Graphics *param_2)

{
  undefined4 uVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  uVar1 = GdipCreateCachedBitmap
                    (*(undefined4 *)&param_1->field_0x4,*(undefined4 *)param_2,this->pad_0x0 + 4);
  *(undefined4 *)&this->field_0x8 = uVar1;
  return this;
}

