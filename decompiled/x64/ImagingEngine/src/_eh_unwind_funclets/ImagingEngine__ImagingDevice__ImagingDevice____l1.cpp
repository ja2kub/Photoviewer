// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImagingDevice::ImagingDevice'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor$0
// Address: 18017d183   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x50),0xb8);
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor$1
// Address: 18017d1a7   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::Ptr<ImagingEngine::MemoryBlock>::Release
            (*(Ptr<ImagingEngine::MemoryBlock> **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor$2
// Address: 18017d1b9   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x50),0x80);
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor$3
// Address: 18017d1dd   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)(*(longlong *)(param_2 + 0x40) + 8));
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor$4
// Address: 18017d1f3   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(*(longlong *)(param_2 + 0x40) + 0x10));
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor$0
// Address: 18017d209   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x38),0x78);
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor$1
// Address: 18017d22d   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::Ptr<ImagingEngine::MemoryBlock>::Release
            (*(Ptr<ImagingEngine::MemoryBlock> **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor$2
// Address: 18017d23f   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)(*(longlong *)(param_2 + 0x30) + 8));
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor$3
// Address: 18017d255   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::ImagingDevice'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(*(longlong *)(param_2 + 0x30) + 0x10));
  return;
}

