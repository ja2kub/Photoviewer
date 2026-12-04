// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<ImagingEngine::Tile>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<ImagingEngine::Tile>::~PtrArray<ImagingEngine::Tile>
// Address: 18001b280   Size: 5 bytes
// Mangled: ??1?$PtrArray@VTile@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrArray<class ImagingEngine::Tile>::~PtrArray<class
   ImagingEngine::Tile>(void) __ptr64 */

void __thiscall
Base::PtrArray<ImagingEngine::Tile>::~PtrArray<ImagingEngine::Tile>
          (PtrArray<ImagingEngine::Tile> *this)

{
  Release(this);
  return;
}

// ==========================================================================
// Base::PtrArray<ImagingEngine::Tile>::Release
// Address: 18001ba38   Size: 32 bytes
// Mangled: ?Release@?$PtrArray@VTile@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::PtrArray<class ImagingEngine::Tile>::Release(void) __ptr64 */

void __thiscall Base::PtrArray<ImagingEngine::Tile>::Release(PtrArray<ImagingEngine::Tile> *this)

{
  uint in_EDX;
  
  if (*(Tile **)this != (Tile *)0x0) {
    ImagingEngine::Tile::_vector_deleting_destructor_(*(Tile **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

