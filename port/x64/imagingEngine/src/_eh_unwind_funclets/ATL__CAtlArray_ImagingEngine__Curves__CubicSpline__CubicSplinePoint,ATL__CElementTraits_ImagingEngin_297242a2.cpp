// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<ImagingEngine__Curves__CubicSpline__CubicSplinePoint,ATL__CElementTraits<ImagingEngine__Curves__CubicSpline__CubicSplinePoint>_>::InsertAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<ImagingEngine__Curves__CubicSpline__CubicSplinePoint,ATL__CElementTraits<ImagingEngine__Curves__CubicSpline__CubicSplinePoint>_>::InsertAt____l1__catch$0
// Address: 18017bf66   Size: 88 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__InsertAt_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
  *self;
  errno_t eVar2;
  int iVar3;
  void *_Src;
  longlong lVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x58);
  lVar4 = *(longlong *)(param_2 + 0x68) - lVar1;
  self = *(CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
           **)(param_2 + 0x50);
  _Src = (void *)((lVar1 + 1) * 0x38 + *(longlong *)self->pad_0x0);
  eVar2 = memmove_s((void *)(lVar1 * 0x38 + *(longlong *)self->pad_0x0),lVar4 * 0x38,_Src,
                    lVar4 * 0x38);
  iVar3 = (int)_Src;
  ATL__AtlCrtErrorCheck(eVar2);
  ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__SetCount(self,*(__uint64 *)(param_2 + 0x68),iVar3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

