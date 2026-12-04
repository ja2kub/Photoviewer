// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Gdiplus::Bitmap>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Gdiplus::Bitmap>::Attach
// Address: 180027ddc   Size: 59 bytes
// Mangled: ?Attach@?$Ptr@VBitmap@Gdiplus@@@Base@@QEAAXPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::Ptr<class Gdiplus::Bitmap>::Attach(class Gdiplus::Bitmap * __ptr64)
   __ptr64 */

void __thiscall Base::Ptr<Gdiplus::Bitmap>::Attach(Ptr<Gdiplus::Bitmap> *this,Bitmap *param_1)

{
  Bitmap *pBVar1;
  
  pBVar1 = *(Bitmap **)this;
  if (pBVar1 != param_1) {
    if (pBVar1 != (Bitmap *)0x0) {
      (*pBVar1->vftable->_vector_deleting_destructor_)(pBVar1,1);
    }
    *(Bitmap **)this = param_1;
  }
  return;
}

// ==========================================================================
// Base::Ptr<Gdiplus::Bitmap>::Release
// Address: 180029154   Size: 43 bytes
// Mangled: ?Release@?$Ptr@VBitmap@Gdiplus@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::Ptr<class Gdiplus::Bitmap>::Release(void) __ptr64 */

void __thiscall Base::Ptr<Gdiplus::Bitmap>::Release(Ptr<Gdiplus::Bitmap> *this)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)this;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>
// Address: 180036864   Size: 5 bytes
// Mangled: ??1?$Ptr@VBitmap@Gdiplus@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class Gdiplus::Bitmap>::~Ptr<class Gdiplus::Bitmap>(void) __ptr64 */

void __thiscall Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>(Ptr<Gdiplus::Bitmap> *this)

{
  Release(this);
  return;
}

