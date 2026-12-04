// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>::CallConstructors'::__l1::catch$1
// Address: 18017c3cb   Size: 59 bytes
// ==========================================================================
void `ATL::
     CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
     ::CallConstructors'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  PtrRef<ImagingEngine::ILayerNative> *this;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (PtrRef<ImagingEngine::ILayerNative> *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      this = this + -8;
      Base::PtrRef<ImagingEngine::ILayerNative>::_scalar_deleting_destructor_(this,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

