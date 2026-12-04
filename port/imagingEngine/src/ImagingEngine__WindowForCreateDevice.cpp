// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WindowForCreateDevice
#include "../compat.h"

// ==========================================================================
// ImagingEngine__WindowForCreateDevice__dtor_WindowForCreateDevice
// Address: 100e7bc0   Size: 29 bytes
// Mangled: ??1WindowForCreateDevice@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine__WindowForCreateDevice__dtor_WindowForCreateDevice(void) */

void ImagingEngine__WindowForCreateDevice__dtor_WindowForCreateDevice(WindowForCreateDevice *self)

{
  self->vftable = (WindowForCreateDevice_vtbl *)&_vftable_;
  DestroyWindow((HWND)self[1].vftable);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)(self + 5));
  return;
}

// ==========================================================================
// ProcessWindowMessage
// Address: 100e7bf0   Size: 5 bytes
// Mangled: ?ProcessWindowMessage@WindowForCreateDevice@ImagingEngine@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall ImagingEngine_WindowForCreateDevice_ProcessWindowMessage(struct
   HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
ImagingEngine_WindowForCreateDevice_ProcessWindowMessage
          (WindowForCreateDevice *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  return 0;
}

// ==========================================================================
// ImagingEngine__WindowForCreateDevice__GhidraQ_vector_deleting_destructor
// Address: 100e7c00   Size: 55 bytes
// Mangled: ??_EWindowForCreateDevice@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__WindowForCreateDevice__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__WindowForCreateDevice___vector_deleting_destructor_
          (WindowForCreateDevice *self,uint param_1)

{
  self->vftable = (WindowForCreateDevice_vtbl *)&_vftable_;
  DestroyWindow((HWND)self[1].vftable);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)(self + 5));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  return self;
}

