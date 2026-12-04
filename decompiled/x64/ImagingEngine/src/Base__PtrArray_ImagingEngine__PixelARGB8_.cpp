// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<ImagingEngine::PixelARGB8>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
// Address: 180008130   Size: 39 bytes
// Mangled: ??1?$PtrArray@UPixelARGB8@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrArray<struct ImagingEngine::PixelARGB8>::~PtrArray<struct
   ImagingEngine::PixelARGB8>(void) __ptr64 */

void __thiscall
Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
          (PtrArray<ImagingEngine::PixelARGB8> *this)

{
  if (*(void **)this != (void *)0x0) {
    BasePrivate::Delete(*(void **)this);
    *(undefined8 *)this = 0;
  }
  return;
}

