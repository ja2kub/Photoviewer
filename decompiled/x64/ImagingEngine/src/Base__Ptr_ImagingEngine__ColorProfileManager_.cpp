// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::ColorProfileManager>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::ColorProfileManager>::~Ptr<ImagingEngine::ColorProfileManager>
// Address: 180004670   Size: 32 bytes
// Mangled: ??1?$Ptr@VColorProfileManager@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class ImagingEngine::ColorProfileManager>::~Ptr<class
   ImagingEngine::ColorProfileManager>(void) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::ColorProfileManager>::~Ptr<ImagingEngine::ColorProfileManager>
          (Ptr<ImagingEngine::ColorProfileManager> *this)

{
  uint in_EDX;
  
  if (*(ColorProfileManager **)this != (ColorProfileManager *)0x0) {
    ImagingEngine::ColorProfileManager::_scalar_deleting_destructor_
              (*(ColorProfileManager **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

