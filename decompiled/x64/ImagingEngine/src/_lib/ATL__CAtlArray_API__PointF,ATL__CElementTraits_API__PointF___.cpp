// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>
// Address: 180003d50   Size: 20 bytes
// Mangled: ??0?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<struct API::PointF,class ATL::CElementTraits<struct API::PointF>
   >::CAtlArray<struct API::PointF,class ATL::CElementTraits<struct API::PointF> >(void) __ptr64 */

CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> * __thiscall
ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::
CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>
          (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this)

{
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  return this;
}

// ==========================================================================
// ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::InsertAt
// Address: 180059014   Size: 181 bytes
// Mangled: ?InsertAt@?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QEAAX_KAEBUPointF@API@@0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<struct API::PointF,class ATL::CElementTraits<struct
   API::PointF> >::InsertAt(unsigned __int64,struct API::PointF const & __ptr64,unsigned __int64)
   __ptr64 */

void __thiscall
ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::InsertAt
          (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this,__uint64 param_1,
          PointF *param_2,__uint64 param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  CubicSplinePoint *pCVar5;
  rsize_t _DstSize;
  ulonglong uVar6;
  
  uVar1 = this->field_0x8;
  uVar6 = param_1;
  if (param_1 < uVar1) {
    bVar3 = SetCount(this,uVar1 + 1,(int)param_2);
    if (!bVar3) goto LAB_180059064;
    _DstSize = (uVar1 - param_1) * 8;
    uVar4 = memmove_s((void *)(*(longlong *)this->pad_0x0 + (param_1 + 1) * 8),_DstSize,
                      (void *)(*(longlong *)this->pad_0x0 + param_1 * 8),_DstSize);
    pCVar5 = (CubicSplinePoint *)(ulonglong)uVar4;
    AtlCrtErrorCheck(uVar4);
    CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
    ::CallConstructors(pCVar5,_DstSize);
  }
  else {
    bVar3 = SetCount(this,param_1 + 1,(int)param_2);
    if (!bVar3) {
LAB_180059064:
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  for (; uVar6 < param_1 + 1; uVar6 = uVar6 + 1) {
    *(undefined8 *)(*(longlong *)this->pad_0x0 + uVar6 * 8) = *(undefined8 *)param_2;
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount
// Address: 180059864   Size: 110 bytes
// Mangled: ?SetCount@?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<struct API::PointF,class ATL::CElementTraits<struct
   API::PointF> >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount
          (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this,__uint64 param_1,
          int param_2)

{
  bool bVar1;
  CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *pCVar2;
  __uint64 _Var3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    pCVar2 = this;
    _Var3 = param_1;
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar1 = CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
              ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                            *)this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= (ulonglong)this->field_0x8) goto LAB_1800598b1;
    CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
    ::CallConstructors((CubicSplinePoint *)pCVar2,_Var3);
  }
LAB_1800598b1:
  this->field_0x8 = param_1;
  return true;
}

