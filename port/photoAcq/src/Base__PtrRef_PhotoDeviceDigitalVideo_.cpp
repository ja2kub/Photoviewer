// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_PhotoDeviceDigitalVideo
#include "../compat.h"

// ==========================================================================
// PtrRef_PhotoDeviceDigitalVideo
// Address: 1003063c   Size: 23 bytes
// Mangled: ??0?$PtrRef@VPhotoDeviceDigitalVideo@@@Base@@QAE@PAVPhotoDeviceDigitalVideo@@@Z
// ==========================================================================
/* public: __thiscall Base__PtrRef<class PhotoDeviceDigitalVideo>PtrRef<class
   PhotoDeviceDigitalVideo>(class PhotoDeviceDigitalVideo *) */

PtrRef_PhotoDeviceDigitalVideo * __thiscall
Base__PtrRef_PhotoDeviceDigitalVideo__PtrRef_PhotoDeviceDigitalVideo
          (PtrRef_PhotoDeviceDigitalVideo *self,PhotoDeviceDigitalVideo *param_1)

{
  *(PhotoDeviceDigitalVideo **)self = param_1;
  if (param_1 != (PhotoDeviceDigitalVideo *)0x0) {
    *(int *)&param_1->field_0x4 = *(int *)&param_1->field_0x4 + 1;
  }
  return self;
}

