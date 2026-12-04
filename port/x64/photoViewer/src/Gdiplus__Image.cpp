// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__Image
#include "../types.h"

// ==========================================================================
// Gdiplus__Image__GetWidth
// Address: 180005750   Size: 57 bytes
// Mangled: ?GetWidth@Image@Gdiplus@@QEAAIXZ
// ==========================================================================
/* public: unsigned int __cdecl Gdiplus__Image__GetWidth(void) __ptr64 */

uint __thiscall Gdiplus__Image__GetWidth(Image *self)

{
  int iVar1;
  uint local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetImageWidth(self->field_0x8,local_res8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x10 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus__Image__GetHeight
// Address: 180005790   Size: 54 bytes
// Mangled: ?GetHeight@Image@Gdiplus@@QEAAIXZ
// ==========================================================================
/* public: unsigned int __cdecl Gdiplus__Image__GetHeight(void) __ptr64 */

uint __thiscall Gdiplus__Image__GetHeight(Image *self)

{
  int iVar1;
  uint local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetImageHeight(self->field_0x8,local_res8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x10 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus__Image__GhidraQ_vector_deleting_destructor
// Address: 18001ec40   Size: 94 bytes
// Mangled: ??_EImage@Gdiplus@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Gdiplus__Image::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Gdiplus__Image___vector_deleting_destructor_(Image *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &Bitmap___vftable_;
  GdipDisposeImage(self->field_0x8);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(self);
    }
    else {
      ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0__OnFinalMessage
                ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0 *)self);
    }
  }
  return self;
}

// ==========================================================================
// Gdiplus__Image__GetPixelFormat
// Address: 1800342cc   Size: 52 bytes
// Mangled: ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl Gdiplus__Image__GetPixelFormat(void) __ptr64 */

int __thiscall Gdiplus__Image__GetPixelFormat(Image *self)

{
  int iVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  iVar1 = GdipGetImagePixelFormat(self->field_0x8,local_res8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x10 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus__Image__Clone
// Address: 18005a100   Size: 106 bytes
// Mangled: ?Clone@Image@Gdiplus@@UEAAPEAV12@XZ
// ==========================================================================
/* public: virtual class Gdiplus__Image * __ptr64 __cdecl Gdiplus__Image__Clone(void) __ptr64 */

Image * __thiscall Gdiplus__Image__Clone(Image *self)

{
  undefined4 uVar1;
  int iVar2;
  Image *pIVar3;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  iVar2 = GdipCloneImage(self->field_0x8,local_res8);
  if (iVar2 != 0) {
    *(int *)&self->field_0x10 = iVar2;
  }
  pIVar3 = (Image *)GdipAlloc(0x18);
  if (pIVar3 == (Image *)0x0) {
    pIVar3 = (Image *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)&self->field_0x10;
    *(undefined ***)pIVar3->pad_0x0 = &Bitmap___vftable_;
    pIVar3->field_0x8 = local_res8[0];
    *(undefined4 *)&pIVar3->field_0x10 = uVar1;
  }
  return pIVar3;
}

