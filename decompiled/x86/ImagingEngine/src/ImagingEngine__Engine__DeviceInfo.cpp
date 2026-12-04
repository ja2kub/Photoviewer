// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Engine::DeviceInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine::Engine::DeviceInfo::`vector_deleting_destructor'
// Address: 10038fa0   Size: 98 bytes
// Mangled: ??_EDeviceInfo@Engine@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine::Engine::DeviceInfo::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::Engine::DeviceInfo::_vector_deleting_destructor_(DeviceInfo *this,uint param_1)

{
  DeviceInfo *pDVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pDVar1 = this + -4;
  _eh_vector_destructor_iterator_(this,0xc,*(uint *)(this + -4),~DeviceInfo);
  operator_delete(pDVar1,*(int *)pDVar1 * 0xc + 4);
  ExceptionList = local_10;
  return pDVar1;
}

// ==========================================================================
// ImagingEngine::Engine::DeviceInfo::DeviceInfo
// Address: 10039010   Size: 10 bytes
// Mangled: ??0DeviceInfo@Engine@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::Engine::DeviceInfo::DeviceInfo(void) */

DeviceInfo * __thiscall ImagingEngine::Engine::DeviceInfo::DeviceInfo(DeviceInfo *this)

{
  *(undefined4 *)(this + 4) = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::Engine::DeviceInfo::~DeviceInfo
// Address: 10039020   Size: 27 bytes
// Mangled: ??1DeviceInfo@Engine@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::Engine::DeviceInfo::~DeviceInfo(void) */

void __thiscall ImagingEngine::Engine::DeviceInfo::~DeviceInfo(DeviceInfo *this)

{
  ImagingDevice *this_00;
  
  this_00 = *(ImagingDevice **)(this + 4);
  if (this_00 != (ImagingDevice *)0x0) {
    ImagingDevice::_scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}

