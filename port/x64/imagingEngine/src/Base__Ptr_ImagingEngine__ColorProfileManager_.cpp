// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__ColorProfileManager>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__ColorProfileManager>::~Ptr<ImagingEngine__ColorProfileManager>
// Address: 180004670   Size: 32 bytes
// Mangled: ??1?$Ptr@VColorProfileManager@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__class_ImagingEngine_ColorProfileManager__dtor_Ptr<class
   ImagingEngine__ColorProfileManager>(void) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_ColorProfileManager__dtor_Ptr__ImagingEngine_ColorProfileManager
          (Ptr__ImagingEngine_ColorProfileManager *self)

{
  uint in_EDX;
  
  if (*(ColorProfileManager **)self != (ColorProfileManager *)0x0) {
    ImagingEngine__ColorProfileManager___scalar_deleting_destructor_
              (*(ColorProfileManager **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

