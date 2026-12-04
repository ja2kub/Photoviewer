// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<Gdiplus__Font>
#include "../types.h"

// ==========================================================================
// Base__Ptr<Gdiplus__Font>::~Ptr<Gdiplus__Font>
// Address: 18004268c   Size: 5 bytes
// Mangled: ??1?$Ptr@VFont@Gdiplus@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__classGdiplus_Font__dtor_Ptr__classGdiplus_Font(void) __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Font__dtor_Ptr__Gdiplus_Font(Ptr__Gdiplus_Font *self)

{
  Release(self);
  return;
}

// ==========================================================================
// Base__Ptr<Gdiplus__Font>::Attach
// Address: 1800428f0   Size: 48 bytes
// Mangled: ?Attach@?$Ptr@VFont@Gdiplus@@@Base@@QEAAXPEAVFont@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl Base__Ptr__classGdiplus_Font__Attach(class Gdiplus__Font * __ptr64)
   __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Font__Attach(Ptr__Gdiplus_Font *self,Font *param_1)

{
  Font *this_00;
  
  this_00 = *(Font **)self;
  if (this_00 != param_1) {
    if (this_00 != (Font *)0x0) {
      Gdiplus__Font___scalar_deleting_destructor_(this_00,(uint)param_1);
    }
    *(Font **)self = param_1;
  }
  return;
}

// ==========================================================================
// Base__Ptr<Gdiplus__Font>::Release
// Address: 180045840   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VFont@Gdiplus@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__Ptr__classGdiplus_Font__Release(void) __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Font__Release(Ptr__Gdiplus_Font *self)

{
  uint in_EDX;
  
  if (*(Font **)self != (Font *)0x0) {
    Gdiplus__Font___scalar_deleting_destructor_(*(Font **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

