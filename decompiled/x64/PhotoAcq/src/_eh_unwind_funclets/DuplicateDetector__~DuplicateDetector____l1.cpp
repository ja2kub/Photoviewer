// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DuplicateDetector::~DuplicateDetector'::::l1
#include "../../types.h"

// ==========================================================================
// `DuplicateDetector::~DuplicateDetector'::__l1::dtor$0
// Address: 180096708   Size: 12 bytes
// ==========================================================================
void `DuplicateDetector::~DuplicateDetector'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            (*(CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `DuplicateDetector::~DuplicateDetector'::__l1::dtor$1
// Address: 18009671a   Size: 16 bytes
// ==========================================================================
void `DuplicateDetector::~DuplicateDetector'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::
  ~CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>
            ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
             (*(longlong *)(param_2 + 0x40) + 0x20));
  return;
}

// ==========================================================================
// `DuplicateDetector::~DuplicateDetector'::__l1::dtor$2
// Address: 180096730   Size: 16 bytes
// ==========================================================================
void `DuplicateDetector::~DuplicateDetector'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(*(longlong *)(param_2 + 0x40) + 0x70));
  return;
}

