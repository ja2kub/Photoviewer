// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<DataStructs::GroupedDataSet>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<DataStructs::GroupedDataSet>::~PtrRef<DataStructs::GroupedDataSet>
// Address: 180042698   Size: 5 bytes
// Mangled: ??1?$PtrRef@VGroupedDataSet@DataStructs@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrRef<class DataStructs::GroupedDataSet>::~PtrRef<class
   DataStructs::GroupedDataSet>(void) __ptr64 */

void __thiscall
Base::PtrRef<DataStructs::GroupedDataSet>::~PtrRef<DataStructs::GroupedDataSet>
          (PtrRef<DataStructs::GroupedDataSet> *this)

{
  PtrRef<UIControls::IInPlaceEditNotify>::Release((PtrRef<UIControls::IInPlaceEditNotify> *)this);
  return;
}

