// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SimpleColorProfileBytes_scRGB_WCS
#include "../types.h"

// ==========================================================================
// ImagingEngine::SimpleColorProfileBytes_scRGB_WCS::`scalar_deleting_destructor'
// Address: 180005174   Size: 36 bytes
// Mangled: ??_GSimpleColorProfileBytes_scRGB_WCS@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::SimpleColorProfileBytes_scRGB_WCS::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SimpleColorProfileBytes_scRGB_WCS::_scalar_deleting_destructor_
          (SimpleColorProfileBytes_scRGB_WCS *this,uint param_1)

{
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)this);
  operator_delete__(this,0x10);
  return this;
}

