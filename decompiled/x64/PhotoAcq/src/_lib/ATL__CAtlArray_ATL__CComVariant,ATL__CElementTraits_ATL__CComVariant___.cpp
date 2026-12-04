// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::~CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
// Address: 18006ebd0   Size: 91 bytes
// Mangled: ??1?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class ATL::CComVariant,class ATL::CElementTraits<class
   ATL::CComVariant> >::~CAtlArray<class ATL::CComVariant,class ATL::CElementTraits<class
   ATL::CComVariant> >(void) __ptr64 */

void __thiscall
ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::
~CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
          (CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *this)

{
  VARIANTARG *pvarg;
  longlong lVar1;
  
  pvarg = *(VARIANTARG **)this->pad_0x0;
  if (pvarg != (VARIANTARG *)0x0) {
    for (lVar1 = this->field_0x8; lVar1 != 0; lVar1 = lVar1 + -1) {
      VariantClear(pvarg);
      pvarg = pvarg + 1;
    }
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::Add
// Address: 18006eddc   Size: 169 bytes
// Mangled: ?Add@?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QEAA_KAEBUtagVARIANT@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL::CAtlArray<class ATL::CComVariant,class
   ATL::CElementTraits<class ATL::CComVariant> >::Add(struct tagVARIANT const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::Add
          (CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *this,
          tagVARIANT *param_1)

{
  VARIANTARG *pvargDest;
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  HRESULT HVar4;
  __uint64 _Var5;
  
  uVar1 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar1) {
    bVar3 = CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::GrowBuffer
                      ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *
                       )this,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var5 = (*pcVar2)();
      return _Var5;
    }
  }
  pvargDest = (VARIANTARG *)(*(longlong *)this->pad_0x0 + uVar1 * 0x18);
  (pvargDest->n1).n2.vt = 0;
  HVar4 = VariantCopy(pvargDest,param_1);
  if (HVar4 < 0) {
    (pvargDest->n1).n2.vt = 10;
    (pvargDest->n1).n2.n3.lVal = HVar4;
    ATL::BaseAtlThrow(HVar4);
    pcVar2 = (code *)swi(3);
    _Var5 = (*pcVar2)();
    return _Var5;
  }
  this->field_0x8 = this->field_0x8 + 1;
  return uVar1;
}

