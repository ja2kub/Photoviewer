// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_Gdiplus_Pen
#include "../compat.h"

// ==========================================================================
// Base__Ptr_Gdiplus_Pen__dtor_Ptr_Gdiplus_Pen
// Address: 1006a80f   Size: 33 bytes
// Mangled: ??1?$Ptr@VPen@Gdiplus@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<class Pen>dtor_Ptr<class Pen>(void) */

void __thiscall Base__Ptr_Gdiplus_Pen__dtor_Ptr_Gdiplus_Pen(Ptr_Gdiplus_Pen *self)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)self;
  if (puVar1 != (undefined4 *)0x0) {
    GdipDeletePen(*puVar1);
    GdipFree(puVar1);
    *(undefined4 *)self = 0;
  }
  return;
}

