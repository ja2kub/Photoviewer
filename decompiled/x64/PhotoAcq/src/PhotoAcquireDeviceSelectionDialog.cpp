// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireDeviceSelectionDialog
#include "../types.h"

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::~PhotoAcquireDeviceSelectionDialog
// Address: 18002e918   Size: 50 bytes
// Mangled: ??1PhotoAcquireDeviceSelectionDialog@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl
   PhotoAcquireDeviceSelectionDialog::~PhotoAcquireDeviceSelectionDialog(void) __ptr64 */

void __thiscall
PhotoAcquireDeviceSelectionDialog::~PhotoAcquireDeviceSelectionDialog
          (PhotoAcquireDeviceSelectionDialog *this)

{
  this->vftable = (PhotoAcquireDeviceSelectionDialog_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(this->field_0x18 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x10 + -0x18));
  return;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::`scalar_deleting_destructor'
// Address: 18002e990   Size: 52 bytes
// Mangled: ??_GPhotoAcquireDeviceSelectionDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireDeviceSelectionDialog::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireDeviceSelectionDialog::_scalar_deleting_destructor_
          (PhotoAcquireDeviceSelectionDialog *this,uint param_1)

{
  ~PhotoAcquireDeviceSelectionDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::DoModal
// Address: 18002eb20   Size: 46 bytes
// Mangled: ?DoModal@PhotoAcquireDeviceSelectionDialog@@UEAAJPEAUHWND__@@KPEAPEAGPEAW4tagDEVICE_SELECTION_DEVICE_TYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireDeviceSelectionDialog::DoModal(struct HWND__ *
   __ptr64,unsigned long,unsigned short * __ptr64 * __ptr64,enum tagDEVICE_SELECTION_DEVICE_TYPE *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireDeviceSelectionDialog::DoModal
          (PhotoAcquireDeviceSelectionDialog *this,HWND__ *param_1,ulong param_2,ushort **param_3,
          tagDEVICE_SELECTION_DEVICE_TYPE *param_4)

{
  long lVar1;
  
  lVar1 = DeviceSelectionDialog_DoModal
                    (param_1,(ushort *)this->field_0x10,(ushort *)this->field_0x18,param_2,param_3,
                     param_4);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::SetSubmitButtonText
// Address: 18002eb80   Size: 40 bytes
// Mangled: ?SetSubmitButtonText@PhotoAcquireDeviceSelectionDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireDeviceSelectionDialog::SetSubmitButtonText(unsigned
   short const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireDeviceSelectionDialog::SetSubmitButtonText
          (PhotoAcquireDeviceSelectionDialog *this,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    Base::String::operator=((String *)&this->field_0x18,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::SetTitle
// Address: 18002ebc0   Size: 40 bytes
// Mangled: ?SetTitle@PhotoAcquireDeviceSelectionDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireDeviceSelectionDialog::SetTitle(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireDeviceSelectionDialog::SetTitle(PhotoAcquireDeviceSelectionDialog *this,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    Base::String::operator=((String *)&this->field_0x10,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog::UpdateRegistry
// Address: 18002ec00   Size: 16 bytes
// Mangled: ?UpdateRegistry@PhotoAcquireDeviceSelectionDialog@@SAJH@Z
// ==========================================================================
/* public: static long __cdecl PhotoAcquireDeviceSelectionDialog::UpdateRegistry(int) */

long __cdecl PhotoAcquireDeviceSelectionDialog::UpdateRegistry(int param_1)

{
  long lVar1;
  undefined4 in_register_0000000c;
  
  lVar1 = ATL::CAtlModule::UpdateRegistryFromResourceS
                    ((CAtlModule *)CONCAT44(in_register_0000000c,param_1),0x431,param_1,
                     (_ATL_REGMAP_ENTRY *)0x0);
  return lVar1;
}

