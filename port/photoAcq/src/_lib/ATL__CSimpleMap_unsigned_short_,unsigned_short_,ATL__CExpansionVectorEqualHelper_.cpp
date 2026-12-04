// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper
#include "../../compat.h"

// ==========================================================================
// RemoveAll
// Address: 10011eca   Size: 48 bytes
// Mangled: ?RemoveAll@?$CSimpleMap@PAGPAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CSimpleMap<unsigned short *,unsigned short *,class
   ATL__CExpansionVectorEqualHelper>RemoveAll(void) */

void __thiscall
ATL__CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper__RemoveAll
          (CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper *self)

{
  if (*(int *)self->pad_0x0 != 0) {
    o_free(*(undefined4 *)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  if (*(int *)(self->pad_0x0 + 4) != 0) {
    o_free(*(undefined4 *)(self->pad_0x0 + 4));
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
  }
  *(undefined4 *)&self->field_0x8 = 0;
  return;
}

// ==========================================================================
// ATL__CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper__Add
// Address: 10012019   Size: 106 bytes
// Mangled: ?Add@?$CSimpleMap@PAGPAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QAEHABQAG0@Z
// ==========================================================================
/* public: int __thiscall ATL__CSimpleMap<unsigned short *,unsigned short *,class
   ATL__CExpansionVectorEqualHelper>Add(unsigned short * const &,unsigned short * const &) */

int __thiscall
ATL__CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper__Add
          (CSimpleMap_unsigned_short_unsigned_short_ATL_CExpansionVectorEqualHelper *self,
          ushort **param_1,ushort **param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = o__recalloc(*(undefined4 *)self->pad_0x0,*(int *)&self->field_0x8 + 1,4);
  if (iVar2 != 0) {
    *(int *)self->pad_0x0 = iVar2;
    iVar2 = o__recalloc(*(undefined4 *)(self->pad_0x0 + 4),*(int *)&self->field_0x8 + 1,4);
    if (iVar2 != 0) {
      iVar1 = *(int *)self->pad_0x0;
      iVar4 = *(int *)&self->field_0x8 * 4;
      *(int *)(self->pad_0x0 + 4) = iVar2;
      puVar3 = (undefined4 *)(iVar1 + iVar4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *param_1;
      }
      puVar3 = (undefined4 *)(*(int *)(self->pad_0x0 + 4) + iVar4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *param_2;
      }
      *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
      return 1;
    }
  }
  return 0;
}

