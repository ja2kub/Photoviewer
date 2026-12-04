// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::TileGrid::ConvertRegionToGridRects'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::TileGrid::ConvertRegionToGridRects'::__l1::dtor$1
// Address: 18017b237   Size: 50 bytes
// ==========================================================================
void `ImagingEngine::TileGrid::ConvertRegionToGridRects'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 200);
  _Var2 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  operator_delete__(*(void **)(param_2 + 0x38),_Var2);
  return;
}

