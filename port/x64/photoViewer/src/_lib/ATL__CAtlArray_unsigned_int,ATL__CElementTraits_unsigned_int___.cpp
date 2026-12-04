// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<unsigned_int,ATL__CElementTraits<unsigned_int>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__CAtlArray<unsigned_int,ATL__CElementTraits<unsigned_int>_>
// Address: 18006dcf0   Size: 20 bytes
// Mangled: ??0?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<unsigned int,class ATL__CElementTraits__unsigned_int
   >::CAtlArray__unsigned_int_class_ATL_CElementTraits_unsigned_int(void) __ptr64 */

CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int * __thiscall
ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
          (CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *self)

{
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  return self;
}

// ==========================================================================
// ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__Add
// Address: 18006e6f0   Size: 90 bytes
// Mangled: ?Add@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAA_KI@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<unsigned int,class ATL__CElementTraits<unsigned
   int> >::Add(unsigned int) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__Add
          (CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *self,uint param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar1) {
    bVar3 = ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer(self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (((code *)pcVar2))();
      return _Var4;
    }
  }
  *(uint *)(*(longlong *)self->pad_0x0 + uVar1 * 4) = param_1;
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer
// Address: 18006f33c   Size: 210 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<unsigned int,class ATL__CElementTraits__unsigned_int
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer
          (CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *self,__uint64 param_1)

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

