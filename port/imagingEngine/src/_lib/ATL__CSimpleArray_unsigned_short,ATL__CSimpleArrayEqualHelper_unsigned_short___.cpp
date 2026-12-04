// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short
#include "../../compat.h"

// ==========================================================================
// ATL__CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__dtor_CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short
// Address: 100e76f9   Size: 31 bytes
// Mangled: ??1?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CSimpleArray<unsigned short,class ATL__CSimpleArrayEqualHelper<unsigned
   short> >dtor_CSimpleArray<unsigned short,class ATL__CSimpleArrayEqualHelper<unsigned short> >(void)
    */

void ATL__CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__dtor_CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short(CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *self)

{
  if (*(int *)self->pad_0x0 != 0) {
    __o_free();
    *(undefined4 *)self->pad_0x0 = 0;
  }
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  return;
}

