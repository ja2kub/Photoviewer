// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquire::EnumResults'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquire::EnumResults'::__l1::dtor$0
// Address: 180092e8a   Size: 12 bytes
// ==========================================================================
void `PhotoAcquire::EnumResults'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `PhotoAcquire::EnumResults'::__l1::dtor$1
// Address: 180092e9c   Size: 14 bytes
// ==========================================================================
void `PhotoAcquire::EnumResults'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180092ea3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `PhotoAcquire::EnumResults'::__l1::catch$5
// Address: 180092eb5   Size: 68 bytes
// ==========================================================================
undefined8 `PhotoAcquire::EnumResults'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0xb0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

