// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Bitmap
#include "../types.h"

// ==========================================================================
// Gdiplus::Bitmap::Bitmap
// Address: 10047200   Size: 57 bytes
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

