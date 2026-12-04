// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::Add
// Address: 1006ee9f   Size: 92 bytes
// Mangled: ?Add@?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QAEIABUtagVARIANT@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<class ATL::CComVariant,class
   ATL::CElementTraits<class ATL::CComVariant> >::Add(struct tagVARIANT const &) */

uint __thiscall
ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::Add
          (CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *this,
          tagVARIANT *param_1)

{
  uint uVar1;
  bool bVar2;
  VARIANTARG *pvargDest;
  HRESULT HVar3;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (uVar1 < *(uint *)&this->field_0x8) goto LAB_1006eec8;
  bVar2 = CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::GrowBuffer
                    ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)
                     this,uVar1 + 1);
  if (bVar2) goto LAB_1006eec8;
  HVar3 = -0x7ff8fff2;
  while( true ) {
    ATL::BaseAtlThrow(HVar3);
LAB_1006eec8:
    pvargDest = (VARIANTARG *)(uVar1 * 0x10 + *(int *)this->pad_0x0);
    (pvargDest->n1).n2.vt = 0;
    HVar3 = VariantCopy(pvargDest,param_1);
    if (-1 < HVar3) break;
    (pvargDest->n1).n2.vt = 10;
    (pvargDest->n1).n2.n3.lVal = HVar3;
  }
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::~CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
// Address: 1006ef01   Size: 48 bytes
// Mangled: ??1?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class ATL::CComVariant,class ATL::CElementTraits<class
   ATL::CComVariant> >::~CAtlArray<class ATL::CComVariant,class ATL::CElementTraits<class
   ATL::CComVariant> >(void) */

void __thiscall
ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::
~CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
          (CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *this)

{
  int iVar1;
  VARIANTARG *pvarg;
  
  pvarg = *(VARIANTARG **)this->pad_0x0;
  if (pvarg != (VARIANTARG *)0x0) {
    for (iVar1 = *(int *)(this->pad_0x0 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      VariantClear(pvarg);
      pvarg = pvarg + 1;
    }
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

