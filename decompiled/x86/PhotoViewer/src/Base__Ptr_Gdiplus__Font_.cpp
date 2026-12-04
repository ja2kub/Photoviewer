// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Gdiplus::Font>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Gdiplus::Font>::Attach
// Address: 1006ecac   Size: 47 bytes
// Mangled: ?Attach@?$Ptr@VFont@Gdiplus@@@Base@@QAEXPAVFont@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall Base::Ptr<class Gdiplus::Font>::Attach(class Gdiplus::Font *) */

void __thiscall Base::Ptr<Gdiplus::Font>::Attach(Ptr<Gdiplus::Font> *this,Font *param_1)

{
  Font *pFVar1;
  
  pFVar1 = *(Font **)this;
  if (pFVar1 != param_1) {
    if (pFVar1 != (Font *)0x0) {
      GdipDeleteFont(*(undefined4 *)pFVar1);
      GdipFree(pFVar1);
    }
    *(Font **)this = param_1;
  }
  return;
}

// ==========================================================================
// Base::Ptr<Gdiplus::Font>::Release
// Address: 1006ece1   Size: 33 bytes
// Mangled: ?Release@?$Ptr@VFont@Gdiplus@@@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Base::Ptr<class Gdiplus::Font>::Release(void) */

void __thiscall Base::Ptr<Gdiplus::Font>::Release(Ptr<Gdiplus::Font> *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (puVar1 != (undefined4 *)0x0) {
    GdipDeleteFont(*puVar1);
    GdipFree(puVar1);
    *(undefined4 *)this = 0;
  }
  return;
}

