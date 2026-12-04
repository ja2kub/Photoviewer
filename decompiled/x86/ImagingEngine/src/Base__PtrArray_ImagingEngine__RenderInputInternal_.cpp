// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<ImagingEngine::RenderInputInternal>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<ImagingEngine::RenderInputInternal>::~PtrArray<ImagingEngine::RenderInputInternal>
// Address: 100f4d50   Size: 116 bytes
// Mangled: ??1?$PtrArray@URenderInputInternal@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrArray<struct ImagingEngine::RenderInputInternal>::~PtrArray<struct
   ImagingEngine::RenderInputInternal>(void) */

void __thiscall
Base::PtrArray<ImagingEngine::RenderInputInternal>::~PtrArray<ImagingEngine::RenderInputInternal>
          (PtrArray<ImagingEngine::RenderInputInternal> *this)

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
    _eh_vector_destructor_iterator_(pvVar2,0xc,*puVar1,ImagingEngine::Tile::~Tile);
    operator_delete(puVar1,*puVar1 * 0xc + 4);
    *(undefined4 *)this = 0;
  }
  ExceptionList = local_10;
  return;
}

