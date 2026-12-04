// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>::~Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>
// Address: 1800046d8   Size: 32 bytes
// Mangled: ??1?$Ptr@VSimpleColorProfileBytes_scRGB_WCS@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>::~Ptr<class
   ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>(void) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>::
~Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>
          (Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS> *this)

{
  uint in_EDX;
  
  if (*(SimpleColorProfileBytes_scRGB_WCS **)this != (SimpleColorProfileBytes_scRGB_WCS *)0x0) {
    ImagingEngine::SimpleColorProfileBytes_scRGB_WCS::_scalar_deleting_destructor_
              (*(SimpleColorProfileBytes_scRGB_WCS **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

