// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CSimpleArray<HINSTANCE::*::_ptr64,ATL__CSimpleArrayEqualHelper<HINSTANCE::*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL__CSimpleArray<HINSTANCE__*___ptr64,ATL__CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>::operator_index
// Address: 18009a878   Size: 38 bytes
// Mangled: ??A?$CSimpleArray@PEAUHINSTANCE__@@V?$CSimpleArrayEqualHelper@PEAUHINSTANCE__@@@ATL@@@ATL@@QEAAAEAPEAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * __ptr64 & __ptr64 __cdecl ATL__CSimpleArray<struct HINSTANCE__ *
   __ptr64,class ATL__CSimpleArrayEqualHelper__struct_HINSTANCE_ptr64 >::operator_index(int)
   __ptr64 */

HINSTANCE__ ** __thiscall
ATL__CSimpleArray__HINSTANCE_ptr64_ATL_CSimpleArrayEqualHelper_HINSTANCE_ptr64__operator_index(CSimpleArray__HINSTANCE_ptr64_ATL_CSimpleArrayEqualHelper_HINSTANCE_ptr64
           *self,int param_1)

{
  if ((param_1 < 0) || (*(int *)&self->field_0x8 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc000008c,param_1);
  }
  return (HINSTANCE__ **)(*(longlong *)self->pad_0x0 + (longlong)param_1 * 8);
}

