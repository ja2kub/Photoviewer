// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY::operator[]
// Address: 100046f8   Size: 32 bytes
// Mangled: ??A?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QAEAAU_SQM_STREAM_ENTRY@@I@Z
// ==========================================================================
/* public: struct _SQM_STREAM_ENTRY & __thiscall ATL__CAtlArray<struct _SQM_STREAM_ENTRY,class
   ATL__CElementTraits<struct _SQM_STREAM_ENTRY> >::operator[](unsigned int) */

_SQM_STREAM_ENTRY * __thiscall
ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__operator_index(CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *self,uint param_1)

{
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7ff8ffa9);
  }
  return (_SQM_STREAM_ENTRY *)(*(int *)self->pad_0x0 + param_1 * 8);
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000471f   Size: 15 bytes
// Mangled: ??1?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<struct _SQM_STREAM_ENTRY,class ATL__CElementTraits<struct
   _SQM_STREAM_ENTRY> >::dtor_CAtlArray<struct _SQM_STREAM_ENTRY,class ATL__CElementTraits<struct
   _SQM_STREAM_ENTRY> >(void) */

void __thiscall
ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__dtor_CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY(CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *self)

{
  if (*(int *)self->pad_0x0 != 0) {
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY::GrowBuffer
// Address: 10004d33   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<struct _SQM_STREAM_ENTRY,class ATL__CElementTraits<struct
   _SQM_STREAM_ENTRY> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__GrowBuffer
          (CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *self,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,8);
      *(int *)self->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        param_1 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(param_1,8);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 3,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

