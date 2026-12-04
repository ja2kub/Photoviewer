// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CElementTraitsBase<DestinationFolder>
#include "../../compat.h"

// ==========================================================================
// ATL__CElementTraitsBase<DestinationFolder>RelocateElements
// Address: 1004310a   Size: 27 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@VDestinationFolder@@@ATL@@SGXPAVDestinationFolder@@0I@Z
// ==========================================================================
/* public: static void __stdcall ATL__CElementTraitsBase<class
   DestinationFolder>RelocateElements(class DestinationFolder *,class DestinationFolder *,unsigned__int) */

void ATL_CElementTraitsBase_DestinationFolder_RelocateElements
               (DestinationFolder *param_1,DestinationFolder *param_2,uint param_3)

{
  void *in_EDX;
  void *unaff_EBP;
  uint unaff_retaddr;
  
  Checked__memmove_s(in_EDX,(int)param_1 * 0x214,unaff_EBP,unaff_retaddr);
  return;
}

