// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__WindowForCreateDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine__WindowForCreateDevice__dtor_WindowForCreateDevice
// Address: 18009b024   Size: 49 bytes
// Mangled: ??1WindowForCreateDevice@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__WindowForCreateDevice__dtor_WindowForCreateDevice(void)
   __ptr64 */

void __thiscall
ImagingEngine__WindowForCreateDevice__dtor_WindowForCreateDevice(WindowForCreateDevice *self)

{
  self->vftable = (WindowForCreateDevice_vtbl *)&ImagingEngine_WindowForCreateDevice___vftable_;
  DestroyWindow((HWND)self->field_0x8);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// ImagingEngine__WindowForCreateDevice::GhidraQ_scalar_deleting_destructor
// Address: 18009b160   Size: 52 bytes
// Mangled: ??_GWindowForCreateDevice@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__WindowForCreateDevice::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__WindowForCreateDevice___scalar_deleting_destructor_
          (WindowForCreateDevice *self,uint param_1)

{
  WindowForCreateDevice__dtor_WindowForCreateDevice(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x48);
  }
  return self;
}

