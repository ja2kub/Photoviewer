// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_ACL
#include "../compat.h"

// ==========================================================================
// Base__Ptr_ACL__dtor_Ptr_ACL
// Address: 1003eed9   Size: 26 bytes
// Mangled: ??1?$Ptr@U_ACL@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<struct _ACL>dtor_Ptr<struct _ACL>(void) */

void __thiscall Base__Ptr_ACL__dtor_Ptr_ACL(Ptr_ACL *self)

{
  if (*(int *)self != 0) {
    operator_delete(*(void **)self,8);
    *(undefined4 *)self = 0;
  }
  return;
}

