// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CElementTraitsBase<API::PointF>
#include "../../types.h"

// ==========================================================================
// ATL::CElementTraitsBase<API::PointF>::RelocateElements
// Address: 1009eb00   Size: 33 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@UPointF@API@@@ATL@@SGXPAUPointF@API@@0I@Z
// ==========================================================================
/* public: static void __stdcall ATL::CElementTraitsBase<struct
   API::PointF>::RelocateElements(struct API::PointF *,struct API::PointF *,unsigned int) */

void ATL::CElementTraitsBase<API::PointF>::RelocateElements
               (PointF *param_1,PointF *param_2,uint param_3)

{
  void *in_EDX;
  uint unaff_EBP;
  void *unaff_ESI;
  
  Checked::memmove_s(in_EDX,(int)param_1 * 8,unaff_ESI,unaff_EBP);
  return;
}

