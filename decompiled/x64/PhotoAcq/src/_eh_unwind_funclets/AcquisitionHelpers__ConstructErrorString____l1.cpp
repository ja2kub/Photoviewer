// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionHelpers::ConstructErrorString'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionHelpers::ConstructErrorString'::__l1::dtor$2
// Address: 180090c8b   Size: 14 bytes
// ==========================================================================
void `AcquisitionHelpers::ConstructErrorString'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180090c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `AcquisitionHelpers::ConstructErrorString'::__l1::dtor$0
// Address: 180092a1e   Size: 12 bytes
// ==========================================================================
void `AcquisitionHelpers::ConstructErrorString'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrHeap<unsigned_short,ATL::CLocalAllocator>::~PtrHeap<unsigned_short,ATL::CLocalAllocator>
            ((PtrHeap<unsigned_short,ATL::CLocalAllocator> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `AcquisitionHelpers::ConstructErrorString'::__l1::catch$10
// Address: 180092a30   Size: 68 bytes
// ==========================================================================
undefined8
`AcquisitionHelpers::ConstructErrorString'::__l1::catch_10(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

