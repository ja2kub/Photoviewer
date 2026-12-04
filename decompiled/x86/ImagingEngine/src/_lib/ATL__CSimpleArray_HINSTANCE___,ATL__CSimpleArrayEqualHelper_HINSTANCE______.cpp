// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleArray<HINSTANCE::*,ATL::CSimpleArrayEqualHelper<HINSTANCE::*>_>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_>::operator[]
// Address: 100e76ce   Size: 36 bytes
// Mangled: ??A?$CSimpleArray@PAUHINSTANCE__@@V?$CSimpleArrayEqualHelper@PAUHINSTANCE__@@@ATL@@@ATL@@QAEAAPAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * & __thiscall ATL::CSimpleArray<struct HINSTANCE__ *,class
   ATL::CSimpleArrayEqualHelper<struct HINSTANCE__ *> >::operator[](int) */

HINSTANCE__ ** __thiscall
ATL::CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_>::operator[]
          (CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_> *this,int param_1)

{
  ulong unaff_EBP;
  ulong unaff_retaddr;
  
  if ((param_1 < 0) || (*(int *)(this + 4) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(unaff_EBP,unaff_retaddr);
  }
  return (HINSTANCE__ **)(*(int *)this + param_1 * 4);
}

