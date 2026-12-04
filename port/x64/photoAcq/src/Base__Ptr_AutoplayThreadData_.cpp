// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<AutoplayThreadData>
#include "../types.h"

// ==========================================================================
// Base__Ptr<AutoplayThreadData>::~Ptr<AutoplayThreadData>
// Address: 180006810   Size: 61 bytes
// Mangled: ??1?$Ptr@UAutoplayThreadData@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__structAutoplayThreadData__dtor_Ptr__structAutoplayThreadData(void)
   __ptr64 */

void __thiscall
Base__Ptr__AutoplayThreadData__dtor_Ptr__AutoplayThreadData(Ptr__AutoplayThreadData *self)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)self;
  if (plVar1 != (longlong *)0x0) {
    ATL__CStringData__Release((CStringData *)(*plVar1 + -0x18));
    operator_delete__(plVar1,8);
    *(undefined8 *)self = 0;
  }
  return;
}

