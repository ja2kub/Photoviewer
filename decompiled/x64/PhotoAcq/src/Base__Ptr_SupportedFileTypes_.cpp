// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<SupportedFileTypes>
#include "../types.h"

// ==========================================================================
// Base::Ptr<SupportedFileTypes>::~Ptr<SupportedFileTypes>
// Address: 180035150   Size: 57 bytes
// Mangled: ??1?$Ptr@VSupportedFileTypes@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class SupportedFileTypes>::~Ptr<class SupportedFileTypes>(void) __ptr64
    */

void __thiscall
Base::Ptr<SupportedFileTypes>::~Ptr<SupportedFileTypes>(Ptr<SupportedFileTypes> *this)

{
  SupportedFileTypes *this_00;
  
  this_00 = *(SupportedFileTypes **)this;
  if (this_00 != (SupportedFileTypes *)0x0) {
    SupportedFileTypes::~SupportedFileTypes(this_00);
    operator_delete__(this_00,0x870);
    *(undefined8 *)this = 0;
  }
  return;
}

