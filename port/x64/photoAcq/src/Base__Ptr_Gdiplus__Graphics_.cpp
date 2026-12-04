// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<Gdiplus__Graphics>
#include "../types.h"

// ==========================================================================
// Base__Ptr<Gdiplus__Graphics>::Release
// Address: 180069938   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VGraphics@Gdiplus@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__Ptr__classGdiplus_Graphics__Release(void) __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Graphics__Release(Ptr__Gdiplus_Graphics *self)

{
  uint in_EDX;
  
  if (*(Graphics **)self != (Graphics *)0x0) {
    Gdiplus__Graphics___scalar_deleting_destructor_(*(Graphics **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

