// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<Gdiplus__Bitmap>
#include "../types.h"

// ==========================================================================
// Base__Ptr__Gdiplus_Bitmap__Attach
// Address: 180027ddc   Size: 59 bytes
// Mangled: ?Attach@?$Ptr@VBitmap@Gdiplus@@@Base@@QEAAXPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__Ptr__class_Gdiplus_Bitmap__Attach(class Gdiplus__Bitmap * __ptr64)
   __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Bitmap__Attach(Ptr__Gdiplus_Bitmap *self,Bitmap *param_1)

{
  Bitmap *pBVar1;
  
  pBVar1 = *(Bitmap **)self;
  if (pBVar1 != param_1) {
    if (pBVar1 != (Bitmap *)0x0) {
      ((code *)pBVar1->vftable->_vector_deleting_destructor_)(pBVar1,1);
    }
    *(Bitmap **)self = param_1;
  }
  return;
}

// ==========================================================================
// Base__Ptr__Gdiplus_Bitmap__Release
// Address: 180029154   Size: 43 bytes
// Mangled: ?Release@?$Ptr@VBitmap@Gdiplus@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__Ptr__class_Gdiplus_Bitmap__Release(void) __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Bitmap__Release(Ptr__Gdiplus_Bitmap *self)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)self;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__Ptr__Gdiplus_Bitmap__~Ptr<Gdiplus__Bitmap>
// Address: 180036864   Size: 5 bytes
// Mangled: ??1?$Ptr@VBitmap@Gdiplus@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__class_Gdiplus_Bitmap__dtor_Ptr__class_Gdiplus_Bitmap(void) __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Bitmap__dtor_Ptr__Gdiplus_Bitmap(Ptr__Gdiplus_Bitmap *self)

{
  Base__Ptr__Gdiplus_Bitmap__Release(self);
  return;
}

