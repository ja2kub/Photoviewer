// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<API__PointF,ATL__CElementTraits<API__PointF>_>::InsertAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<API__PointF,ATL__CElementTraits<API__PointF>_>::InsertAt____l1__catch$0
// Address: 18017b9e4   Size: 89 bytes
// ==========================================================================
void Gh_h49fcebad_l1_catch_0
               (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CAtlArray__API_PointF_ATL_CElementTraits_API_PointF *self;
  longlong lVar2;
  errno_t eVar3;
  longlong lVar4;
  int iVar5;
  void *_Src;
  
  lVar1 = *(longlong *)(param_2 + 0x58);
  lVar4 = *(longlong *)(param_2 + 0x68) - lVar1;
  self = *(CAtlArray__API_PointF_ATL_CElementTraits_API_PointF **)(param_2 + 0x50);
  lVar2 = *(longlong *)self->pad_0x0;
  _Src = (void *)(lVar2 + (lVar1 + 1) * 8);
  eVar3 = memmove_s((void *)(lVar2 + lVar1 * 8),lVar4 * 8,_Src,lVar4 * 8);
  iVar5 = (int)_Src;
  ATL__AtlCrtErrorCheck(eVar3);
  ATL__CAtlArray__API_PointF_ATL_CElementTraits_API_PointF__SetCount
            (self,*(__uint64 *)(param_2 + 0x68),iVar5);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

