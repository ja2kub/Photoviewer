// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComVariant,ATL__CElementTraits<ATL__CComVariant>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__GrowBuffer
// Address: 18000220c   Size: 228 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class ATL__CComVariant,class ATL__CElementTraits<class
   ATL__CComVariant> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__GrowBuffer
          (CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant *self,__uint64 param_1
          )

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
      lVar3 = _o_calloc(param_1,0x18);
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
      _Dst = (void *)_o_calloc(param_1,0x18);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = self->field_0x8 * 0x18;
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
// ATL__CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__~CAtlArray<ATL__CComVariant,ATL__CElementTraits<ATL__CComVariant>_>
// Address: 1800781f0   Size: 91 bytes
// Mangled: ??1?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class ATL__CComVariant,class ATL__CElementTraits<class
   ATL__CComVariant> >::~CAtlArray__class_ATL_CComVariant_class_ATL_CElementTraits_class_ATL_CComVariant(void) __ptr64 */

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
// ATL__CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__Add
// Address: 1800783fc   Size: 169 bytes
// Mangled: ?Add@?$CAtlArray@VCComVariant@ATL@@V?$CElementTraits@VCComVariant@ATL@@@2@@ATL@@QEAA_KAEBUtagVARIANT@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<class ATL__CComVariant,class
   ATL__CElementTraits__class_ATL_CComVariant >::Add(struct tagVARIANT const & __ptr64) __ptr64 */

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
    bVar3 = ATL__CAtlArray__ATL_CComVariant_ATL_CElementTraits_ATL_CComVariant__GrowBuffer(self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var5 = (((code *)pcVar2))();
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
    _Var5 = (((code *)pcVar2))();
    return _Var5;
  }
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

