// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SoftwareDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine__SoftwareDevice::GhidraQ_scalar_deleting_destructor
// Address: 1800a07e0   Size: 62 bytes
// Mangled: ??_GSoftwareDevice@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__SoftwareDevice::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SoftwareDevice___scalar_deleting_destructor_(SoftwareDevice *self,uint param_1)

{
  self->vftable = (SoftwareDevice_vtbl *)&ImagingEngine_SoftwareDevice___vftable_;
  Device__dtor_Device((Device *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x78);
  }
  return self;
}

