// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Device::DeviceLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::Device::DeviceLock::DeviceLock
// Address: 18009ade0   Size: 27 bytes
// Mangled: ??0DeviceLock@Device@ImagingEngine@@QEAA@PEBV12@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::Device::DeviceLock::DeviceLock(class ImagingEngine::Device const *
   __ptr64) __ptr64 */

DeviceLock * __thiscall
ImagingEngine::Device::DeviceLock::DeviceLock(DeviceLock *this,Device *param_1)

{
  bool in_R8B;
  
  ATL::CCritSecLock::CCritSecLock
            ((CCritSecLock *)this,(_RTL_CRITICAL_SECTION *)&param_1->field_0x40,in_R8B);
  return this;
}

