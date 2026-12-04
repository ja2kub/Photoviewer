// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__MemoryManager__dtor_MemoryManager::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__MemoryManager__dtor_MemoryManager_dtor$0
// Address: 18017d145   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_MemoryManager_MemoryManager_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base__RefCountBase__dtor_RefCountBase(*(RefCountBase **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__MemoryManager__dtor_MemoryManager_dtor$1
// Address: 18017d157   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_MemoryManager_MemoryManager_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__LockableObject__dtor_LockableObject
            ((LockableObject *)(*(longlong *)(param_2 + 0x40) + 0x10));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__MemoryManager__dtor_MemoryManager_dtor$2
// Address: 18017d16d   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_MemoryManager_MemoryManager_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)
             (*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}

