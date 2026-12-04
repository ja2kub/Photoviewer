// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs::GroupedDataSet::GroupInfo
#include "../types.h"

// ==========================================================================
// DataStructs::GroupedDataSet::GroupInfo::~GroupInfo
// Address: 18008bbfc   Size: 36 bytes
// Mangled: ??1GroupInfo@GroupedDataSet@DataStructs@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DataStructs::GroupedDataSet::GroupInfo::~GroupInfo(void) __ptr64 */

void __thiscall DataStructs::GroupedDataSet::GroupInfo::~GroupInfo(GroupInfo *this)

{
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)&this->field_0x18);
  ATL::CStringData::Release((CStringData *)(this->field_0x10 + -0x18));
  return;
}

