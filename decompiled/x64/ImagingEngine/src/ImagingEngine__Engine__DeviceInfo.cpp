// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Engine::DeviceInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine::Engine::DeviceInfo::DeviceInfo
// Address: 180003fe0   Size: 9 bytes
// Mangled: ??0DeviceInfo@Engine@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::Engine::DeviceInfo::DeviceInfo(void) __ptr64 */

DeviceInfo * __thiscall ImagingEngine::Engine::DeviceInfo::DeviceInfo(DeviceInfo *this)

{
  this->field_0x8 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::Engine::DeviceInfo::~DeviceInfo
// Address: 180004930   Size: 9 bytes
// Mangled: ??1DeviceInfo@Engine@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::Engine::DeviceInfo::~DeviceInfo(void) __ptr64 */

void __thiscall ImagingEngine::Engine::DeviceInfo::~DeviceInfo(DeviceInfo *this)

{
  Base::Ptr<ImagingEngine::ImagingDevice>::Release
            ((Ptr<ImagingEngine::ImagingDevice> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::Engine::DeviceInfo::`vector_deleting_destructor'
// Address: 180004c80   Size: 62 bytes
// Mangled: ??_EDeviceInfo@Engine@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::Engine::DeviceInfo::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::Engine::DeviceInfo::_vector_deleting_destructor_(DeviceInfo *this,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &this[-1].field_0x8;
  _eh_vector_destructor_iterator_(this,0x18,*puVar1,~DeviceInfo);
  operator_delete__(puVar1,*puVar1 * 0x18 + 8);
  return puVar1;
}

