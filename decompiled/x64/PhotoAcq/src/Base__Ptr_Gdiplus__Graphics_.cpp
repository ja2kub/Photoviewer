// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Gdiplus::Graphics>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Gdiplus::Graphics>::Release
// Address: 180069938   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VGraphics@Gdiplus@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::Ptr<class Gdiplus::Graphics>::Release(void) __ptr64 */

void __thiscall Base::Ptr<Gdiplus::Graphics>::Release(Ptr<Gdiplus::Graphics> *this)

{
  uint in_EDX;
  
  if (*(Graphics **)this != (Graphics *)0x0) {
    Gdiplus::Graphics::_scalar_deleting_destructor_(*(Graphics **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

