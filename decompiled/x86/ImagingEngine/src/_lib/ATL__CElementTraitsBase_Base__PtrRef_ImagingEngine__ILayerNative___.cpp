// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CElementTraitsBase<Base::PtrRef<ImagingEngine::ILayerNative>_>
#include "../../types.h"

// ==========================================================================
// ATL::CElementTraitsBase<Base::PtrRef<ImagingEngine::ILayerNative>_>::RelocateElements
// Address: 100be370   Size: 33 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@SGXPAV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@0I@Z
// ==========================================================================
/* public: static void __stdcall ATL::CElementTraitsBase<class Base::PtrRef<struct
   ImagingEngine::ILayerNative> >::RelocateElements(class Base::PtrRef<struct
   ImagingEngine::ILayerNative> *,class Base::PtrRef<struct ImagingEngine::ILayerNative> *,unsigned
   int) */

void ATL::CElementTraitsBase<Base::PtrRef<ImagingEngine::ILayerNative>_>::RelocateElements
               (PtrRef<ImagingEngine::ILayerNative> *param_1,
               PtrRef<ImagingEngine::ILayerNative> *param_2,uint param_3)

{
  void *in_EDX;
  uint unaff_EBP;
  void *unaff_ESI;
  
  Checked::memmove_s(in_EDX,(int)param_1 * 4,unaff_ESI,unaff_EBP);
  return;
}

