// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<unsigned_long,ATL__CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<unsigned_long,ATL__CElementTraits<unsigned_long>_>::Add
// Address: 18005a0ac   Size: 90 bytes
// Mangled: ?Add@?$CAtlArray@KV?$CElementTraits@K@ATL@@@ATL@@QEAA_KK@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<unsigned long,class ATL__CElementTraits<unsigned
   long> >::Add(unsigned long) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long__Add
          (CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *self,ulong param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar1) {
    bVar3 = GrowBuffer(self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (*pcVar2)();
      return _Var4;
    }
  }
  *(ulong *)(*(longlong *)self->pad_0x0 + uVar1 * 4) = param_1;
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray<unsigned_long,ATL__CElementTraits<unsigned_long>_>::GrowBuffer
// Address: 18005c814   Size: 210 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@KV?$CElementTraits@K@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<unsigned long,class ATL__CElementTraits__unsignedlong
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long__GrowBuffer
          (CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *self,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,4);
      *(longlong *)self->pad_0x0 = lVar2;
      if (lVar2 == 0) {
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
      pvVar3 = (void *)_o_calloc(param_1,4);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = self->field_0x8 << 2;
      Checked__memmove_s(pvVar3,_Var5,*(void **)self->pad_0x0,_Var5);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar3;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray<unsigned_long,ATL__CElementTraits<unsigned_long>_>::SetCount
// Address: 18005e778   Size: 110 bytes
// Mangled: ?SetCount@?$CAtlArray@KV?$CElementTraits@K@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<unsigned long,class ATL__CElementTraits__unsignedlong
   >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long__SetCount
          (CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *self,__uint64 param_1,
          int param_2)

{
  bool bVar1;
  CAtlArray__unsigned_long_ATL_CElementTraits_unsigned_long *pCVar2;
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
      bVar1 = GrowBuffer(self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if ((param_1 < *(ulonglong *)((char *)&self->field_0x8))) goto LAB_18005e7c5;
    CAtlArray__int_ATL_CElementTraits_int__CallConstructors((int *)pCVar2,_Var3);
  }
LAB_18005e7c5:
  self->field_0x8 = param_1;
  return true;
}

