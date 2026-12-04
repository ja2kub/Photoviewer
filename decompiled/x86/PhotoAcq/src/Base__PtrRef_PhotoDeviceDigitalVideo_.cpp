// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<PhotoDeviceDigitalVideo>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<PhotoDeviceDigitalVideo>::PtrRef<PhotoDeviceDigitalVideo>
// Address: 1003063c   Size: 23 bytes
// Mangled: ??0?$PtrRef@VPhotoDeviceDigitalVideo@@@Base@@QAE@PAVPhotoDeviceDigitalVideo@@@Z
// ==========================================================================
/* public: __thiscall Base::PtrRef<class PhotoDeviceDigitalVideo>::PtrRef<class
   PhotoDeviceDigitalVideo>(class PhotoDeviceDigitalVideo *) */

PtrRef<PhotoDeviceDigitalVideo> * __thiscall
Base::PtrRef<PhotoDeviceDigitalVideo>::PtrRef<PhotoDeviceDigitalVideo>
          (PtrRef<PhotoDeviceDigitalVideo> *this,PhotoDeviceDigitalVideo *param_1)

{
  *(PhotoDeviceDigitalVideo **)this = param_1;
  if (param_1 != (PhotoDeviceDigitalVideo *)0x0) {
    *(int *)&param_1->field_0x4 = *(int *)&param_1->field_0x4 + 1;
  }
  return this;
}

