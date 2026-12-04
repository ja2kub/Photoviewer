// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<_GUID>
#include "../types.h"

// ==========================================================================
// Base__Ptr<_GUID>::~Ptr<_GUID>
// Address: 180053d08   Size: 37 bytes
// Mangled: ??1?$Ptr@U_GUID@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__struct_GUID__dtor_Ptr__struct_GUID(void) __ptr64 */

void __thiscall Base__Ptr__GUID__dtor_Ptr__GUID(Ptr__GUID *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete__(*(void **)self,0x10);
    *(undefined8 *)self = 0;
  }
  return;
}

