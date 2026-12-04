// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::CallConstructors'::__l1::catch$1
// Address: 18017c47f   Size: 62 bytes
// ==========================================================================
void `ATL::
     CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
     ::CallConstructors'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  EyeDataInternalNative *this;
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (EyeDataInternalNative *)(lVar1 * 0x20 + *(longlong *)(param_2 + 0x30));
    do {
      this = this + -1;
      ImagingEngine::EyeDataInternalNative::_scalar_deleting_destructor_(this,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

