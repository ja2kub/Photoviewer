// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<ImagingEngine::Engine::DeviceInfo>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<ImagingEngine::Engine::DeviceInfo>::~PtrArray<ImagingEngine::Engine::DeviceInfo>
// Address: 18000470c   Size: 5 bytes
// Mangled: ??1?$PtrArray@UDeviceInfo@Engine@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrArray<struct ImagingEngine::Engine::DeviceInfo>::~PtrArray<struct
   ImagingEngine::Engine::DeviceInfo>(void) __ptr64 */

void __thiscall
Base::PtrArray<ImagingEngine::Engine::DeviceInfo>::~PtrArray<ImagingEngine::Engine::DeviceInfo>
          (PtrArray<ImagingEngine::Engine::DeviceInfo> *this)

{
  Release(this);
  return;
}

// ==========================================================================
// Base::PtrArray<ImagingEngine::Engine::DeviceInfo>::Release
// Address: 180008160   Size: 32 bytes
// Mangled: ?Release@?$PtrArray@UDeviceInfo@Engine@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::PtrArray<struct ImagingEngine::Engine::DeviceInfo>::Release(void)
   __ptr64 */

void __thiscall
Base::PtrArray<ImagingEngine::Engine::DeviceInfo>::Release
          (PtrArray<ImagingEngine::Engine::DeviceInfo> *this)

{
  uint in_EDX;
  
  if (*(DeviceInfo **)this != (DeviceInfo *)0x0) {
    ImagingEngine::Engine::DeviceInfo::_vector_deleting_destructor_(*(DeviceInfo **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

