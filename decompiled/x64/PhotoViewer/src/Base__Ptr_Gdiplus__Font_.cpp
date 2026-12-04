// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Gdiplus::Font>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Gdiplus::Font>::Release
// Address: 180029bb8   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VFont@Gdiplus@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::Ptr<class Gdiplus::Font>::Release(void) __ptr64 */

void __thiscall Base::Ptr<Gdiplus::Font>::Release(Ptr<Gdiplus::Font> *this)

{
  uint in_EDX;
  
  if (*(Font **)this != (Font *)0x0) {
    Gdiplus::Font::_scalar_deleting_destructor_(*(Font **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::Ptr<Gdiplus::Font>::Attach
// Address: 18007aed0   Size: 48 bytes
// Mangled: ?Attach@?$Ptr@VFont@Gdiplus@@@Base@@QEAAXPEAVFont@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl Base::Ptr<class Gdiplus::Font>::Attach(class Gdiplus::Font * __ptr64)
   __ptr64 */

void __thiscall Base::Ptr<Gdiplus::Font>::Attach(Ptr<Gdiplus::Font> *this,Font *param_1)

{
  Font *this_00;
  
  this_00 = *(Font **)this;
  if (this_00 != param_1) {
    if (this_00 != (Font *)0x0) {
      Gdiplus::Font::_scalar_deleting_destructor_(this_00,(uint)param_1);
    }
    *(Font **)this = param_1;
  }
  return;
}

