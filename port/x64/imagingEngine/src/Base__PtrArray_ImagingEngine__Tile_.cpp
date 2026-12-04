// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrArray<ImagingEngine__Tile>
#include "../types.h"

// ==========================================================================
// Base__PtrArray<ImagingEngine__Tile>::~PtrArray<ImagingEngine__Tile>
// Address: 18001b280   Size: 5 bytes
// Mangled: ??1?$PtrArray@VTile@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrArray__class_ImagingEngine_Tile__dtor_PtrArray<class
   ImagingEngine__Tile>(void) __ptr64 */

void __thiscall
Base__PtrArray__ImagingEngine_Tile__dtor_PtrArray__ImagingEngine_Tile
          (PtrArray__ImagingEngine_Tile *self)

{
  Base__PtrArray__ImagingEngine_Tile__Release(self);
  return;
}

// ==========================================================================
// Base__PtrArray<ImagingEngine__Tile>::Release
// Address: 18001ba38   Size: 32 bytes
// Mangled: ?Release@?$PtrArray@VTile@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__PtrArray__class_ImagingEngine_Tile__Release(void) __ptr64 */

void __thiscall Base__PtrArray__ImagingEngine_Tile__Release(PtrArray__ImagingEngine_Tile *self)

{
  uint in_EDX;
  
  if (*(Tile **)self != (Tile *)0x0) {
    ImagingEngine__Tile___vector_deleting_destructor_(*(Tile **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

