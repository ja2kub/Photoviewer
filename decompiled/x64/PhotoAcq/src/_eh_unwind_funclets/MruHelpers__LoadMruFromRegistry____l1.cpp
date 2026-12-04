// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`MruHelpers::LoadMruFromRegistry'::::l1
#include "../../types.h"

// ==========================================================================
// `MruHelpers::LoadMruFromRegistry'::__l1::dtor$1
// Address: 18009477d   Size: 12 bytes
// ==========================================================================
void `MruHelpers::LoadMruFromRegistry'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::
  ~PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>
            ((PtrArray<MiscUtil::DiscreteEventClusterer::ItemData> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `MruHelpers::LoadMruFromRegistry'::__l1::catch$11
// Address: 18009478f   Size: 46 bytes
// ==========================================================================
undefined8 `MruHelpers::LoadMruFromRegistry'::__l1::catch_11(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

