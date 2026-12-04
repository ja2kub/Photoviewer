// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Image
#include "../types.h"

// ==========================================================================
// Gdiplus::Image::GetHeight
// Address: 1003d26a   Size: 39 bytes
// Mangled: ?GetHeight@Image@Gdiplus@@QAEIXZ
// ==========================================================================
/* public: unsigned int __thiscall Gdiplus::Image::GetHeight(void) */

uint __thiscall Gdiplus::Image::GetHeight(Image *this)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  iVar1 = GdipGetImageHeight(*(undefined4 *)(this->pad_0x0 + 4),&local_8);
  if (iVar1 != 0) {
    *(int *)&this->field_0x8 = iVar1;
  }
  return local_8;
}

// ==========================================================================
// Gdiplus::Image::GetWidth
// Address: 1003d297   Size: 39 bytes
// Mangled: ?GetWidth@Image@Gdiplus@@QAEIXZ
// ==========================================================================
/* public: unsigned int __thiscall Gdiplus::Image::GetWidth(void) */

uint __thiscall Gdiplus::Image::GetWidth(Image *this)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  iVar1 = GdipGetImageWidth(*(undefined4 *)(this->pad_0x0 + 4),&local_8);
  if (iVar1 != 0) {
    *(int *)&this->field_0x8 = iVar1;
  }
  return local_8;
}

// ==========================================================================
// Gdiplus::Image::`vector_deleting_destructor'
// Address: 10047070   Size: 61 bytes
// Mangled: ??_EImage@Gdiplus@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Gdiplus::Image::`vector deleting destructor'(unsigned int) */

void * __thiscall Gdiplus::Image::_vector_deleting_destructor_(Image *this,uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this->pad_0x0 + 4);
  *(undefined ***)this->pad_0x0 = &Bitmap::_vftable_;
  GdipDisposeImage(uVar1);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(this);
    }
    else {
      __empty_global_delete();
    }
  }
  return this;
}

// ==========================================================================
// Gdiplus::Image::Clone
// Address: 100471b0   Size: 74 bytes
// Mangled: ?Clone@Image@Gdiplus@@UAEPAV12@XZ
// ==========================================================================
/* public: virtual class Gdiplus::Image * __thiscall Gdiplus::Image::Clone(void) */

Image * __thiscall Gdiplus::Image::Clone(Image *this)

{
  undefined4 uVar1;
  int iVar2;
  Image *pIVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = GdipCloneImage(*(undefined4 *)(this->pad_0x0 + 4),&local_8);
  if (iVar2 != 0) {
    *(int *)&this->field_0x8 = iVar2;
  }
  pIVar3 = (Image *)GdipAlloc(0x10);
  if (pIVar3 == (Image *)0x0) {
    pIVar3 = (Image *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)&this->field_0x8;
    *(undefined ***)pIVar3->pad_0x0 = &Bitmap::_vftable_;
    *(undefined4 *)(pIVar3->pad_0x0 + 4) = local_8;
    *(undefined4 *)&pIVar3->field_0x8 = uVar1;
  }
  return pIVar3;
}

