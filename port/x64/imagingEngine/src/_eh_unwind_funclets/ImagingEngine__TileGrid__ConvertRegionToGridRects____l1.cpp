// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__TileGrid__ConvertRegionToGridRects::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__TileGrid__ConvertRegionToGridRects_dtor$1
// Address: 18017b237   Size: 50 bytes
// ==========================================================================
void Gh_ImagingEngine_TileGrid_ConvertRegionToGridRects_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  undefined1 auVar1[16];
  __uint64 _Var2;
  
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = *(ulonglong *)(param_2 + 200);
  _Var2 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  operator_delete__(*(void **)(param_2 + 0x38),_Var2);
  return;
}

