// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::~CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
// Address: 100e76f9   Size: 31 bytes
// Mangled: ??1?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CSimpleArray<unsigned short,class ATL::CSimpleArrayEqualHelper<unsigned
   short> >::~CSimpleArray<unsigned short,class ATL::CSimpleArrayEqualHelper<unsigned short> >(void)
    */

void __thiscall
ATL::CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::
~CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
          (CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *this)

{
  if (*(int *)this->pad_0x0 != 0) {
    __o_free();
    *(undefined4 *)this->pad_0x0 = 0;
  }
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  return;
}

