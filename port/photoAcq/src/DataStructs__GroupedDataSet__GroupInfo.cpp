// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GroupInfo
#include "../compat.h"

// ==========================================================================
// DataStructs__GroupedDataSet__GroupInfo__dtor_GroupInfo
// Address: 10087810   Size: 25 bytes
// Mangled: ??1GroupInfo@GroupedDataSet@DataStructs@@QAE@XZ
// ==========================================================================
/* public: __thiscall DataStructs__GroupedDataSet__GroupInfo__dtor_GroupInfo(void) */

void __thiscall DataStructs__GroupedDataSet__GroupInfo__dtor_GroupInfo(GroupInfo *self)

{
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__dtor_CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData((CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
              *)((int)&self->field_0x8 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x8 + -0x10));
  return;
}

