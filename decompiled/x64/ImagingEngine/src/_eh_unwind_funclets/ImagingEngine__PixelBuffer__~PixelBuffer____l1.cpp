// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::PixelBuffer::~PixelBuffer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::PixelBuffer::~PixelBuffer'::__l1::dtor$0
// Address: 18017d8cd   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::PixelBuffer::~PixelBuffer'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ImagingEngine::MemoryBlock::~MemoryBlock(*(MemoryBlock **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::PixelBuffer::~PixelBuffer'::__l1::dtor$1
// Address: 18017d8df   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::PixelBuffer::~PixelBuffer'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
            ((PtrRef<ImagingEngine::VideoImageWriter> *)(*(longlong *)(param_2 + 0x30) + 0x20));
  return;
}

