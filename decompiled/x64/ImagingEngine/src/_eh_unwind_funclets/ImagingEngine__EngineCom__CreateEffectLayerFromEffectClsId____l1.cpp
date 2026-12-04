// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor$0
// Address: 180179bf4   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor$1
// Address: 180179c06   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor$3
// Address: 180179c18   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180179c1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor$4
// Address: 180179c31   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IEffectNative>::~PtrRef<ImagingEngine::IEffectNative>
            ((PtrRef<ImagingEngine::IEffectNative> *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor$5
// Address: 180179c43   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::dtor_5
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::catch$9
// Address: 180179c55   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::catch_9
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::catch$10
// Address: 180179c9d   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateEffectLayerFromEffectClsId'::__l1::catch_10
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

