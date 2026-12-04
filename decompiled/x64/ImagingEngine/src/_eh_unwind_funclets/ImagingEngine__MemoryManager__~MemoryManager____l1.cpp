// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::MemoryManager::~MemoryManager'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::MemoryManager::~MemoryManager'::__l1::dtor$0
// Address: 18017d145   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::MemoryManager::~MemoryManager'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::RefCountBase::~RefCountBase(*(RefCountBase **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::MemoryManager::~MemoryManager'::__l1::dtor$1
// Address: 18017d157   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::MemoryManager::~MemoryManager'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::LockableObject::~LockableObject
            ((LockableObject *)(*(longlong *)(param_2 + 0x40) + 0x10));
  return;
}

// ==========================================================================
// `ImagingEngine::MemoryManager::~MemoryManager'::__l1::dtor$2
// Address: 18017d16d   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::MemoryManager::~MemoryManager'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
             (*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}

