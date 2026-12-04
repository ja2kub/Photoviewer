// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_GUID
#include "../compat.h"

// ==========================================================================
// Base__Ptr_GUID__dtor_Ptr_GUID
// Address: 100598df   Size: 26 bytes
// Mangled: ??1?$Ptr@U_GUID@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<struct _GUID>dtor_Ptr<struct _GUID>(void) */

void __thiscall Base__Ptr_GUID__dtor_Ptr_GUID(Ptr_GUID *self)

{
  if (*(int *)self != 0) {
    operator_delete(*(void **)self,0x10);
    *(undefined4 *)self = 0;
  }
  return;
}

