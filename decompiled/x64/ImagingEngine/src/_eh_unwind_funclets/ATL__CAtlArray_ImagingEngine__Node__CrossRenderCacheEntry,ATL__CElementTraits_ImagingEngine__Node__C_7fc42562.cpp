// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::InsertAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>::InsertAt'::__l1::catch$0
// Address: 18017dcb5   Size: 84 bytes
// ==========================================================================
void `ATL::
     CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
     ::InsertAt'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  __uint64 _Var1;
  CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
  *this;
  errno_t eVar2;
  int iVar3;
  void *_Src;
  
  _Var1 = *(__uint64 *)(param_2 + 0x48);
  this = *(CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
           **)(param_2 + 0x30);
  _Src = (void *)(*(longlong *)this->pad_0x0 + 0x90);
  eVar2 = memmove_s(*(void **)this->pad_0x0,_Var1 * 0x90,_Src,_Var1 * 0x90);
  iVar3 = (int)_Src;
  ATL::AtlCrtErrorCheck(eVar2);
  ATL::
  CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
  ::SetCount(this,_Var1,iVar3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

