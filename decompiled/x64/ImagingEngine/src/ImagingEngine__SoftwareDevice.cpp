// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SoftwareDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine::SoftwareDevice::`scalar_deleting_destructor'
// Address: 1800a07e0   Size: 62 bytes
// Mangled: ??_GSoftwareDevice@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::SoftwareDevice::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SoftwareDevice::_scalar_deleting_destructor_(SoftwareDevice *this,uint param_1)

{
  this->vftable = (SoftwareDevice_vtbl *)&_vftable_;
  Device::~Device((Device *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x78);
  }
  return this;
}

