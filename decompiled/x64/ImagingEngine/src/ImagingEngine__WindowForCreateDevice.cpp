// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::WindowForCreateDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine::WindowForCreateDevice::~WindowForCreateDevice
// Address: 18009b024   Size: 49 bytes
// Mangled: ??1WindowForCreateDevice@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::WindowForCreateDevice::~WindowForCreateDevice(void)
   __ptr64 */

void __thiscall
ImagingEngine::WindowForCreateDevice::~WindowForCreateDevice(WindowForCreateDevice *this)

{
  this->vftable = (WindowForCreateDevice_vtbl *)&_vftable_;
  DestroyWindow((HWND)this->field_0x8);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// ImagingEngine::WindowForCreateDevice::`scalar_deleting_destructor'
// Address: 18009b160   Size: 52 bytes
// Mangled: ??_GWindowForCreateDevice@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::WindowForCreateDevice::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::WindowForCreateDevice::_scalar_deleting_destructor_
          (WindowForCreateDevice *this,uint param_1)

{
  ~WindowForCreateDevice(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x48);
  }
  return this;
}

