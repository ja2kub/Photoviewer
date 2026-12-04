// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<_GUID>
#include "../types.h"

// ==========================================================================
// Base::Ptr<_GUID>::~Ptr<_GUID>
// Address: 100598df   Size: 26 bytes
// Mangled: ??1?$Ptr@U_GUID@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<struct _GUID>::~Ptr<struct _GUID>(void) */

void __thiscall Base::Ptr<_GUID>::~Ptr<_GUID>(Ptr<_GUID> *this)

{
  if (*(int *)this != 0) {
    operator_delete(*(void **)this,0x10);
    *(undefined4 *)this = 0;
  }
  return;
}

