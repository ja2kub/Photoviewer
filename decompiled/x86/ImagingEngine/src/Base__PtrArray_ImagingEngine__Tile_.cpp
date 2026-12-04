// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<ImagingEngine::Tile>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<ImagingEngine::Tile>::~PtrArray<ImagingEngine::Tile>
// Address: 10057400   Size: 122 bytes
// Mangled: ??1?$PtrArray@VTile@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrArray<class ImagingEngine::Tile>::~PtrArray<class
   ImagingEngine::Tile>(void) */

void __thiscall
Base::PtrArray<ImagingEngine::Tile>::~PtrArray<ImagingEngine::Tile>
          (PtrArray<ImagingEngine::Tile> *this)

{
  uint *puVar1;
  void *pvVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar2 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_(pvVar2,0x1c,*puVar1,ImagingEngine::Tile::~Tile);
    operator_delete(puVar1,*puVar1 * 0x1c + 4);
    *(undefined4 *)this = 0;
  }
  ExceptionList = local_10;
  return;
}

