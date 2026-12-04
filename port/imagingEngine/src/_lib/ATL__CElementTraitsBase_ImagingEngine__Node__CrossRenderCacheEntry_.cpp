// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CElementTraitsBase<CrossRenderCacheEntry>
#include "../../compat.h"

// ==========================================================================
// ATL_CElementTraitsBase_CrossRenderCacheEntry__RelocateElements
// Address: 100fae20   Size: 35 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@SGXPAUCrossRenderCacheEntry@Node@ImagingEngine@@0I@Z
// ==========================================================================
/* public: static void __stdcall ((code)ATL_CElementTraitsBase_struct_CrossRenderCacheEntry__RelocateElements)(struct
   CrossRenderCacheEntry *,struct CrossRenderCacheEntry
   *,unsigned int) */

void ATL_CElementTraitsBase_ImagingEngine_Node_CrossRenderCacheEntry_RelocateElements
               (CrossRenderCacheEntry *param_1,CrossRenderCacheEntry *param_2,uint param_3)

{
  void *in_EDX;
  uint unaff_EBP;
  void *unaff_ESI;
  
  Checked__memmove_s(in_EDX,(int)param_1 * 0x78,unaff_ESI,unaff_EBP);
  return;
}

