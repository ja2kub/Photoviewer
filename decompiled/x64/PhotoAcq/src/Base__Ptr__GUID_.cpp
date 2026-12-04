// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<_GUID>
#include "../types.h"

// ==========================================================================
// Base::Ptr<_GUID>::~Ptr<_GUID>
// Address: 180053d08   Size: 37 bytes
// Mangled: ??1?$Ptr@U_GUID@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<struct _GUID>::~Ptr<struct _GUID>(void) __ptr64 */

void __thiscall Base::Ptr<_GUID>::~Ptr<_GUID>(Ptr<_GUID> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this,0x10);
    *(undefined8 *)this = 0;
  }
  return;
}

