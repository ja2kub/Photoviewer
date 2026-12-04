// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PHOTOBASE.DLL::Base::Exception
#include "../compat.h"

// ==========================================================================
// PHOTOBASE.DLL::Base::(void (*)(void))0
// Address: 1007b610   Size: 6 bytes   [thunk]
// ==========================================================================
/* public: virtual __thiscall Base__Exception__dtor_Exception(void) */

void __thiscall Base__Exception__dtor_Exception(Exception *self)

{
                    /* WARNING: Could not recover jumptable at 0x1007b610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dtor_Exception(self);
  return;
}

// ==========================================================================
// PHOTOBASE.DLL::Base::Exception::Exception
// Address: 1007b630   Size: 6 bytes   [thunk]
// ==========================================================================
/* public: __thiscall Base__Exception__Exception(class Base::Exception const &) */

void __thiscall Base__Exception__Exception(Exception *self,Exception *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x1007b630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GhidraCall_Exception(self,param_1);
  return;
}


