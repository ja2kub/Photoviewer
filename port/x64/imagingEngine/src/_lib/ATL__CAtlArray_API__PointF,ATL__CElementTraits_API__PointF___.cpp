// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<API__PointF,ATL__CElementTraits<API__PointF>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<API__PointF,ATL__CElementTraits<API__PointF>_>::CAtlArray<API__PointF,ATL__CElementTraits<API__PointF>_>
// Address: 180003d50   Size: 20 bytes
// Mangled: ??0?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<struct API__PointF,class ATL__CElementTraits__struct_API_PointF
   >::CAtlArray__struct_API_PointF_class_ATL_CElementTraits_struct_API_PointF(void) __ptr64 */

CAtlArray__API_PointF_ATL_CElementTraits_API_PointF * __thiscall
ATL__CAtlArray__API_PointF_ATL_CElementTraits_API_PointF__CAtlArray__API_PointF_ATL_CElementTraits_API_PointF
          (CAtlArray__API_PointF_ATL_CElementTraits_API_PointF *self)

{
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  return self;
}

// ==========================================================================
// ATL__CAtlArray<API__PointF,ATL__CElementTraits<API__PointF>_>::InsertAt
// Address: 180059014   Size: 181 bytes
// Mangled: ?InsertAt@?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QEAAX_KAEBUPointF@API@@0@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<struct API__PointF,class ATL__CElementTraits<struct
   API__PointF> >::InsertAt(unsigned __int64,struct API__PointF const & __ptr64,unsigned __int64)
   __ptr64 */

void __thiscall
ATL__CAtlArray__API_PointF_ATL_CElementTraits_API_PointF__InsertAt
          (CAtlArray__API_PointF_ATL_CElementTraits_API_PointF *self,__uint64 param_1,
          PointF *param_2,__uint64 param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  CubicSplinePoint *pCVar5;
  rsize_t _DstSize;
  ulonglong uVar6;
  
  uVar1 = self->field_0x8;
  uVar6 = param_1;
  if (param_1 < uVar1) {
    bVar3 = ATL__CAtlArray__API_PointF_ATL_CElementTraits_API_PointF__SetCount(self,uVar1 + 1,(int)param_2);
    if (!bVar3) goto LAB_180059064;
    _DstSize = (uVar1 - param_1) * 8;
    uVar4 = memmove_s((void *)(*(longlong *)self->pad_0x0 + (param_1 + 1) * 8),_DstSize,
                      (void *)(*(longlong *)self->pad_0x0 + param_1 * 8),_DstSize);
    pCVar5 = (CubicSplinePoint *)(ulonglong)uVar4;
    AtlCrtErrorCheck(uVar4);
    CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__CallConstructors(pCVar5,_DstSize);
  }
  else {
    bVar3 = ATL__CAtlArray__API_PointF_ATL_CElementTraits_API_PointF__SetCount(self,param_1 + 1,(int)param_2);
    if (!bVar3) {
LAB_180059064:
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  for (; uVar6 < param_1 + 1; uVar6 = uVar6 + 1) {
    *(undefined8 *)(*(longlong *)self->pad_0x0 + uVar6 * 8) = *(undefined8 *)param_2;
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<API__PointF,ATL__CElementTraits<API__PointF>_>::SetCount
// Address: 180059864   Size: 110 bytes
// Mangled: ?SetCount@?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<struct API__PointF,class ATL__CElementTraits<struct
   API__PointF> >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__API_PointF_ATL_CElementTraits_API_PointF__SetCount
          (CAtlArray__API_PointF_ATL_CElementTraits_API_PointF *self,__uint64 param_1,
          int param_2)

{
  bool bVar1;
  CAtlArray__API_PointF_ATL_CElementTraits_API_PointF *pCVar2;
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
      bVar1 = CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                            *)self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= (ulonglong)self->field_0x8) goto LAB_1800598b1;
    CAtlArray__ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__CallConstructors((CubicSplinePoint *)pCVar2,_Var3);
  }
LAB_1800598b1:
  self->field_0x8 = param_1;
  return true;
}

