// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<int,ATL__CElementTraits<int>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<int,ATL__CElementTraits<int>_>::CallConstructors
// Address: 18005a588   Size: 9 bytes
// Mangled: ?CallConstructors@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@CAXPEAH_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<int,class ATL__CElementTraits__int
   >::CallConstructors(int * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__int_ATL_CElementTraits_int__CallConstructors(int *param_1,__uint64 param_2)

{
  return;
}

// ==========================================================================
// ATL__CAtlArray<int,ATL__CElementTraits<int>_>::operator_index
// Address: 180072b74   Size: 40 bytes
// Mangled: ??A?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEAAAEAH_K@Z
// ==========================================================================
/* public: int & __ptr64 __cdecl ATL__CAtlArray<int,class ATL__CElementTraits__int
   >::operator_index(unsigned __int64) __ptr64 */

int * __thiscall
ATL__CAtlArray__int_ATL_CElementTraits_int__operator_index
          (CAtlArray__int_ATL_CElementTraits_int *self,__uint64 param_1)

{
  code *pcVar1;
  int *piVar2;
  
  if ((param_1 < *(ulonglong *)((char *)&self->field_0x8))) {
    return (int *)(*(longlong *)self->pad_0x0 + param_1 * 4);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  piVar2 = (int *)(*pcVar1)();
  return piVar2;
}

// ==========================================================================
// ATL__CAtlArray<int,ATL__CElementTraits<int>_>::GrowBuffer
// Address: 180072c88   Size: 220 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray__int_classATL_CElementTraits_int__GrowBuffer(unsigned
   __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__int_ATL_CElementTraits_int__GrowBuffer
          (CAtlArray__int_ATL_CElementTraits_int *self,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  ulonglong uVar6;
  
  uVar1 = self->field_0x10;
  if (uVar1 < 4) {
    if (*(longlong *)self->pad_0x0 == 0) {
      if (*(uint *)&self->field_0x18 < 5) {
        uVar6 = 4;
      }
      else {
        uVar6 = (ulonglong)*(int *)&self->field_0x18;
      }
      lVar2 = _o_calloc(uVar6,4);
      *(longlong *)self->pad_0x0 = lVar2;
      if (lVar2 == 0) {
        return false;
      }
    }
    else {
      uVar4 = (longlong)*(int *)&self->field_0x18;
      if ((longlong)*(int *)&self->field_0x18 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < 4 - uVar1) {
          uVar4 = 4 - uVar1;
        }
      }
      uVar6 = 4;
      if (4 < uVar1 + uVar4) {
        uVar6 = uVar1 + uVar4;
      }
      pvVar3 = (void *)_o_calloc(uVar6,4);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = self->field_0x8 << 2;
      Checked__memmove_s(pvVar3,_Var5,*(void **)self->pad_0x0,_Var5);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar3;
    }
    self->field_0x10 = uVar6;
  }
  return true;
}

