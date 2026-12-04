// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__Add
// Address: 1006ee9f   Size: 92 bytes
// Mangled: ?Add@?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QAEIABUtagVARIANT@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<class ATL__CComVariant,class
   ATL__CElementTraits<class ATL__CComVariant> >Add(struct tagVARIANT const &) */

uint __thiscall
ATL__CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__Add
          (CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant *self,
          tagVARIANT *param_1)

{
  uint uVar1;
  bool bVar2;
  VARIANTARG *pvargDest;
  HRESULT HVar3;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (uVar1 < *(uint *)&self->field_0x8) goto LAB_1006eec8;
  bVar2 = CAtlArray_EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem__GrowBuffer
                    ((CAtlArray_EnumeratedCameraItem_ATL_CElementTraits_EnumeratedCameraItem *)
                     self,uVar1 + 1);
  if (bVar2) goto LAB_1006eec8;
  HVar3 = -0x7ff8fff2;
  while( true ) {
    ATL__BaseAtlThrow(HVar3);
LAB_1006eec8:
    pvargDest = (VARIANTARG *)(uVar1 * 0x10 + *(int *)self->pad_0x0);
    (pvargDest->n1).n2.vt = 0;
    HVar3 = VariantCopy(pvargDest,param_1);
    if (-1 < HVar3) break;
    (pvargDest->n1).n2.vt = 10;
    (pvargDest->n1).n2.n3.lVal = HVar3;
  }
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__dtor_CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant
// Address: 1006ef01   Size: 48 bytes
// Mangled: ??1?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class ATL__CComVariant,class ATL__CElementTraits<class
   ATL__CComVariant> >dtor_CAtlArray<class ATL__CComVariant,class ATL__CElementTraits<class
   ATL__CComVariant> >(void) */

void __thiscall__ATL__CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__dtor_CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant(CAtlArray_ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant *self)

{
  int iVar1;
  VARIANTARG *pvarg;
  
  pvarg = *(VARIANTARG **)self->pad_0x0;
  if (pvarg != (VARIANTARG *)0x0) {
    for (iVar1 = *(int *)(self->pad_0x0 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      VariantClear(pvarg);
      pvarg = pvarg + 1;
    }
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

