// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::WindowForCreateDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine::WindowForCreateDevice::~WindowForCreateDevice
// Address: 100e7bc0   Size: 29 bytes
// Mangled: ??1WindowForCreateDevice@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine::WindowForCreateDevice::~WindowForCreateDevice(void) */

void __thiscall
ImagingEngine::WindowForCreateDevice::~WindowForCreateDevice(WindowForCreateDevice *this)

{
  this->vftable = (WindowForCreateDevice_vtbl *)&_vftable_;
  DestroyWindow((HWND)this[1].vftable);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)(this + 5));
  return;
}

// ==========================================================================
// ImagingEngine::WindowForCreateDevice::ProcessWindowMessage
// Address: 100e7bf0   Size: 5 bytes
// Mangled: ?ProcessWindowMessage@WindowForCreateDevice@ImagingEngine@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall ImagingEngine::WindowForCreateDevice::ProcessWindowMessage(struct
   HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
ImagingEngine::WindowForCreateDevice::ProcessWindowMessage
          (WindowForCreateDevice *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  return 0;
}

// ==========================================================================
// ImagingEngine::WindowForCreateDevice::`vector_deleting_destructor'
// Address: 100e7c00   Size: 55 bytes
// Mangled: ??_EWindowForCreateDevice@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::WindowForCreateDevice::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::WindowForCreateDevice::_vector_deleting_destructor_
          (WindowForCreateDevice *this,uint param_1)

{
  this->vftable = (WindowForCreateDevice_vtbl *)&_vftable_;
  DestroyWindow((HWND)this[1].vftable);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)(this + 5));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  return this;
}

