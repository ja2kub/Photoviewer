// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::SaveViewToCom::HitTest'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::SaveViewToCom::HitTest'::__l1::dtor$1
// Address: 18017a8df   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::SaveViewToCom::HitTest'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IEffectNative>::~PtrRef<ImagingEngine::IEffectNative>
            ((PtrRef<ImagingEngine::IEffectNative> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::SaveViewToCom::HitTest'::__l1::catch$7
// Address: 18017a8f1   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::SaveViewToCom::HitTest'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

// ==========================================================================
// `ImagingEngine::SaveViewToCom::HitTest'::__l1::catch$8
// Address: 18017a939   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::SaveViewToCom::HitTest'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x38);
  return 0;
}

