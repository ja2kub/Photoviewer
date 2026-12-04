// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<SupportedFileTypes>
#include "../types.h"

// ==========================================================================
// Base::Ptr<SupportedFileTypes>::~Ptr<SupportedFileTypes>
// Address: 100430ab   Size: 38 bytes
// Mangled: ??1?$Ptr@VSupportedFileTypes@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class SupportedFileTypes>::~Ptr<class SupportedFileTypes>(void) */

void __thiscall
Base::Ptr<SupportedFileTypes>::~Ptr<SupportedFileTypes>(Ptr<SupportedFileTypes> *this)

{
  SupportedFileTypes *this_00;
  
  this_00 = *(SupportedFileTypes **)this;
  if (this_00 != (SupportedFileTypes *)0x0) {
    SupportedFileTypes::~SupportedFileTypes(this_00);
    operator_delete(this_00,0x854);
    *(undefined4 *)this = 0;
  }
  return;
}

