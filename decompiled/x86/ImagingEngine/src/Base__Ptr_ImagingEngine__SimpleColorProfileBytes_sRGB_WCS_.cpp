// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>::~Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>
// Address: 1003cd90   Size: 54 bytes
// Mangled: ??1?$Ptr@VSimpleColorProfileBytes_sRGB_WCS@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>::~Ptr<class
   ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>(void) */

void __thiscall
Base::Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>::
~Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>
          (Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS> *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (puVar1 != (undefined4 *)0x0) {
    if ((void *)*puVar1 != (void *)0x0) {
      BasePrivate::Delete((void *)*puVar1);
      *puVar1 = 0;
    }
    operator_delete(puVar1,8);
    *(undefined4 *)this = 0;
  }
  return;
}

