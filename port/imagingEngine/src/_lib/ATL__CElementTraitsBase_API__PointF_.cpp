// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CElementTraitsBase<PointF>
#include "../../compat.h"

// ==========================================================================
// ATL_CElementTraitsBase_PointF__RelocateElements
// Address: 1009eb00   Size: 33 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@UPointF@API@@@ATL@@SGXPAUPointF@API@@0I@Z
// ==========================================================================
/* public: static void __stdcall ATL_CElementTraitsBase_struct_PointF__RelocateElements(struct PointF *,struct PointF *,unsigned int) */

void ATL_CElementTraitsBase_API_PointF_RelocateElements
               (PointF *param_1,PointF *param_2,uint param_3)

{
  void *in_EDX;
  uint unaff_EBP;
  void *unaff_ESI;
  
  Checked__memmove_s(in_EDX,(int)param_1 * 8,unaff_ESI,unaff_EBP);
  return;
}

