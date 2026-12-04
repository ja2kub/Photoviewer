// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EffectGraphCopier::Copy'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EffectGraphCopier::Copy'::__l1::dtor$0
// Address: 18017b17f   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EffectGraphCopier::Copy'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `ImagingEngine::EffectGraphCopier::Copy'::__l1::dtor$1
// Address: 18017b191   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EffectGraphCopier::Copy'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::EffectGraphCopier::NodeMap::~NodeMap((NodeMap *)(param_2 + 0x20));
  return;
}

