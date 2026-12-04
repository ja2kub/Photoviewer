// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs__GroupedDataSet__GroupInfo
#include "../types.h"

// ==========================================================================
// DataStructs__GroupedDataSet__GroupInfo__dtor_GroupInfo
// Address: 18008bbfc   Size: 36 bytes
// Mangled: ??1GroupInfo@GroupedDataSet@DataStructs@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DataStructs__GroupedDataSet__GroupInfo__dtor_GroupInfo(void) __ptr64 */

void __thiscall DataStructs__GroupedDataSet__GroupInfo__dtor_GroupInfo(GroupInfo *self)

{
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)&self->field_0x18);
  ATL__CStringData__Release((CStringData *)(self->field_0x10 + -0x18));
  return;
}

