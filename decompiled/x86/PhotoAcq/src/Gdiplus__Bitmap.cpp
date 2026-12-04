// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Bitmap
#include "../types.h"

// ==========================================================================
// Gdiplus::Bitmap::`vector_deleting_destructor'
// Address: 10049860   Size: 61 bytes
// Mangled: ??_EBitmap@Gdiplus@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Gdiplus::Bitmap::`vector deleting destructor'(unsigned int) */

void * __thiscall Gdiplus::Bitmap::_vector_deleting_destructor_(Bitmap *this,uint param_1)

{
  this->vftable = (Bitmap_vtbl *)&_vftable_;
  GdipDisposeImage(*(undefined4 *)&this->field_0x4);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(this);
    }
    else {
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)this,0x10);
    }
  }
  return this;
}

// ==========================================================================
// Gdiplus::Bitmap::~Bitmap
// Address: 10049900   Size: 16 bytes
// Mangled: ??1Bitmap@Gdiplus@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Gdiplus::Bitmap::~Bitmap(void) */

void __thiscall Gdiplus::Bitmap::~Bitmap(Bitmap *this)

{
  this->vftable = (Bitmap_vtbl *)&_vftable_;
  GdipDisposeImage(*(undefined4 *)&this->field_0x4);
  return;
}

// ==========================================================================
// Gdiplus::Bitmap::Clone
// Address: 100580b4   Size: 100 bytes
// Mangled: ?Clone@Bitmap@Gdiplus@@QAEPAV12@HHHHH@Z
// ==========================================================================
/* public: class Gdiplus::Bitmap * __thiscall Gdiplus::Bitmap::Clone(int,int,int,int,int) */

Bitmap * __thiscall
Gdiplus::Bitmap::Clone(Bitmap *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  Bitmap *pBVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = GdipCloneBitmapAreaI(0,0,param_3,param_4,param_5,*(undefined4 *)&this->field_0x4,&local_8)
  ;
  if (iVar1 == 0) {
    pBVar2 = (Bitmap *)GdipAlloc(0x10);
    if (pBVar2 == (Bitmap *)0x0) {
      pBVar2 = (Bitmap *)0x0;
      GdipDisposeImage(local_8);
    }
    else {
      pBVar2->vftable = (Bitmap_vtbl *)&_vftable_;
      *(undefined4 *)&pBVar2->field_0x8 = 0;
      *(undefined4 *)&pBVar2->field_0x4 = local_8;
    }
  }
  else {
    *(int *)&this->field_0x8 = iVar1;
    pBVar2 = (Bitmap *)0x0;
  }
  return pBVar2;
}

// ==========================================================================
// Gdiplus::Bitmap::Bitmap
// Address: 10068a87   Size: 57 bytes
// Mangled: ??0Bitmap@Gdiplus@@QAE@HHH@Z
// ==========================================================================
/* public: __thiscall Gdiplus::Bitmap::Bitmap(int,int,int) */

Bitmap * __thiscall Gdiplus::Bitmap::Bitmap(Bitmap *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  this->vftable = (Bitmap_vtbl *)&_vftable_;
  local_8 = 0;
  uVar1 = GdipCreateBitmapFromScan0(param_1,param_2,0,param_3,0,&local_8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined4 *)&this->field_0x4 = local_8;
  return this;
}

