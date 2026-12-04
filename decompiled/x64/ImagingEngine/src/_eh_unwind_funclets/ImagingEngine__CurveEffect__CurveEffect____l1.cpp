// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::CurveEffect::CurveEffect'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::CurveEffect::CurveEffect'::__l1::dtor$0
// Address: 180179534   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::CurveEffect::CurveEffect'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ImagingEngine::HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            (*(HardwareEffectT<ImagingEngine::CurveSourceEffect> **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::CurveEffect::CurveEffect'::__l1::dtor$1
// Address: 180179546   Size: 46 bytes
// ==========================================================================
void `ImagingEngine::CurveEffect::CurveEffect'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x20),0x20,4,
             ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
             ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>);
  return;
}

// ==========================================================================
// `ImagingEngine::CurveEffect::CurveEffect'::__l1::dtor$2
// Address: 18017957b   Size: 49 bytes
// ==========================================================================
void `ImagingEngine::CurveEffect::CurveEffect'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0xa8),8,4,
             ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes);
  return;
}

// ==========================================================================
// `ImagingEngine::CurveEffect::CurveEffect'::__l1::dtor$3
// Address: 1801795b3   Size: 49 bytes
// ==========================================================================
void `ImagingEngine::CurveEffect::CurveEffect'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 200),8,4,
             ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes);
  return;
}

