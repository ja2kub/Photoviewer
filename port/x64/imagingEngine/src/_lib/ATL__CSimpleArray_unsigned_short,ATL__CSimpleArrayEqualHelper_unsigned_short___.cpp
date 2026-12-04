// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleArray<unsigned_short,ATL__CSimpleArrayEqualHelper<unsigned_short>_>
#include "../../types.h"

// ==========================================================================
// ATL__CSimpleArray<unsigned_short,ATL__CSimpleArrayEqualHelper<unsigned_short>_>::RemoveAll
// Address: 18009aa38   Size: 40 bytes
// Mangled: ?RemoveAll@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CSimpleArray<unsigned short,class ATL__CSimpleArrayEqualHelper<unsigned
   short> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__RemoveAll
          (CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *self)

{
  if (*(longlong *)self->pad_0x0 != 0) {
    _o_free(*(void **)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0;
  return;
}

// ==========================================================================
// ATL__CSimpleArray<unsigned_short,ATL__CSimpleArrayEqualHelper<unsigned_short>_>::Add
// Address: 18009b19c   Size: 163 bytes
// Mangled: ?Add@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAHAEBG@Z
// ==========================================================================
/* public: int __cdecl ATL__CSimpleArray<unsigned short,class ATL__CSimpleArrayEqualHelper<unsigned
   short> >::Add(unsigned short const & __ptr64) __ptr64 */

int __thiscall
ATL__CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__Add
          (CSimpleArray__unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *self,
          ushort *param_1)

{
  ushort *puVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  
  iVar2 = *(int *)&self->field_0x8;
  if (iVar2 == *(int *)((longlong)&self->field_0x8 + 4)) {
    if (*(int *)((longlong)&self->field_0x8 + 4) == 0) {
      uVar4 = 1;
LAB_18009b1d3:
      if ((uVar4 < 0x40000000) &&
         (lVar3 = _o__recalloc(*(undefined8 *)self->pad_0x0,uVar4,2), lVar3 != 0)) {
        *(longlong *)self->pad_0x0 = lVar3;
        *(uint *)((longlong)&self->field_0x8 + 4) = uVar4;
        goto LAB_18009b20b;
      }
    }
    else {
      uVar4 = iVar2 * 2;
      if (-1 < (int)uVar4) goto LAB_18009b1d3;
    }
    iVar2 = 0;
  }
  else {
LAB_18009b20b:
    puVar1 = (ushort *)(*(longlong *)self->pad_0x0 + (longlong)*(int *)&self->field_0x8 * 2);
    if (puVar1 != (ushort *)0x0) {
      *puVar1 = *param_1;
    }
    *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
    iVar2 = 1;
  }
  return iVar2;
}

