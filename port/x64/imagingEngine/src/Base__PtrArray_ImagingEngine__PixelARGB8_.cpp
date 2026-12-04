// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrArray<ImagingEngine__PixelARGB8>
#include "../types.h"

// ==========================================================================
// Base__PtrArray<ImagingEngine__PixelARGB8>::~PtrArray<ImagingEngine__PixelARGB8>
// Address: 180008130   Size: 39 bytes
// Mangled: ??1?$PtrArray@UPixelARGB8@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrArray__struct_ImagingEngine_PixelARGB8__dtor_PtrArray<struct
   ImagingEngine__PixelARGB8>(void) __ptr64 */

void __thiscall
Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
          (PtrArray__ImagingEngine_PixelARGB8 *self)

{
  if (*(void **)self != (void *)0x0) {
    BasePrivate__Delete(*(void **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

