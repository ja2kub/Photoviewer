// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<_ACL>
#include "../types.h"

// ==========================================================================
// Base::Ptr<_ACL>::~Ptr<_ACL>
// Address: 1003eed9   Size: 26 bytes
// Mangled: ??1?$Ptr@U_ACL@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<struct _ACL>::~Ptr<struct _ACL>(void) */

void __thiscall Base::Ptr<_ACL>::~Ptr<_ACL>(Ptr<_ACL> *this)

{
  if (*(int *)this != 0) {
    operator_delete(*(void **)this,8);
    *(undefined4 *)this = 0;
  }
  return;
}

