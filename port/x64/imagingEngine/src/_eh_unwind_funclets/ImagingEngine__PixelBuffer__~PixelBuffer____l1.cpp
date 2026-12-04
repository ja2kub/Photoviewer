// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__PixelBuffer__dtor_PixelBuffer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__PixelBuffer__dtor_PixelBuffer_dtor$0
// Address: 18017d8cd   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_PixelBuffer_PixelBuffer_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ImagingEngine__MemoryBlock__dtor_MemoryBlock(*(MemoryBlock **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__PixelBuffer__dtor_PixelBuffer_dtor$1
// Address: 18017d8df   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_PixelBuffer_PixelBuffer_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
            ((PtrRef__ImagingEngine_VideoImageWriter *)(*(longlong *)(param_2 + 0x30) + 0x20));
  return;
}

