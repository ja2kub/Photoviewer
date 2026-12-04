// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DuplicateDetector::LoadFromFile'::::l1
#include "../../types.h"

// ==========================================================================
// `DuplicateDetector::LoadFromFile'::__l1::catch$3
// Address: 180096954   Size: 58 bytes
// ==========================================================================
undefined8
`DuplicateDetector::LoadFromFile'::__l1::catch_3(undefined8 param_1,longlong param_2,int param_3)

{
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  SetCount(*(CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
             **)(param_2 + 0x28),0,param_3);
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

