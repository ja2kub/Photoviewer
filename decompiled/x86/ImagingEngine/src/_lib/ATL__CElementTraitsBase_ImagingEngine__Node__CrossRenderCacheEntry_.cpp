// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CElementTraitsBase<ImagingEngine::Node::CrossRenderCacheEntry>
#include "../../types.h"

// ==========================================================================
// ATL::CElementTraitsBase<ImagingEngine::Node::CrossRenderCacheEntry>::RelocateElements
// Address: 100fae20   Size: 35 bytes
// Mangled: ?RelocateElements@?$CElementTraitsBase@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@SGXPAUCrossRenderCacheEntry@Node@ImagingEngine@@0I@Z
// ==========================================================================
/* public: static void __stdcall ATL::CElementTraitsBase<struct
   ImagingEngine::Node::CrossRenderCacheEntry>::RelocateElements(struct
   ImagingEngine::Node::CrossRenderCacheEntry *,struct ImagingEngine::Node::CrossRenderCacheEntry
   *,unsigned int) */

void ATL::CElementTraitsBase<ImagingEngine::Node::CrossRenderCacheEntry>::RelocateElements
               (CrossRenderCacheEntry *param_1,CrossRenderCacheEntry *param_2,uint param_3)

{
  void *in_EDX;
  uint unaff_EBP;
  void *unaff_ESI;
  
  Checked::memmove_s(in_EDX,(int)param_1 * 0x78,unaff_ESI,unaff_EBP);
  return;
}

