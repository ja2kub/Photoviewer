// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short
#include "../../compat.h"

// ==========================================================================
// ATL__CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__Add
// Address: 10044cb0   Size: 114 bytes
// Mangled: ?Add@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QAEHABG@Z
// ==========================================================================
/* public: int __thiscall ATL__CSimpleArray<unsigned short,class
   ATL__CSimpleArrayEqualHelper<unsigned short> >Add(unsigned short const &) */

int __thiscall
ATL__CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__Add
          (CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *self,
          ushort *param_1)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(int *)(self->pad_0x0 + 4) == *(int *)&self->field_0x8) {
    if (*(int *)&self->field_0x8 == 0) {
      uVar4 = 1;
LAB_10044ce0:
      iVar2 = o__recalloc(*(undefined4 *)self->pad_0x0,uVar4,2);
      if (iVar2 != 0) {
        *(int *)self->pad_0x0 = iVar2;
        *(uint *)&self->field_0x8 = uVar4;
        goto LAB_10044d02;
      }
    }
    else {
      uVar4 = *(int *)(self->pad_0x0 + 4) * 2;
      if ((-1 < (int)uVar4) && (uVar4 < 0x40000000)) goto LAB_10044ce0;
    }
    iVar2 = 0;
  }
  else {
LAB_10044d02:
    piVar3 = (int *)(self->pad_0x0 + 4);
    puVar1 = (ushort *)(*(int *)self->pad_0x0 + *piVar3 * 2);
    if (puVar1 != (ushort *)0x0) {
      *puVar1 = *param_1;
    }
    *piVar3 = *piVar3 + 1;
    iVar2 = 1;
  }
  return iVar2;
}

// ==========================================================================
// ATL__CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__dtor_CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short
// Address: 10065936   Size: 31 bytes
// Mangled: ??1?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CSimpleArray<unsigned short,class ATL__CSimpleArrayEqualHelper<unsigned
   short> >dtor_CSimpleArray<unsigned short,class ATL__CSimpleArrayEqualHelper<unsigned short> >(void)
    */

void __thiscall__ATL__CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__dtor_CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short(CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *self)

{
  if (*(int *)self->pad_0x0 != 0) {
    __o_free();
    *(undefined4 *)self->pad_0x0 = 0;
  }
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  return;
}

