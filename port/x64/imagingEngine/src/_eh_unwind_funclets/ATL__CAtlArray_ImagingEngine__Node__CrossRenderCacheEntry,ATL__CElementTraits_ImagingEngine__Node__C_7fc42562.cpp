// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::InsertAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::InsertAt____l1__catch$0
// Address: 18017dcb5   Size: 84 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__InsertAt_catch_0(undefined8 param_1,longlong param_2)

{
  __uint64 _Var1;
  CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
  *self;
  errno_t eVar2;
  int iVar3;
  void *_Src;
  
  _Var1 = *(__uint64 *)(param_2 + 0x48);
  self = *(CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
           **)(param_2 + 0x30);
  _Src = (void *)(*(longlong *)self->pad_0x0 + 0x90);
  eVar2 = memmove_s(*(void **)self->pad_0x0,_Var1 * 0x90,_Src,_Var1 * 0x90);
  iVar3 = (int)_Src;
  ATL__AtlCrtErrorCheck(eVar2);
  ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__SetCount(self,_Var1,iVar3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

