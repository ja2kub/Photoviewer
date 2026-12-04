// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_Gdiplus_Bitmap
#include "../compat.h"

// ==========================================================================
// Base__Ptr_Gdiplus_Bitmap__Attach
// Address: 1004a20c   Size: 53 bytes
// Mangled: ?Attach@?$Ptr@VBitmap@Gdiplus@@@Base@@QAEXPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall Ptr__Attach(class Bitmap *) */

void __thiscall Base__Ptr_Gdiplus_Bitmap__Attach(Ptr_Gdiplus_Bitmap *self,Bitmap *param_1)

{
  Bitmap *pBVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  pBVar1 = *(Bitmap **)self;
  if (pBVar1 != param_1) {
    if (pBVar1 != (Bitmap *)0x0) {
      pcVar2 = pBVar1->vftable->_vector_deleting_destructor_;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    *(Bitmap **)self = param_1;
  }
  return;
}

