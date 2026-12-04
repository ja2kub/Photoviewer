// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<Base__PtrRef<ImagingEngine__ILayerNative>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__ILayerNative>_>_>::InsertAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<Base__PtrRef<ImagingEngine__ILayerNative>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__ILayerNative>_>_>::InsertAt____l1__catch$1
// Address: 18017c40d   Size: 89 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__InsertAt_catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
  *self;
  longlong lVar2;
  errno_t eVar3;
  longlong lVar4;
  int iVar5;
  void *_Src;
  
  lVar1 = *(longlong *)(param_2 + 0x58);
  lVar4 = *(longlong *)(param_2 + 0x68) - lVar1;
  self = *(CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
           **)(param_2 + 0x50);
  lVar2 = *(longlong *)self->pad_0x0;
  _Src = (void *)(lVar2 + (lVar1 + 1) * 8);
  eVar3 = memmove_s((void *)(lVar2 + lVar1 * 8),lVar4 * 8,_Src,lVar4 * 8);
  iVar5 = (int)_Src;
  ATL__AtlCrtErrorCheck(eVar3);
  ATL__CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__SetCount(self,*(__uint64 *)(param_2 + 0x68),iVar5);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

