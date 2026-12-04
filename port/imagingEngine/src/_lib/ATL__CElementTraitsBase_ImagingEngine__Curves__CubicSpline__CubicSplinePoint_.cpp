// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CElementTraitsBase<CubicSplinePoint>
#include "../../compat.h"

// ==========================================================================
// ATL_CElementTraitsBase_CubicSplinePoint__RelocateElements
// Address: 100acca0   Size: 38 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@SGXPAUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@0I@Z
// ==========================================================================
/* public: static void __stdcall ((code)ATL_CElementTraitsBase_struct_CubicSplinePoint__RelocateElements)(struct
   CubicSplinePoint *,struct
   CubicSplinePoint *,unsigned int) */

void ATL_CElementTraitsBase_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_RelocateElements
               (CubicSplinePoint *param_1,CubicSplinePoint *param_2,uint param_3)

{
  void *in_EDX;
  uint unaff_EBP;
  void *unaff_ESI;
  
  Checked__memmove_s(in_EDX,(int)param_1 * 0x38,unaff_ESI,unaff_EBP);
  return;
}

