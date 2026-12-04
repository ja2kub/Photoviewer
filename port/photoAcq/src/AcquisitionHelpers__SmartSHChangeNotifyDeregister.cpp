// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartSHChangeNotifyDeregister
#include "../compat.h"

// ==========================================================================
// dtor_SmartSHChangeNotifyDeregister
// Address: 1001fa7d   Size: 55 bytes
// Mangled: ??1SmartSHChangeNotifyDeregister@AcquisitionHelpers@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall
   AcquisitionHelpers__SmartSHChangeNotifyDeregister__dtor_SmartSHChangeNotifyDeregister(void) */

void __thiscall
AcquisitionHelpers__SmartSHChangeNotifyDeregister__dtor_SmartSHChangeNotifyDeregister
          (SmartSHChangeNotifyDeregister *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if (*(int *)&self->field_0x8 != 0) {
    SHChangeNotifyDeregister(*(ulong *)&self->field_0x8);
  }
  CoTaskMemFree(*(LPVOID *)((int)&self->field_0x8 + 4));
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  return;
}

// ==========================================================================
// AcquisitionHelpers__SmartSHChangeNotifyDeregister__GhidraQ_scalar_deleting_destructor
// Address: 1001fac0   Size: 36 bytes
// Mangled: ??_GSmartSHChangeNotifyDeregister@AcquisitionHelpers@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall AcquisitionHelpers__SmartSHChangeNotifyDeregister__GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
AcquisitionHelpers__SmartSHChangeNotifyDeregister___scalar_deleting_destructor_
          (SmartSHChangeNotifyDeregister *self,uint param_1)

{
  dtor_SmartSHChangeNotifyDeregister(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

