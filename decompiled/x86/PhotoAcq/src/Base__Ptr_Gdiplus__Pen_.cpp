// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Gdiplus::Pen>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Gdiplus::Pen>::~Ptr<Gdiplus::Pen>
// Address: 1006a80f   Size: 33 bytes
// Mangled: ??1?$Ptr@VPen@Gdiplus@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class Gdiplus::Pen>::~Ptr<class Gdiplus::Pen>(void) */

void __thiscall Base::Ptr<Gdiplus::Pen>::~Ptr<Gdiplus::Pen>(Ptr<Gdiplus::Pen> *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (puVar1 != (undefined4 *)0x0) {
    GdipDeletePen(*puVar1);
    GdipFree(puVar1);
    *(undefined4 *)this = 0;
  }
  return;
}

