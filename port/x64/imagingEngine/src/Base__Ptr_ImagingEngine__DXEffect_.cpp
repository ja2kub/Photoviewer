// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__DXEffect>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__DXEffect>::Release
// Address: 18009c9e8   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VDXEffect@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__Ptr__class_ImagingEngine_DXEffect__Release(void) __ptr64 */

void __thiscall Base__Ptr__ImagingEngine_DXEffect__Release(Ptr__ImagingEngine_DXEffect *self)

{
  uint in_EDX;
  
  if (*(DXEffect **)self != (DXEffect *)0x0) {
    ImagingEngine__DXEffect___scalar_deleting_destructor_(*(DXEffect **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

