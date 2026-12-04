// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_int_ATL_CElementTraits_int
#include "../../compat.h"

// ==========================================================================
// GrowBuffer
// Address: 10071faa   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<int,class ATL__CElementTraits<int> >GrowBuffer(unsigned__int) */

bool __thiscall
ATL__CAtlArray_int_ATL_CElementTraits_int__GrowBuffer
          (CAtlArray_int_ATL_CElementTraits_int *self,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  uint uVar4;
  
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < 4) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    uVar4 = 4;
    if (*(int *)self->pad_0x0 == 0) {
      if (4 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      *(int *)self->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < 4 - uVar1) {
          uVar3 = 4 - uVar1;
        }
      }
      if (4 < uVar1 + uVar3) {
        uVar4 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(uVar4,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = uVar4;
  }
  return true;
}

