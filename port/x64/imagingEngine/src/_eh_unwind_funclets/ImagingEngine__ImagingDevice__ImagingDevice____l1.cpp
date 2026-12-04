// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice_dtor$0
// Address: 18017d183   Size: 29 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_ImagingDevice_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x50),0xb8);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice_dtor$1
// Address: 18017d1a7   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_ImagingDevice_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__Ptr__ImagingEngine_MemoryBlock__Release
            (*(Ptr__ImagingEngine_MemoryBlock **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice_dtor$2
// Address: 18017d1b9   Size: 29 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_ImagingDevice_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x50),0x80);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice_dtor$3
// Address: 18017d1dd   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_ImagingDevice_l1_dtor_3
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)(*(longlong *)(param_2 + 0x40) + 8));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice_dtor$4
// Address: 18017d1f3   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_ImagingDevice_l1_dtor_4
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(*(longlong *)(param_2 + 0x40) + 0x10));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice_dtor$0
// Address: 18017d209   Size: 29 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_ImagingDevice_l1_dtor_0_18017d209
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x38),0x78);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice_dtor$1
// Address: 18017d22d   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_ImagingDevice_l1_dtor_1_18017d22d
               (undefined8 param_1,longlong param_2)

{
  Base__Ptr__ImagingEngine_MemoryBlock__Release
            (*(Ptr__ImagingEngine_MemoryBlock **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice_dtor$2
// Address: 18017d23f   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_ImagingDevice_l1_dtor_2_18017d23f
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)(*(longlong *)(param_2 + 0x30) + 8));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__ImagingDevice_dtor$3
// Address: 18017d255   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_ImagingDevice_l1_dtor_3_18017d255
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(*(longlong *)(param_2 + 0x30) + 0x10));
  return;
}

