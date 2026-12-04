// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__SimpleColorProfileBytes_scRGB_WCS>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__SimpleColorProfileBytes_scRGB_WCS>::~Ptr<ImagingEngine__SimpleColorProfileBytes_scRGB_WCS>
// Address: 1800046d8   Size: 32 bytes
// Mangled: ??1?$Ptr@VSimpleColorProfileBytes_scRGB_WCS@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__class_ImagingEngine_SimpleColorProfileBytes_scRGB_WCS__dtor_Ptr<class
   ImagingEngine__SimpleColorProfileBytes_scRGB_WCS>(void) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_SimpleColorProfileBytes_scRGB_WCS__dtor_Ptr__ImagingEngine_SimpleColorProfileBytes_scRGB_WCS
          (Ptr__ImagingEngine_SimpleColorProfileBytes_scRGB_WCS *self)

{
  uint in_EDX;
  
  if (*(SimpleColorProfileBytes_scRGB_WCS **)self != (SimpleColorProfileBytes_scRGB_WCS *)0x0) {
    ImagingEngine__SimpleColorProfileBytes_scRGB_WCS___scalar_deleting_destructor_
              (*(SimpleColorProfileBytes_scRGB_WCS **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

