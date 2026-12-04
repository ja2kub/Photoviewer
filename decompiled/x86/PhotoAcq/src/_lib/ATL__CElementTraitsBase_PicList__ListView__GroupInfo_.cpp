// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CElementTraitsBase<PicList::ListView::GroupInfo>
#include "../../types.h"

// ==========================================================================
// ATL::CElementTraitsBase<PicList::ListView::GroupInfo>::RelocateElements
// Address: 10080c0a   Size: 24 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@UGroupInfo@ListView@PicList@@@ATL@@SGXPAUGroupInfo@ListView@PicList@@0I@Z
// ==========================================================================
/* public: static void __stdcall ATL::CElementTraitsBase<struct
   PicList::ListView::GroupInfo>::RelocateElements(struct PicList::ListView::GroupInfo *,struct
   PicList::ListView::GroupInfo *,unsigned int) */

void ATL::CElementTraitsBase<PicList::ListView::GroupInfo>::RelocateElements
               (GroupInfo *param_1,GroupInfo *param_2,uint param_3)

{
  void *in_EDX;
  void *unaff_EBP;
  uint unaff_retaddr;
  
  Checked::memmove_s(in_EDX,(int)param_1 * 0x1c,unaff_EBP,unaff_retaddr);
  return;
}

