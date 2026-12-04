// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::DXEffect>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::DXEffect>::Release
// Address: 18009c9e8   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VDXEffect@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::Ptr<class ImagingEngine::DXEffect>::Release(void) __ptr64 */

void __thiscall Base::Ptr<ImagingEngine::DXEffect>::Release(Ptr<ImagingEngine::DXEffect> *this)

{
  uint in_EDX;
  
  if (*(DXEffect **)this != (DXEffect *)0x0) {
    ImagingEngine::DXEffect::_scalar_deleting_destructor_(*(DXEffect **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

