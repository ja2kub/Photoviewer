// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<AutoplayThreadData>
#include "../types.h"

// ==========================================================================
// Base::Ptr<AutoplayThreadData>::Ptr<AutoplayThreadData>
// Address: 10014bda   Size: 16 bytes
// Mangled: ??0?$Ptr@UAutoplayThreadData@@@Base@@QAE@PAUAutoplayThreadData@@@Z
// ==========================================================================
/* public: __thiscall Base::Ptr<struct AutoplayThreadData>::Ptr<struct AutoplayThreadData>(struct
   AutoplayThreadData *) */

Ptr<AutoplayThreadData> * __thiscall
Base::Ptr<AutoplayThreadData>::Ptr<AutoplayThreadData>
          (Ptr<AutoplayThreadData> *this,AutoplayThreadData *param_1)

{
  *(AutoplayThreadData **)this = param_1;
  return this;
}

// ==========================================================================
// Base::Ptr<AutoplayThreadData>::~Ptr<AutoplayThreadData>
// Address: 10014bf0   Size: 38 bytes
// Mangled: ??1?$Ptr@UAutoplayThreadData@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<struct AutoplayThreadData>::~Ptr<struct AutoplayThreadData>(void) */

void __thiscall
Base::Ptr<AutoplayThreadData>::~Ptr<AutoplayThreadData>(Ptr<AutoplayThreadData> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    ATL::CStringData::Release((CStringData *)(*piVar1 + -0x10));
    operator_delete(piVar1,4);
    *(undefined4 *)this = 0;
  }
  return;
}

