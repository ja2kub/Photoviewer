// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Gdiplus::Bitmap>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Gdiplus::Bitmap>::Attach
// Address: 1004a20c   Size: 53 bytes
// Mangled: ?Attach@?$Ptr@VBitmap@Gdiplus@@@Base@@QAEXPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall Base::Ptr<class Gdiplus::Bitmap>::Attach(class Gdiplus::Bitmap *) */

void __thiscall Base::Ptr<Gdiplus::Bitmap>::Attach(Ptr<Gdiplus::Bitmap> *this,Bitmap *param_1)

{
  Bitmap *pBVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  pBVar1 = *(Bitmap **)this;
  if (pBVar1 != param_1) {
    if (pBVar1 != (Bitmap *)0x0) {
      pcVar2 = pBVar1->vftable->_vector_deleting_destructor_;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    *(Bitmap **)this = param_1;
  }
  return;
}

