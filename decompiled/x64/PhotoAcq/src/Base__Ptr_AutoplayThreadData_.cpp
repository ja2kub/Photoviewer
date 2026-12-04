// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<AutoplayThreadData>
#include "../types.h"

// ==========================================================================
// Base::Ptr<AutoplayThreadData>::~Ptr<AutoplayThreadData>
// Address: 180006810   Size: 61 bytes
// Mangled: ??1?$Ptr@UAutoplayThreadData@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<struct AutoplayThreadData>::~Ptr<struct AutoplayThreadData>(void)
   __ptr64 */

void __thiscall
Base::Ptr<AutoplayThreadData>::~Ptr<AutoplayThreadData>(Ptr<AutoplayThreadData> *this)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)this;
  if (plVar1 != (longlong *)0x0) {
    ATL::CStringData::Release((CStringData *)(*plVar1 + -0x18));
    operator_delete__(plVar1,8);
    *(undefined8 *)this = 0;
  }
  return;
}

