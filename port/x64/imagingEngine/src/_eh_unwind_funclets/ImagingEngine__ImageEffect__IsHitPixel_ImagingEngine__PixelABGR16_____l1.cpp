// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageEffect__IsHitPixel<ImagingEngine__PixelABGR16>::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageEffect__IsHitPixel<ImagingEngine__PixelABGR16>____l1__dtor$0
// Address: 18017b405   Size: 47 bytes
// ==========================================================================
void Gh_hc04238fc_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  undefined1 auVar1[16];
  __uint64 _Var2;
  
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = *(ulonglong *)(param_2 + 0x40);
  _Var2 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  operator_delete__(*(void **)(param_2 + 0x48),_Var2);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImageEffect__IsHitPixel<ImagingEngine__PixelABGR16>____l1__dtor$1
// Address: 18017b43b   Size: 12 bytes
// ==========================================================================
void Gh_hc04238fc_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)(param_2 + 0x48));
  return;
}

