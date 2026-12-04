// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CElementTraitsBase<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>
#include "../../types.h"

// ==========================================================================
// ATL::CElementTraitsBase<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>::RelocateElements
// Address: 100acca0   Size: 38 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@SGXPAUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@0I@Z
// ==========================================================================
/* public: static void __stdcall ATL::CElementTraitsBase<struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint>::RelocateElements(struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint *,struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint *,unsigned int) */

void ATL::CElementTraitsBase<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>::RelocateElements
               (CubicSplinePoint *param_1,CubicSplinePoint *param_2,uint param_3)

{
  void *in_EDX;
  uint unaff_EBP;
  void *unaff_ESI;
  
  Checked::memmove_s(in_EDX,(int)param_1 * 0x38,unaff_ESI,unaff_EBP);
  return;
}

