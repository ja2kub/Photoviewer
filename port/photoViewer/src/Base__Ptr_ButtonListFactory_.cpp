// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr_ButtonListFactory
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 10066688   Size: 38 bytes
// Mangled: ??1?$Ptr@VButtonListFactory@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_Ptr(void) */

void __thiscall Base__Ptr_ButtonListFactory__dtor_Ptr_ButtonListFactory(Ptr_ButtonListFactory *self)

{
  ButtonListFactory *this_00;
  
  this_00 = *(ButtonListFactory **)self;
  if (this_00 != (ButtonListFactory *)0x0) {
    ButtonListFactory__dtor_ButtonListFactory(this_00);
    operator_delete(this_00,0xd44);
    *(undefined4 *)self = 0;
  }
  return;
}


