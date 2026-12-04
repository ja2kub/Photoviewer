// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_MiscUtil__DiscreteEventClusterer__Cluster::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_MiscUtil__DiscreteEventClusterer__Cluster_dtor$0
// Address: 1800969ca   Size: 12 bytes
// ==========================================================================
void Gh_MiscUtil_DiscreteEventClusterer_Cluster_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__PtrArray__MiscUtil_DiscreteEventClusterer_ItemData__dtor_PtrArray__MiscUtil_DiscreteEventClusterer_ItemData
            ((PtrArray__MiscUtil_DiscreteEventClusterer_ItemData *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_MiscUtil__DiscreteEventClusterer__Cluster_dtor$1
// Address: 1800969dc   Size: 31 bytes
// ==========================================================================
void Gh_MiscUtil_DiscreteEventClusterer_Cluster_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x78));
  return;
}

