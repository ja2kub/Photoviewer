// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::CreateLayer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::CreateLayer'::__l1::dtor$1
// Address: 180179e42   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateLayer'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IViewCallbackNative>::~PtrRef<ImagingEngine::IViewCallbackNative>
            ((PtrRef<ImagingEngine::IViewCallbackNative> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateLayer'::__l1::catch$8
// Address: 180179e54   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateLayer'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateLayer'::__l1::catch$9
// Address: 180179e9c   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateLayer'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

