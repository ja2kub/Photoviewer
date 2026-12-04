// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<UserInputInfoBase>
#include "../types.h"

// ==========================================================================
// Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>
// Address: 1001e2ca   Size: 38 bytes
// Mangled: ??1?$Ptr@VUserInputInfoBase@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class UserInputInfoBase>::~Ptr<class UserInputInfoBase>(void) */

void __thiscall Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>(Ptr<UserInputInfoBase> *this)

{
  code *pcVar1;
  uint unaff_ESI;
  
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    pcVar1 = *(code **)**(undefined4 **)this;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)0x1,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)this = 0;
  }
  return;
}

