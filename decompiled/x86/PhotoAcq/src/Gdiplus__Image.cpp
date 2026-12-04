// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Image
#include "../types.h"

// ==========================================================================
// Gdiplus::Image::Clone
// Address: 100498b0   Size: 74 bytes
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

// ==========================================================================
// Gdiplus::Image::GetHeight
// Address: 1004d209   Size: 39 bytes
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
// Address: 1004d245   Size: 39 bytes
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
// Gdiplus::Image::GetPixelFormat
// Address: 1005808b   Size: 35 bytes
// Mangled: ?GetPixelFormat@Image@Gdiplus@@QAEHXZ
// ==========================================================================
/* public: int __thiscall Gdiplus::Image::GetPixelFormat(void) */

int __thiscall Gdiplus::Image::GetPixelFormat(Image *this)

{
  int iVar1;
  Image *local_8;
  
  local_8 = this;
  iVar1 = GdipGetImagePixelFormat(*(undefined4 *)(this->pad_0x0 + 4),&local_8);
  if (iVar1 != 0) {
    *(int *)&this->field_0x8 = iVar1;
  }
  return (int)local_8;
}

