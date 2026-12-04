// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleArray<HINSTANCE::*::_ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE::*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>::operator[]
// Address: 18009a878   Size: 38 bytes
// Mangled: ??A?$CSimpleArray@PEAUHINSTANCE__@@V?$CSimpleArrayEqualHelper@PEAUHINSTANCE__@@@ATL@@@ATL@@QEAAAEAPEAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * __ptr64 & __ptr64 __cdecl ATL::CSimpleArray<struct HINSTANCE__ *
   __ptr64,class ATL::CSimpleArrayEqualHelper<struct HINSTANCE__ * __ptr64> >::operator[](int)
   __ptr64 */

HINSTANCE__ ** __thiscall
ATL::CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>::
operator[](CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>
           *this,int param_1)

{
  if ((param_1 < 0) || (*(int *)&this->field_0x8 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc000008c,param_1);
  }
  return (HINSTANCE__ **)(*(longlong *)this->pad_0x0 + (longlong)param_1 * 8);
}

