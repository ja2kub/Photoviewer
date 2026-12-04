// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CElementTraitsBase
#include "../../compat.h"

// ==========================================================================
// ATL__CElementTraitsBaseRelocateElements
// Address: 100be370   Size: 33 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@SGXPAV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@0I@Z
// ==========================================================================
/* public: static void __stdcall ATL__CElementTraitsBase<class Base__PtrRef<struct
   ILayerNative> >RelocateElements(class Base__PtrRef<struct
   ILayerNative> *,class Base__PtrRef<struct ILayerNative> *,unsigned
   int) */

void ATL__CElementTraitsBaseRelocateElements
               (PtrRef_ImagingEngine_ILayerNative *param_1,
               PtrRef_ImagingEngine_ILayerNative *param_2,uint param_3)

{
  void *in_EDX;
  uint unaff_EBP;
  void *unaff_ESI;
  
  Checked__memmove_s(in_EDX,(int)param_1 * 4,unaff_ESI,unaff_EBP);
  return;
}

