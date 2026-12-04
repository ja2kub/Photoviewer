// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::LargeMultiResImage::Init'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::Init'::__l1::dtor$0
// Address: 18017c044   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::Init'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x70),0x68);
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::Init'::__l1::dtor$1
// Address: 18017c068   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::Init'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::LockableObject::~LockableObject
            ((LockableObject *)(*(longlong *)(param_2 + 0x70) + 0x10));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::Init'::__l1::dtor$2
// Address: 18017c07e   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::Init'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::RefCountBase::~RefCountBase(*(RefCountBase **)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::Init'::__l1::dtor$3
// Address: 18017c090   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::Init'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)(*(longlong *)(param_2 + 0x70) + 0x58));
  return;
}

