// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Gdiplus::Bitmap>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Gdiplus::Bitmap>::Release
// Address: 1002656e   Size: 38 bytes
// Mangled: ?Release@?$Ptr@VBitmap@Gdiplus@@@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Base::Ptr<class Gdiplus::Bitmap>::Release(void) */

void __thiscall Base::Ptr<Gdiplus::Bitmap>::Release(Ptr<Gdiplus::Bitmap> *this)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    uVar2 = 1;
    pcVar1 = *(code **)**(undefined4 **)this;
    __empty_global_delete();
    (*pcVar1)(uVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>
// Address: 1003b3ab   Size: 5 bytes
// Mangled: ??1?$Ptr@VBitmap@Gdiplus@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class Gdiplus::Bitmap>::~Ptr<class Gdiplus::Bitmap>(void) */

void __thiscall Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>(Ptr<Gdiplus::Bitmap> *this)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    uVar2 = 1;
    pcVar1 = *(code **)**(undefined4 **)this;
    __empty_global_delete();
    (*pcVar1)(uVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::Ptr<Gdiplus::Bitmap>::Attach
// Address: 1003d1f7   Size: 53 bytes
// Mangled: ?Attach@?$Ptr@VBitmap@Gdiplus@@@Base@@QAEXPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall Base::Ptr<class Gdiplus::Bitmap>::Attach(class Gdiplus::Bitmap *) */

void __thiscall Base::Ptr<Gdiplus::Bitmap>::Attach(Ptr<Gdiplus::Bitmap> *this,Bitmap *param_1)

{
  Bitmap *pBVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  pBVar1 = *(Bitmap **)this;
  if (pBVar1 != param_1) {
    if (pBVar1 != (Bitmap *)0x0) {
      uVar3 = 1;
      pcVar2 = pBVar1->vftable->_vector_deleting_destructor_;
      __empty_global_delete();
      (*pcVar2)(uVar3);
    }
    *(Bitmap **)this = param_1;
  }
  return;
}

