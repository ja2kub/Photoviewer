// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComVariant,ATL__CElementTraits<ATL__CComVariant>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<ATL__CComVariant,ATL__CElementTraits<ATL__CComVariant>_>::~CAtlArray<ATL__CComVariant,ATL__CElementTraits<ATL__CComVariant>_>
// Address: 18006ebd0   Size: 91 bytes
// Mangled: ??1?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class ATL__CComVariant,class ATL__CElementTraits<class
   ATL__CComVariant> >::~CAtlArray<class ATL__CComVariant,class ATL__CElementTraits<class
   ATL__CComVariant> >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__dtor_CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant
          (CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant *self)

{
  VARIANTARG *pvarg;
  longlong lVar1;
  
  pvarg = *(VARIANTARG **)self->pad_0x0;
  if (pvarg != (VARIANTARG *)0x0) {
    for (lVar1 = self->field_0x8; lVar1 != 0; lVar1 = lVar1 + -1) {
      VariantClear(pvarg);
      pvarg = pvarg + 1;
    }
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ATL__CComVariant,ATL__CElementTraits<ATL__CComVariant>_>::Add
// Address: 18006eddc   Size: 169 bytes
// Mangled: ?Add@?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QEAA_KAEBUtagVARIANT@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<class ATL__CComVariant,class
   ATL__CElementTraits__classATL_CComVariant >::Add(struct tagVARIANT const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__Add
          (CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant *self,
          tagVARIANT *param_1)

{
  VARIANTARG *pvargDest;
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  HRESULT HVar4;
  __uint64 _Var5;
  
  uVar1 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar1) {
    bVar3 = CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__GrowBuffer
                      ((CAtlArray__EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *
                       )self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var5 = (*pcVar2)();
      return _Var5;
    }
  }
  pvargDest = (VARIANTARG *)(*(longlong *)self->pad_0x0 + uVar1 * 0x18);
  (pvargDest->n1).n2.vt = 0;
  HVar4 = VariantCopy(pvargDest,param_1);
  if (HVar4 < 0) {
    (pvargDest->n1).n2.vt = 10;
    (pvargDest->n1).n2.n3.lVal = HVar4;
    ATL__BaseAtlThrow(HVar4);
    pcVar2 = (code *)swi(3);
    _Var5 = (*pcVar2)();
    return _Var5;
  }
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

