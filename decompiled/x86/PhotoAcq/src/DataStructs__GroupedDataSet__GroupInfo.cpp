// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DataStructs::GroupedDataSet::GroupInfo
#include "../types.h"

// ==========================================================================
// DataStructs::GroupedDataSet::GroupInfo::~GroupInfo
// Address: 10087810   Size: 25 bytes
// Mangled: ??1GroupInfo@GroupedDataSet@DataStructs@@QAE@XZ
// ==========================================================================
/* public: __thiscall DataStructs::GroupedDataSet::GroupInfo::~GroupInfo(void) */

void __thiscall DataStructs::GroupedDataSet::GroupInfo::~GroupInfo(GroupInfo *this)

{
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  ~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              *)((int)&this->field_0x8 + 4));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x8 + -0x10));
  return;
}

