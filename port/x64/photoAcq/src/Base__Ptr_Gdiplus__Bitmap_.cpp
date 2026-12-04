// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<Gdiplus__Bitmap>
#include "../types.h"

// ==========================================================================
// Base__Ptr<Gdiplus__Bitmap>::~Ptr<Gdiplus__Bitmap>
// Address: 18003c078   Size: 5 bytes
// Mangled: ??1?$Ptr@VBitmap@Gdiplus@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__classGdiplus_Bitmap__dtor_Ptr__classGdiplus_Bitmap(void) __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Bitmap__dtor_Ptr__Gdiplus_Bitmap(Ptr__Gdiplus_Bitmap *self)

{
  Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow((Ptr__UserInputStringWindow *)self);
  return;
}

// ==========================================================================
// Base__Ptr<Gdiplus__Bitmap>::Attach
// Address: 180041b74   Size: 59 bytes
// Mangled: ?Attach@?$Ptr@VBitmap@Gdiplus@@@Base@@QEAAXPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__Ptr__classGdiplus_Bitmap__Attach(class Gdiplus__Bitmap * __ptr64)
   __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Bitmap__Attach(Ptr__Gdiplus_Bitmap *self,Bitmap *param_1)

{
  Bitmap *pBVar1;
  
  pBVar1 = *(Bitmap **)self;
  if (pBVar1 != param_1) {
    if (pBVar1 != (Bitmap *)0x0) {
      (*(*(code **)((char *)(pBVar1->vftable) + 0)))(pBVar1,1);
    }
    *(Bitmap **)self = param_1;
  }
  return;
}

