// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<DataStructs__IGroupedDataSetNotify>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<DataStructs__IGroupedDataSetNotify>::PtrRef<DataStructs__IGroupedDataSetNotify>
// Address: 180042440   Size: 40 bytes
// Mangled: ??0?$PtrRef@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAA@PEAUIGroupedDataSetNotify@DataStructs@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__structDataStructs_IGroupedDataSetNotify__PtrRef<struct
   DataStructs__IGroupedDataSetNotify>(struct DataStructs__IGroupedDataSetNotify * __ptr64) __ptr64
    */

PtrRef__DataStructs_IGroupedDataSetNotify * __thiscall
Base__PtrRef__DataStructs_IGroupedDataSetNotify__PtrRef__DataStructs_IGroupedDataSetNotify
          (PtrRef__DataStructs_IGroupedDataSetNotify *self,PhotoPickerList *param_1)

{
  *(PhotoPickerList **)self = param_1;
  if (param_1 != (PhotoPickerList *)0x0) {
    (*(code *)**(undefined8 **)param_1->pad_0x0)(param_1);
  }
  return self;
}

