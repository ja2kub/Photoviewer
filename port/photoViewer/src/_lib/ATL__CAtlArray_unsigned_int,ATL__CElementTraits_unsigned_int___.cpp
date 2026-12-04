// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int
#include "../../compat.h"

// ==========================================================================
// GhidraStatic_ATL__CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int_CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int
// Address: 10025510   Size: 16 bytes
// Mangled: ??0?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<unsigned int,class ATL__CElementTraits<unsigned int>
   >::GhidraTemplateCall(void) */

CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int * __thiscall
ATL__CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int__CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int(CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int *self)

{
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  return self;
}

// ==========================================================================
// ATL__CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int::Add
// Address: 10025526   Size: 60 bytes
// Mangled: ?Add@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QAEII@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<unsigned int,class ATL__CElementTraits<unsigned
   GhidraMethod_Add(unsigned int) */

uint __thiscall
ATL__CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int__Add(CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int *self,uint param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (*(uint *)&self->field_0x8 <= uVar1) {
    bVar2 = GrowBuffer(self,uVar1 + 1);
    if (!bVar2) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  *(uint *)(*(int *)self->pad_0x0 + uVar1 * 4) = param_1;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int::GrowBuffer
// Address: 1002709e   Size: 139 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<unsigned int,class ATL__CElementTraits<unsigned int>
   >::GrowBuffer(unsigned int) */

bool __thiscall
ATL__CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer(CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int *self,uint param_1)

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
      iVar2 = o_calloc(param_1,4);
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
      iVar2 = o_calloc(param_1,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}


