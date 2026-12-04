// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleArray<HINSTANCE::*,ATL_CSimpleArrayEqualHelper_HINSTANCE___>
#include "../../compat.h"

// ==========================================================================
// ATL__CSimpleArray_HINSTANCE_ATL_CSimpleArrayEqualHelper_HINSTANCE__operator[]
// Address: 100e76ce   Size: 36 bytes
// Mangled: ??A?$CSimpleArray@PAUHINSTANCE__@@V?$CSimpleArrayEqualHelper@PAUHINSTANCE__@@@ATL@@@ATL@@QAEAAPAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * & __thiscall ATL__CSimpleArray<struct HINSTANCE__ *,class
   ATL__CSimpleArrayEqualHelper<struct HINSTANCE__ *> >__operator_index(int) */

HINSTANCE__ ** __thiscall
ATL__CSimpleArray_HINSTANCE_ATL_CSimpleArrayEqualHelper_HINSTANCE____operator_index(CSimpleArray_HINSTANCE_ATL_CSimpleArrayEqualHelper_HINSTANCE *self,int param_1)

{
  ulong unaff_EBP;
  ulong unaff_retaddr;
  
  if ((param_1 < 0) || (*(int *)(self + 4) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(unaff_EBP,unaff_retaddr);
  }
  return (HINSTANCE__ **)(*(int *)self + param_1 * 4);
}

