// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_SupportedFileTypes
#include "../compat.h"

// ==========================================================================
// Base__Ptr_SupportedFileTypes__dtor_Ptr_SupportedFileTypes
// Address: 100430ab   Size: 38 bytes
// Mangled: ??1?$Ptr@VSupportedFileTypes@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<class SupportedFileTypes>dtor_Ptr<class SupportedFileTypes>(void) */

void __thiscall__Base__Ptr_SupportedFileTypes__dtor_Ptr_SupportedFileTypes(Ptr_SupportedFileTypes *self)

{
  SupportedFileTypes *this_00;
  
  this_00 = *(SupportedFileTypes **)self;
  if (this_00 != (SupportedFileTypes *)0x0) {
    SupportedFileTypes__dtor_SupportedFileTypes(this_00);
    operator_delete(this_00,0x854);
    *(undefined4 *)self = 0;
  }
  return;
}

