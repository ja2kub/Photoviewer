// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::TileGrid::CopyBuffers'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::TileGrid::CopyBuffers'::__l1::dtor$0
// Address: 18017b270   Size: 62 bytes
// ==========================================================================
void `ImagingEngine::TileGrid::CopyBuffers'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  __uint64 _Var3;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 0x48);
  uVar2 = SUB168(ZEXT816(0x28) * auVar1,0);
  if (SUB168(ZEXT816(0x28) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  _Var3 = uVar2 + 8;
  if (0xfffffffffffffff7 < uVar2) {
    _Var3 = 0xffffffffffffffff;
  }
  operator_delete__(*(void **)(param_2 + 0x30),_Var3);
  return;
}

// ==========================================================================
// `ImagingEngine::TileGrid::CopyBuffers'::__l1::dtor$1
// Address: 18017b2b5   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::TileGrid::CopyBuffers'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrArray<ImagingEngine::Tile>::~PtrArray<ImagingEngine::Tile>
            ((PtrArray<ImagingEngine::Tile> *)(param_2 + 0x48));
  return;
}

