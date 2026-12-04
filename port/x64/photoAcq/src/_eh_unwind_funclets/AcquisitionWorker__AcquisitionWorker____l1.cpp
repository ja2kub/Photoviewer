// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWorker__AcquisitionWorker::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWorker__AcquisitionWorker_dtor$0
// Address: 1800915ca   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWorker_AcquisitionWorker_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoPickerClientWorker__dtor_PhotoPickerClientWorker(*(PhotoPickerClientWorker **)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWorker__AcquisitionWorker_dtor$1
// Address: 1800915dc   Size: 19 bytes
// ==========================================================================
void Gh_AcquisitionWorker_AcquisitionWorker_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CCriticalSection__dtor_CCriticalSection
            ((CCriticalSection *)(*(longlong *)(param_2 + 0x50) + 0x118));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWorker__AcquisitionWorker_dtor$2
// Address: 1800915f5   Size: 19 bytes
// ==========================================================================
void Gh_AcquisitionWorker_AcquisitionWorker_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__dtor_CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem
            ((CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *)
             (*(longlong *)(param_2 + 0x50) + 0x140));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWorker__AcquisitionWorker_dtor$3
// Address: 18009160e   Size: 19 bytes
// ==========================================================================
void Gh_AcquisitionWorker_AcquisitionWorker_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  ATL__CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__dtor_CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent
            ((CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *)
             (*(longlong *)(param_2 + 0x50) + 0x170));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWorker__AcquisitionWorker_dtor$4
// Address: 180091627   Size: 19 bytes
// ==========================================================================
void Gh_AcquisitionWorker_AcquisitionWorker_l1_dtor_4(undefined8 param_1,longlong param_2)

{
  ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__dtor_CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
            ((CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
              *)(*(longlong *)(param_2 + 0x50) + 0x1a0));
  return;
}

