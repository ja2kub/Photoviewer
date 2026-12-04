// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr_Gdiplus_Bitmap
#include "../compat.h"

// ==========================================================================
// Base::Ptr_Gdiplus_Bitmap::Release
// Address: 1002656e   Size: 38 bytes
// Mangled: ?Release@?$Ptr@VBitmap@Gdiplus@@@Base@@QAEXXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

void __thiscall Base__Ptr_Gdiplus_Bitmap__Release(Ptr_Gdiplus_Bitmap *self)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*(undefined4 **)self != (undefined4 *)0x0) {
    uVar2 = 1;
    pcVar1 = *(code **)**(undefined4 **)self;
    __empty_global_delete();
    (*pcVar1)(uVar2);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base::(void (*)(void))0
// Address: 1003b3ab   Size: 5 bytes
// Mangled: ??1?$Ptr@VBitmap@Gdiplus@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_Ptr(void) */

void __thiscall Base__Ptr_Gdiplus_Bitmap__dtor_Ptr_Gdiplus_Bitmap(Ptr_Gdiplus_Bitmap *self)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*(undefined4 **)self != (undefined4 *)0x0) {
    uVar2 = 1;
    pcVar1 = *(code **)**(undefined4 **)self;
    __empty_global_delete();
    (*pcVar1)(uVar2);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base::Ptr_Gdiplus_Bitmap::Attach
// Address: 1003d1f7   Size: 53 bytes
// Mangled: ?Attach@?$Ptr@VBitmap@Gdiplus@@@Base@@QAEXPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* GhidraMethod_Attach(class Gdiplus::Bitmap *) */

void __thiscall Base__Ptr_Gdiplus_Bitmap__Attach(Ptr_Gdiplus_Bitmap *self,Bitmap *param_1)

{
  Bitmap *pBVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  pBVar1 = *(Bitmap **)self;
  if (pBVar1 != param_1) {
    if (pBVar1 != (Bitmap *)0x0) {
      uVar3 = 1;
      pcVar2 = pBVar1->vftable->_vector_deleting_destructor_;
      __empty_global_delete();
      (*pcVar2)(uVar3);
    }
    *(Bitmap **)self = param_1;
  }
  return;
}


