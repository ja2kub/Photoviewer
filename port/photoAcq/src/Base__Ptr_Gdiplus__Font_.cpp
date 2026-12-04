// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_Gdiplus_Font
#include "../compat.h"

// ==========================================================================
// Base__Ptr_Gdiplus_Font__dtor_Ptr_Gdiplus_Font
// Address: 1004d13b   Size: 5 bytes
// Mangled: ??1?$Ptr@VFont@Gdiplus@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<class Font>dtor_Ptr<class Font>(void) */

void __thiscall Base__Ptr_Gdiplus_Font__dtor_Ptr_Gdiplus_Font(Ptr_Gdiplus_Font *self)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)self;
  if (puVar1 != (undefined4 *)0x0) {
    GdipDeleteFont(*puVar1);
    GdipFree(puVar1);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__Ptr_Gdiplus_Font__Attach
// Address: 1004d146   Size: 47 bytes
// Mangled: ?Attach@?$Ptr@VFont@Gdiplus@@@Base@@QAEXPAVFont@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall Ptr__Attach(class Font *) */

void __thiscall Base__Ptr_Gdiplus_Font__Attach(Ptr_Gdiplus_Font *self,Font *param_1)

{
  Font *pFVar1;
  
  pFVar1 = *(Font **)self;
  if (pFVar1 != param_1) {
    if (pFVar1 != (Font *)0x0) {
      GdipDeleteFont(*(undefined4 *)pFVar1);
      GdipFree(pFVar1);
    }
    *(Font **)self = param_1;
  }
  return;
}

// ==========================================================================
// Release
// Address: 1004d17b   Size: 33 bytes
// Mangled: ?Release@?$Ptr@VFont@Gdiplus@@@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Ptr__Release(void) */

void __thiscall Base__Ptr_Gdiplus_Font__Release(Ptr_Gdiplus_Font *self)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)self;
  if (puVar1 != (undefined4 *)0x0) {
    GdipDeleteFont(*puVar1);
    GdipFree(puVar1);
    *(undefined4 *)self = 0;
  }
  return;
}

