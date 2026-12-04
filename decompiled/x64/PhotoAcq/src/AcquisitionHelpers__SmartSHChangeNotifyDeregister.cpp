// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SmartSHChangeNotifyDeregister
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister
// Address: 180012450   Size: 82 bytes
// Mangled: ??1SmartSHChangeNotifyDeregister@AcquisitionHelpers@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl
   AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister(void) __ptr64
    */

void __thiscall
AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister
          (SmartSHChangeNotifyDeregister *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(ulong *)&this->field_0x10 != 0) {
    SHChangeNotifyDeregister(*(ulong *)&this->field_0x10);
  }
  CoTaskMemFree((LPVOID)this->field_0x18);
  this->field_0x18 = 0;
  *(undefined ***)this->pad_0x0 = &PicList::Colors::_vftable_;
  return;
}

// ==========================================================================
// AcquisitionHelpers::SmartSHChangeNotifyDeregister::`scalar_deleting_destructor'
// Address: 180012920   Size: 52 bytes
// Mangled: ??_GSmartSHChangeNotifyDeregister@AcquisitionHelpers@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl AcquisitionHelpers::SmartSHChangeNotifyDeregister::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
AcquisitionHelpers::SmartSHChangeNotifyDeregister::_scalar_deleting_destructor_
          (SmartSHChangeNotifyDeregister *this,uint param_1)

{
  ~SmartSHChangeNotifyDeregister(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

