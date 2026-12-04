// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_UserInputInfoBase
#include "../compat.h"

// ==========================================================================
// Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase
// Address: 1001e2ca   Size: 38 bytes
// Mangled: ??1?$Ptr@VUserInputInfoBase@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<class UserInputInfoBase>dtor_Ptr<class UserInputInfoBase>(void) */

void __thiscall Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase(Ptr_UserInputInfoBase *self)

{
  code *pcVar1;
  uint unaff_ESI;
  
  if (*(undefined4 **)self != (undefined4 *)0x0) {
    pcVar1 = *(code **)**(undefined4 **)self;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)self = 0;
  }
  return;
}

