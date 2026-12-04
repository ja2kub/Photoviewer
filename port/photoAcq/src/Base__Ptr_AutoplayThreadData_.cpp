// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_AutoplayThreadData
#include "../compat.h"

// ==========================================================================
// Ptr_AutoplayThreadData
// Address: 10014bda   Size: 16 bytes
// Mangled: ??0?$Ptr@UAutoplayThreadData@@@Base@@QAE@PAUAutoplayThreadData@@@Z
// ==========================================================================
/* public: __thiscall Ptr<struct AutoplayThreadData>Ptr<struct AutoplayThreadData>(struct
   AutoplayThreadData *) */

Ptr_AutoplayThreadData * __thiscall
Base__Ptr_AutoplayThreadData__Ptr_AutoplayThreadData
          (Ptr_AutoplayThreadData *self,AutoplayThreadData *param_1)

{
  *(AutoplayThreadData **)self = param_1;
  return self;
}

// ==========================================================================
// Base__Ptr_AutoplayThreadData__dtor_Ptr_AutoplayThreadData
// Address: 10014bf0   Size: 38 bytes
// Mangled: ??1?$Ptr@UAutoplayThreadData@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Ptr<struct AutoplayThreadData>dtor_Ptr<struct AutoplayThreadData>(void) */

void __thiscall__Base__Ptr_AutoplayThreadData__dtor_Ptr_AutoplayThreadData(Ptr_AutoplayThreadData *self)

{
  int *piVar1;
  
  piVar1 = *(int **)self;
  if (piVar1 != (int *)0x0) {
    ATL_CStringData_Release((CStringData *)(*piVar1 + -0x10));
    operator_delete(piVar1,4);
    *(undefined4 *)self = 0;
  }
  return;
}

