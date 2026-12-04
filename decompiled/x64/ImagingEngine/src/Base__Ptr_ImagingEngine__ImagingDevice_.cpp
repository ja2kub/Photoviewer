// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::ImagingDevice>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::ImagingDevice>::~Ptr<ImagingEngine::ImagingDevice>
// Address: 1800046cc   Size: 5 bytes
// Mangled: ??1?$Ptr@VImagingDevice@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class ImagingEngine::ImagingDevice>::~Ptr<class
   ImagingEngine::ImagingDevice>(void) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::ImagingDevice>::~Ptr<ImagingEngine::ImagingDevice>
          (Ptr<ImagingEngine::ImagingDevice> *this)

{
  Release(this);
  return;
}

// ==========================================================================
// Base::Ptr<ImagingEngine::ImagingDevice>::Release
// Address: 1800080fc   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VImagingDevice@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::Ptr<class ImagingEngine::ImagingDevice>::Release(void) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::ImagingDevice>::Release(Ptr<ImagingEngine::ImagingDevice> *this)

{
  uint in_EDX;
  
  if (*(ImagingDevice **)this != (ImagingDevice *)0x0) {
    ImagingEngine::ImagingDevice::_scalar_deleting_destructor_(*(ImagingDevice **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

