// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<_ACL>
#include "../types.h"

// ==========================================================================
// Base::Ptr<_ACL>::~Ptr<_ACL>
// Address: 18002ef34   Size: 37 bytes
// Mangled: ??1?$Ptr@U_ACL@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<struct _ACL>::~Ptr<struct _ACL>(void) __ptr64 */

void __thiscall Base::Ptr<_ACL>::~Ptr<_ACL>(Ptr<_ACL> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this,8);
    *(undefined8 *)this = 0;
  }
  return;
}

