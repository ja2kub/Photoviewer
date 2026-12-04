// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ImagingEngine__Curves__CubicSpline__CubicSplinePoint,ATL__CElementTraits<ImagingEngine__Curves__CubicSpline__CubicSplinePoint>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Curves__CubicSpline__CubicSplinePoint,ATL__CElementTraits<ImagingEngine__Curves__CubicSpline__CubicSplinePoint>_>::CallConstructors
// Address: 18005848c   Size: 9 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@CAXPEAUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint,class ATL__CElementTraits<struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint> >::CallConstructors(struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__CallConstructors(CubicSplinePoint *param_1,__uint64 param_2)

{
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Curves__CubicSpline__CubicSplinePoint,ATL__CElementTraits<ImagingEngine__Curves__CubicSpline__CubicSplinePoint>_>::operator_index
// Address: 180065b50   Size: 40 bytes
// Mangled: ??A?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@QEAAAEAUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@_K@Z
// ==========================================================================
/* public: struct ImagingEngine__Curves__CubicSpline__CubicSplinePoint & __ptr64 __cdecl
   ATL__CAtlArray<struct ImagingEngine__Curves__CubicSpline__CubicSplinePoint,class
   ATL__CElementTraits__struct_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
   >::operator_index(unsigned __int64) __ptr64 */

CubicSplinePoint * __thiscall
ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__operator_index(CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
             *self,__uint64 param_1)

{
  code *pcVar1;
  CubicSplinePoint *pCVar2;
  
  if (param_1 < (ulonglong)self->field_0x8) {
    return (CubicSplinePoint *)(param_1 * 0x38 + *(longlong *)self->pad_0x0);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pCVar2 = (CubicSplinePoint *)(*pcVar1)();
  return pCVar2;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Curves__CubicSpline__CubicSplinePoint,ATL__CElementTraits<ImagingEngine__Curves__CubicSpline__CubicSplinePoint>_>::GrowBuffer
// Address: 180066210   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint,class ATL__CElementTraits<struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__GrowBuffer(CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
             *self,__uint64 param_1)

{
  ulonglong uVar1;
  errno_t eVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  rsize_t _DstSize;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar3 = _o_calloc(param_1,0x38);
      *(longlong *)self->pad_0x0 = lVar3;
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
      _DstSize = self->field_0x8 * 0x38;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Curves__CubicSpline__CubicSplinePoint,ATL__CElementTraits<ImagingEngine__Curves__CubicSpline__CubicSplinePoint>_>::InsertAt
// Address: 1800662f0   Size: 241 bytes
// Mangled: ?InsertAt@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@QEAAX_KAEBUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@0@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint,class ATL__CElementTraits<struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint> >::InsertAt(unsigned __int64,struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint const & __ptr64,unsigned __int64) __ptr64 */

void __thiscall
ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__InsertAt(CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
           *self,__uint64 param_1,CubicSplinePoint *param_2,__uint64 param_3)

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
  
  uVar2 = self->field_0x8;
  if (param_1 < uVar2) {
    bVar6 = ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__SetCount(self,uVar2 + 1,(int)param_2);
    if (!bVar6) goto LAB_180066349;
    _DstSize = (uVar2 - param_1) * 0x38;
    uVar7 = memmove_s((void *)((param_1 + 1) * 0x38 + *(longlong *)self->pad_0x0),_DstSize,
                      (void *)(*(longlong *)self->pad_0x0 + param_1 * 0x38),_DstSize);
    pCVar8 = (CubicSplinePoint *)(ulonglong)uVar7;
    AtlCrtErrorCheck(uVar7);
    ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__CallConstructors(pCVar8,_DstSize);
  }
  else {
    bVar6 = ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__SetCount(self,param_1 + 1,(int)param_2);
    if (!bVar6) {
LAB_180066349:
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  lVar9 = param_1 * 0x38;
  if (param_1 < param_1 + 1) {
    lVar10 = (param_1 + 1) - param_1;
    do {
      lVar3 = *(longlong *)self->pad_0x0;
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
// ATL__CAtlArray<ImagingEngine__Curves__CubicSpline__CubicSplinePoint,ATL__CElementTraits<ImagingEngine__Curves__CubicSpline__CubicSplinePoint>_>::SetCount
// Address: 1800663e8   Size: 110 bytes
// Mangled: ?SetCount@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint,class ATL__CElementTraits<struct
   ImagingEngine__Curves__CubicSpline__CubicSplinePoint> >::SetCount(unsigned __int64,int) __ptr64
    */

bool __thiscall
ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__SetCount(CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
           *self,__uint64 param_1,int param_2)

{
  bool bVar1;
  CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
  *pCVar2;
  __uint64 _Var3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    pCVar2 = self;
    _Var3 = param_1;
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar1 = ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__GrowBuffer(self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= (ulonglong)self->field_0x8) goto LAB_180066435;
    ATL__CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__CallConstructors((CubicSplinePoint *)pCVar2,_Var3);
  }
LAB_180066435:
  self->field_0x8 = param_1;
  return true;
}

