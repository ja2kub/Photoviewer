// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ButtonListFactory>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ButtonListFactory>::~Ptr<ButtonListFactory>
// Address: 10066688   Size: 38 bytes
// Mangled: ??1?$Ptr@VButtonListFactory@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ButtonListFactory>::~Ptr<class ButtonListFactory>(void) */

void __thiscall Base::Ptr<ButtonListFactory>::~Ptr<ButtonListFactory>(Ptr<ButtonListFactory> *this)

{
  ButtonListFactory *this_00;
  
  this_00 = *(ButtonListFactory **)this;
  if (this_00 != (ButtonListFactory *)0x0) {
    ButtonListFactory::~ButtonListFactory(this_00);
    operator_delete(this_00,0xd44);
    *(undefined4 *)this = 0;
  }
  return;
}

