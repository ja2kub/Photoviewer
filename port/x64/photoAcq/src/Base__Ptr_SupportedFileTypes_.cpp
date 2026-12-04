// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<SupportedFileTypes>
#include "../types.h"

// ==========================================================================
// Base__Ptr<SupportedFileTypes>::~Ptr<SupportedFileTypes>
// Address: 180035150   Size: 57 bytes
// Mangled: ??1?$Ptr@VSupportedFileTypes@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__classSupportedFileTypes__dtor_Ptr__classSupportedFileTypes(void) __ptr64
    */

void __thiscall
Base__Ptr__SupportedFileTypes__dtor_Ptr__SupportedFileTypes(Ptr__SupportedFileTypes *self)

{
  SupportedFileTypes *this_00;
  
  this_00 = *(SupportedFileTypes **)self;
  if (this_00 != (SupportedFileTypes *)0x0) {
    SupportedFileTypes__dtor_SupportedFileTypes(this_00);
    operator_delete__(this_00,0x870);
    *(undefined8 *)self = 0;
  }
  return;
}

