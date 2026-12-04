// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__CurveEffect__CurveEffect::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__CurveEffect__CurveEffect_dtor$0
// Address: 180179534   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_CurveEffect_CurveEffect_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ImagingEngine__HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
            (*(HardwareEffectT__ImagingEngine_CurveSourceEffect **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__CurveEffect__CurveEffect_dtor$1
// Address: 180179546   Size: 46 bytes
// ==========================================================================
void Gh_ImagingEngine_CurveEffect_CurveEffect_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x20),0x20,4,
             ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__CurveEffect__CurveEffect_dtor$2
// Address: 18017957b   Size: 49 bytes
// ==========================================================================
void Gh_ImagingEngine_CurveEffect_CurveEffect_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0xa8),8,4,
             ImagingEngine__SimpleColorProfileBytes__dtor_SimpleColorProfileBytes);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__CurveEffect__CurveEffect_dtor$3
// Address: 1801795b3   Size: 49 bytes
// ==========================================================================
void Gh_ImagingEngine_CurveEffect_CurveEffect_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 200),8,4,
             ImagingEngine__SimpleColorProfileBytes__dtor_SimpleColorProfileBytes);
  return;
}

