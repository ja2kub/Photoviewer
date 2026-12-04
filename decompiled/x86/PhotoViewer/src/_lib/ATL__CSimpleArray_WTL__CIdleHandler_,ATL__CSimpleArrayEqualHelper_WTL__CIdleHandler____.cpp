// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>::~CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>
// Address: 1000dc71   Size: 32 bytes
// Mangled: ??1?$CSimpleArray@PAVCIdleHandler@WTL@@V?$CSimpleArrayEqualHelper@PAVCIdleHandler@WTL@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CSimpleArray<class WTL::CIdleHandler *,class
   ATL::CSimpleArrayEqualHelper<class WTL::CIdleHandler *> >::~CSimpleArray<class WTL::CIdleHandler
   *,class ATL::CSimpleArrayEqualHelper<class WTL::CIdleHandler *> >(void) */

void __thiscall
ATL::CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>::
~CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>
          (CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_> *this)

{
  if (*(int *)this->pad_0x0 != 0) {
    o_free(*(undefined4 *)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  return;
}

