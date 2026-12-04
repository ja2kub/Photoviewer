// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::GrowBuffer
// Address: 18000220c   Size: 228 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class ATL::CComVariant,class ATL::CElementTraits<class
   ATL::CComVariant> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::GrowBuffer
          (CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> *this,__uint64 param_1
          )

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
      lVar3 = _o_calloc(param_1,0x18);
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
      _Dst = (void *)_o_calloc(param_1,0x18);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = this->field_0x8 * 0x18;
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
// ATL::CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>::~CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>
// Address: 1800781f0   Size: 91 bytes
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
// Address: 1800783fc   Size: 169 bytes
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
    bVar3 = GrowBuffer(this,uVar1 + 1);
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

