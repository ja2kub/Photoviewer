// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::LargeMultiResImage::LargeMultiResImage'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::LargeMultiResImage'::__l1::dtor$0
// Address: 18017bfdb   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::LargeMultiResImage'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::RefCountBase::~RefCountBase(*(RefCountBase **)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::LargeMultiResImage'::__l1::dtor$1
// Address: 18017bfed   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::LargeMultiResImage'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)(*(longlong *)(param_2 + 0x50) + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::LargeMultiResImage'::__l1::dtor$2
// Address: 18017c003   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::LargeMultiResImage'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::LockableObject::~LockableObject
            ((LockableObject *)(*(longlong *)(param_2 + 0x50) + 0x38));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::LargeMultiResImage'::__l1::dtor$3
// Address: 18017c019   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::LargeMultiResImage'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes
            ((SimpleColorProfileBytes *)(*(longlong *)(param_2 + 0x50) + 0x80));
  return;
}

