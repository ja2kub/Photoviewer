// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<_ACL>
#include "../types.h"

// ==========================================================================
// Base__Ptr<_ACL>::~Ptr<_ACL>
// Address: 18002ef34   Size: 37 bytes
// Mangled: ??1?$Ptr@U_ACL@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__struct_ACL__dtor_Ptr__struct_ACL(void) __ptr64 */

void __thiscall Base__Ptr__ACL__dtor_Ptr__ACL(Ptr__ACL *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete__(*(void **)self,8);
    *(undefined8 *)self = 0;
  }
  return;
}

