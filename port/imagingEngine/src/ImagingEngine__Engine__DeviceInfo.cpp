// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DeviceInfo
#include "../compat.h"

// ==========================================================================
// ImagingEngine__Engine__DeviceInfo__GhidraQ_vector_deleting_destructor
// Address: 10038fa0   Size: 98 bytes
// Mangled: ??_EDeviceInfo@Engine@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine__Engine__DeviceInfo__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__Engine__DeviceInfo___vector_deleting_destructor_(DeviceInfo *self,uint param_1)

{
  /* stub: resztki dekompilacji (SSE/ATL) */
}

// ==========================================================================
// DeviceInfo
// Address: 10039010   Size: 10 bytes
// Mangled: ??0DeviceInfo@Engine@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine_Engine_DeviceInfo_DeviceInfo(void) */

DeviceInfo * __thiscall ImagingEngine_Engine_DeviceInfo_DeviceInfo(DeviceInfo *self)

{
  *(undefined4 *)(self + 4) = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__Engine__DeviceInfo__dtor_DeviceInfo
// Address: 10039020   Size: 27 bytes
// Mangled: ??1DeviceInfo@Engine@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__Engine__DeviceInfo__dtor_DeviceInfo(void) */

void __thiscall ImagingEngine__Engine__DeviceInfo__dtor_DeviceInfo(DeviceInfo *self)

{
  ImagingDevice *this_00;
  
  this_00 = *(ImagingDevice **)(self + 4);
  if (this_00 != (ImagingDevice *)0x0) {
    ImagingDevice___scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)(self + 4) = 0;
  }
  return;
}

