// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CElementTraitsBase<GroupInfo>
#include "../../compat.h"

// ==========================================================================
// ATL__CElementTraitsBase<GroupInfo>RelocateElements
// Address: 10080c0a   Size: 24 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@UGroupInfo@ListView@PicList@@@ATL@@SGXPAUGroupInfo@ListView@PicList@@0I@Z
// ==========================================================================
/* public: static void __stdcall ATL__CElementTraitsBase<struct
   GroupInfo>RelocateElements(struct GroupInfo *,struct
   GroupInfo *,unsigned int) */

void ATL_CElementTraitsBase_PicList_ListView_GroupInfo_RelocateElements
               (GroupInfo *param_1,GroupInfo *param_2,uint param_3)

{
  void *in_EDX;
  void *unaff_EBP;
  uint unaff_retaddr;
  
  Checked__memmove_s(in_EDX,(int)param_1 * 0x1c,unaff_EBP,unaff_retaddr);
  return;
}

