// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers__SmartSHChangeNotifyDeregister
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers__SmartSHChangeNotifyDeregister__dtor_SmartSHChangeNotifyDeregister
// Address: 180012450   Size: 82 bytes
// Mangled: ??1SmartSHChangeNotifyDeregister@AcquisitionHelpers@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl
   AcquisitionHelpers__SmartSHChangeNotifyDeregister__dtor_SmartSHChangeNotifyDeregister(void) __ptr64
    */

void __thiscall
AcquisitionHelpers__SmartSHChangeNotifyDeregister__dtor_SmartSHChangeNotifyDeregister
          (SmartSHChangeNotifyDeregister *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if (*(ulong *)&self->field_0x10 != 0) {
    SHChangeNotifyDeregister(*(ulong *)&self->field_0x10);
  }
  CoTaskMemFree((LPVOID)self->field_0x18);
  self->field_0x18 = 0;
  *(undefined ***)self->pad_0x0 = &PicList__Colors___vftable_;
  return;
}

// ==========================================================================
// AcquisitionHelpers__SmartSHChangeNotifyDeregister__GhidraQ_scalar_deleting_destructor
// Address: 180012920   Size: 52 bytes
// Mangled: ??_GSmartSHChangeNotifyDeregister@AcquisitionHelpers@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl AcquisitionHelpers__SmartSHChangeNotifyDeregister::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
AcquisitionHelpers__SmartSHChangeNotifyDeregister___scalar_deleting_destructor_
          (SmartSHChangeNotifyDeregister *self,uint param_1)

{
  AcquisitionHelpers__SmartSHChangeNotifyDeregister__dtor_SmartSHChangeNotifyDeregister(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

