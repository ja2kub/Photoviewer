// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::CallConstructors____l1__catch$1
// Address: 18017db12   Size: 66 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallConstructors_catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  PtrRef__SoftwareD3DDevice9 *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (PtrRef__SoftwareD3DDevice9 *)(lVar1 * 0x90 + *(longlong *)(param_2 + 0x30));
    do {
      self = self + -0x90;
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9(self);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

