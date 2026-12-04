// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SmartSHChangeNotifyDeregister
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister
// Address: 1001fa7d   Size: 55 bytes
// Mangled: ??1SmartSHChangeNotifyDeregister@AcquisitionHelpers@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall
   AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister(void) */

void __thiscall
AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister
          (SmartSHChangeNotifyDeregister *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(int *)&this->field_0x8 != 0) {
    SHChangeNotifyDeregister(*(ulong *)&this->field_0x8);
  }
  CoTaskMemFree(*(LPVOID *)((int)&this->field_0x8 + 4));
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// AcquisitionHelpers::SmartSHChangeNotifyDeregister::`scalar_deleting_destructor'
// Address: 1001fac0   Size: 36 bytes
// Mangled: ??_GSmartSHChangeNotifyDeregister@AcquisitionHelpers@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall AcquisitionHelpers::SmartSHChangeNotifyDeregister::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
AcquisitionHelpers::SmartSHChangeNotifyDeregister::_scalar_deleting_destructor_
          (SmartSHChangeNotifyDeregister *this,uint param_1)

{
  ~SmartSHChangeNotifyDeregister(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

