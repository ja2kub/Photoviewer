// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>::CallConstructors'::__l1::catch$0
// Address: 18017aff5   Size: 62 bytes
// ==========================================================================
void `ATL::
     CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
     ::CallConstructors'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  ImageBufferForDisplay *this;
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (ImageBufferForDisplay *)(lVar1 * 0x10 + *(longlong *)(param_2 + 0x30));
    do {
      this = this + -1;
      ImagingEngine::ImageBufferForDisplay::_scalar_deleting_destructor_(this,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

