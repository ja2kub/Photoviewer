// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`MiscUtil::DiscreteEventClusterer::Cluster'::::l1
#include "../../types.h"

// ==========================================================================
// `MiscUtil::DiscreteEventClusterer::Cluster'::__l1::dtor$0
// Address: 1800969ca   Size: 12 bytes
// ==========================================================================
void `MiscUtil::DiscreteEventClusterer::Cluster'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::
  ~PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>
            ((PtrArray<MiscUtil::DiscreteEventClusterer::ItemData> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `MiscUtil::DiscreteEventClusterer::Cluster'::__l1::dtor$1
// Address: 1800969dc   Size: 31 bytes
// ==========================================================================
void `MiscUtil::DiscreteEventClusterer::Cluster'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x78));
  return;
}

