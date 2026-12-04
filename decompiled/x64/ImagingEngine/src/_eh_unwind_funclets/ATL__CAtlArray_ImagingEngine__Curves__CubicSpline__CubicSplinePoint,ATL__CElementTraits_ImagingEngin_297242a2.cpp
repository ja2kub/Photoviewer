// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>::InsertAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>::InsertAt'::__l1::catch$0
// Address: 18017bf66   Size: 88 bytes
// ==========================================================================
void `ATL::
     CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
     ::InsertAt'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
  *this;
  errno_t eVar2;
  int iVar3;
  void *_Src;
  longlong lVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x58);
  lVar4 = *(longlong *)(param_2 + 0x68) - lVar1;
  this = *(CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
           **)(param_2 + 0x50);
  _Src = (void *)((lVar1 + 1) * 0x38 + *(longlong *)this->pad_0x0);
  eVar2 = memmove_s((void *)(lVar1 * 0x38 + *(longlong *)this->pad_0x0),lVar4 * 0x38,_Src,
                    lVar4 * 0x38);
  iVar3 = (int)_Src;
  ATL::AtlCrtErrorCheck(eVar2);
  ATL::
  CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
  ::SetCount(this,*(__uint64 *)(param_2 + 0x68),iVar3);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

