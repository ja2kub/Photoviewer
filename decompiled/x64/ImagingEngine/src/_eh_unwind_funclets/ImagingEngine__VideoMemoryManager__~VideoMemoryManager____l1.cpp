// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::VideoMemoryManager::~VideoMemoryManager'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::VideoMemoryManager::~VideoMemoryManager'::__l1::dtor$0
// Address: 18017d71a   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::VideoMemoryManager::~VideoMemoryManager'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::MemoryManager::~MemoryManager(*(MemoryManager **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::VideoMemoryManager::~VideoMemoryManager'::__l1::dtor$1
// Address: 18017d72c   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::VideoMemoryManager::~VideoMemoryManager'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
  ::
  ~CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
            ((CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
              *)(*(longlong *)(param_2 + 0x30) + 0x58));
  return;
}

