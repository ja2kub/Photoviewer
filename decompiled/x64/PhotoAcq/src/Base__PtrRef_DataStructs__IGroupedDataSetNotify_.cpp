// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<DataStructs::IGroupedDataSetNotify>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<DataStructs::IGroupedDataSetNotify>::PtrRef<DataStructs::IGroupedDataSetNotify>
// Address: 180042440   Size: 40 bytes
// Mangled: ??0?$PtrRef@UIGroupedDataSetNotify@DataStructs@@@Base@@QEAA@PEAUIGroupedDataSetNotify@DataStructs@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<struct DataStructs::IGroupedDataSetNotify>::PtrRef<struct
   DataStructs::IGroupedDataSetNotify>(struct DataStructs::IGroupedDataSetNotify * __ptr64) __ptr64
    */

PtrRef<DataStructs::IGroupedDataSetNotify> * __thiscall
Base::PtrRef<DataStructs::IGroupedDataSetNotify>::PtrRef<DataStructs::IGroupedDataSetNotify>
          (PtrRef<DataStructs::IGroupedDataSetNotify> *this,PhotoPickerList *param_1)

{
  *(PhotoPickerList **)this = param_1;
  if (param_1 != (PhotoPickerList *)0x0) {
    (*(code *)**(undefined8 **)param_1->pad_0x0)(param_1);
  }
  return this;
}

