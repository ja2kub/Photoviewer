// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleArray_WTL_CIdleHandler_ATL_CSimpleArrayEqualHelper_WTL_CIdleHandler
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1000dc71   Size: 32 bytes
// Mangled: ??1?$CSimpleArray@PAVCIdleHandler@WTL@@V?$CSimpleArrayEqualHelper@PAVCIdleHandler@WTL@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CSimpleArray<class WTL::CIdleHandler *,class
   ATL__CSimpleArrayEqualHelper<class WTL::CIdleHandler *> >::dtor_CSimpleArray<class WTL::CIdleHandler
   *,class GhidraTemplateCall(void) */

void __thiscall
ATL__CSimpleArray_WTL_CIdleHandler_ATL_CSimpleArrayEqualHelper_WTL_CIdleHandler__dtor_CSimpleArray_WTL_CIdleHandler_ATL_CSimpleArrayEqualHelper_WTL_CIdleHandler(CSimpleArray_WTL_CIdleHandler_ATL_CSimpleArrayEqualHelper_WTL_CIdleHandler *self)

{
  if (*(int *)self->pad_0x0 != 0) {
    o_free(*(undefined4 *)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  return;
}


