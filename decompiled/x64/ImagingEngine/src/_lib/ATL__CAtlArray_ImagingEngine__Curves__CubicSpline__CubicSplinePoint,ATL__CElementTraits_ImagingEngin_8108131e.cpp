// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>::CallConstructors
// Address: 18005848c   Size: 9 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@CAXPEAUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint,class ATL::CElementTraits<struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint> >::CallConstructors(struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
::CallConstructors(CubicSplinePoint *param_1,__uint64 param_2)

{
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>::operator[]
// Address: 180065b50   Size: 40 bytes
// Mangled: ??A?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@QEAAAEAUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@_K@Z
// ==========================================================================
/* public: struct ImagingEngine::Curves::CubicSpline::CubicSplinePoint & __ptr64 __cdecl
   ATL::CAtlArray<struct ImagingEngine::Curves::CubicSpline::CubicSplinePoint,class
   ATL::CElementTraits<struct ImagingEngine::Curves::CubicSpline::CubicSplinePoint>
   >::operator[](unsigned __int64) __ptr64 */

CubicSplinePoint * __thiscall
ATL::
CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
::operator[](CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
             *this,__uint64 param_1)

{
  code *pcVar1;
  CubicSplinePoint *pCVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (CubicSplinePoint *)(param_1 * 0x38 + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pCVar2 = (CubicSplinePoint *)(*pcVar1)();
  return pCVar2;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>::GrowBuffer
// Address: 180066210   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint,class ATL::CElementTraits<struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
::GrowBuffer(CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
             *this,__uint64 param_1)

{
  ulonglong uVar1;
  errno_t eVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  rsize_t _DstSize;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar3 = _o_calloc(param_1,0x38);
      *(longlong *)this->pad_0x0 = lVar3;
      if (lVar3 == 0) {
        return false;
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar4 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar4) {
        param_1 = uVar1 + uVar4;
      }
      _Dst = (void *)_o_calloc(param_1,0x38);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = this->field_0x8 * 0x38;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)this->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>::InsertAt
// Address: 1800662f0   Size: 241 bytes
// Mangled: ?InsertAt@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@QEAAX_KAEBUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint,class ATL::CElementTraits<struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint> >::InsertAt(unsigned __int64,struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint const & __ptr64,unsigned __int64) __ptr64 */

void __thiscall
ATL::
CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
::InsertAt(CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
           *this,__uint64 param_1,CubicSplinePoint *param_2,__uint64 param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  uint uVar7;
  CubicSplinePoint *pCVar8;
  __uint64 _DstSize;
  longlong lVar9;
  longlong lVar10;
  
  uVar2 = this->field_0x8;
  if (param_1 < uVar2) {
    bVar6 = SetCount(this,uVar2 + 1,(int)param_2);
    if (!bVar6) goto LAB_180066349;
    _DstSize = (uVar2 - param_1) * 0x38;
    uVar7 = memmove_s((void *)((param_1 + 1) * 0x38 + *(longlong *)this->pad_0x0),_DstSize,
                      (void *)(*(longlong *)this->pad_0x0 + param_1 * 0x38),_DstSize);
    pCVar8 = (CubicSplinePoint *)(ulonglong)uVar7;
    AtlCrtErrorCheck(uVar7);
    CallConstructors(pCVar8,_DstSize);
  }
  else {
    bVar6 = SetCount(this,param_1 + 1,(int)param_2);
    if (!bVar6) {
LAB_180066349:
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  lVar9 = param_1 * 0x38;
  if (param_1 < param_1 + 1) {
    lVar10 = (param_1 + 1) - param_1;
    do {
      lVar3 = *(longlong *)this->pad_0x0;
      uVar5 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(lVar9 + lVar3) = *(undefined8 *)param_2;
      ((undefined8 *)(lVar9 + lVar3))[1] = uVar5;
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      puVar1 = (undefined8 *)(lVar9 + 0x10 + lVar3);
      *puVar1 = *(undefined8 *)(param_2 + 0x10);
      puVar1[1] = uVar5;
      uVar5 = *(undefined8 *)(param_2 + 0x28);
      puVar1 = (undefined8 *)(lVar9 + 0x20 + lVar3);
      *puVar1 = *(undefined8 *)(param_2 + 0x20);
      puVar1[1] = uVar5;
      *(undefined8 *)(lVar9 + 0x30 + lVar3) = *(undefined8 *)(param_2 + 0x30);
      lVar9 = lVar9 + 0x38;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>::SetCount
// Address: 1800663e8   Size: 110 bytes
// Mangled: ?SetCount@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint,class ATL::CElementTraits<struct
   ImagingEngine::Curves::CubicSpline::CubicSplinePoint> >::SetCount(unsigned __int64,int) __ptr64
    */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
::SetCount(CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
           *this,__uint64 param_1,int param_2)

{
  bool bVar1;
  CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>
  *pCVar2;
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
      bVar1 = GrowBuffer(this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= (ulonglong)this->field_0x8) goto LAB_180066435;
    CallConstructors((CubicSplinePoint *)pCVar2,_Var3);
  }
LAB_180066435:
  this->field_0x8 = param_1;
  return true;
}

