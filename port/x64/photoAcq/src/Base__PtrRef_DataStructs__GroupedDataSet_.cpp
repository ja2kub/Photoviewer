// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<DataStructs__GroupedDataSet>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<DataStructs__GroupedDataSet>::~PtrRef<DataStructs__GroupedDataSet>
// Address: 180042698   Size: 5 bytes
// Mangled: ??1?$PtrRef@VGroupedDataSet@DataStructs@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrRef__classDataStructs_GroupedDataSet__dtor_PtrRef<class
   DataStructs__GroupedDataSet>(void) __ptr64 */

void __thiscall
Base__PtrRef__DataStructs_GroupedDataSet__dtor_PtrRef__DataStructs_GroupedDataSet
          (PtrRef__DataStructs_GroupedDataSet *self)

{
  PtrRef__UIControls_IInPlaceEditNotify__Release((PtrRef__UIControls_IInPlaceEditNotify *)self);
  return;
}

