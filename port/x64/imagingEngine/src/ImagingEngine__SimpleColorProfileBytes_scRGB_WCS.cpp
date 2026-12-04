// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SimpleColorProfileBytes_scRGB_WCS
#include "../types.h"

// ==========================================================================
// ImagingEngine__SimpleColorProfileBytes_scRGB_WCS::GhidraQ_scalar_deleting_destructor
// Address: 180005174   Size: 36 bytes
// Mangled: ??_GSimpleColorProfileBytes_scRGB_WCS@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__SimpleColorProfileBytes_scRGB_WCS::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SimpleColorProfileBytes_scRGB_WCS___scalar_deleting_destructor_
          (SimpleColorProfileBytes_scRGB_WCS *self,uint param_1)

{
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)self);
  operator_delete__(self,0x10);
  return self;
}

