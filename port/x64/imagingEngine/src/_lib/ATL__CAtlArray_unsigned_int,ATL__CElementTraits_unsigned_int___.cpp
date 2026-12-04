// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<unsigned_int,ATL__CElementTraits<unsigned_int>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<unsigned_int,ATL__CElementTraits<unsigned_int>_>::~CAtlArray<unsigned_int,ATL__CElementTraits<unsigned_int>_>
// Address: 1800044f0   Size: 29 bytes
// Mangled: ??1?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<unsigned int,class ATL__CElementTraits__unsigned_int
   >::CAtlArray__unsigned_int_class_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_class_ATL_CElementTraits_unsigned_int(void) __ptr64 */

void __thiscall
ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
          (CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *self)

{
  if (*(longlong *)self->pad_0x0 != 0) {
    _o_free(*(void **)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<unsigned_int,ATL__CElementTraits<unsigned_int>_>::operator_index
// Address: 1800a7f60   Size: 40 bytes
// Mangled: ??A?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAAAEAI_K@Z
// ==========================================================================
/* public: unsigned int & __ptr64 __cdecl ATL__CAtlArray<unsigned int,class
   ATL__CElementTraits__unsigned_int >::operator_index(unsigned __int64) __ptr64 */

uint * __thiscall
ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__operator_index
          (CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *self,__uint64 param_1)

{
  code *pcVar1;
  uint *puVar2;
  
  if (param_1 < (ulonglong)self->field_0x8) {
    return (uint *)(*(longlong *)self->pad_0x0 + param_1 * 4);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  puVar2 = (uint *)(*pcVar1)();
  return puVar2;
}

// ==========================================================================
// ATL__CAtlArray<unsigned_int,ATL__CElementTraits<unsigned_int>_>::GrowBuffer
// Address: 1800a9320   Size: 217 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<unsigned int,class ATL__CElementTraits__unsigned_int
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer
          (CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *self,__uint64 param_1)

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
      lVar3 = _o_calloc(param_1,4);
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
      _Dst = (void *)_o_calloc(param_1,4);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = self->field_0x8 << 2;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

