// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireDeviceSelectionDialog
#include "../types.h"

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog__dtor_PhotoAcquireDeviceSelectionDialog
// Address: 18002e918   Size: 50 bytes
// Mangled: ??1PhotoAcquireDeviceSelectionDialog@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl
   PhotoAcquireDeviceSelectionDialog__dtor_PhotoAcquireDeviceSelectionDialog(void) __ptr64 */

void __thiscall
PhotoAcquireDeviceSelectionDialog__dtor_PhotoAcquireDeviceSelectionDialog
          (PhotoAcquireDeviceSelectionDialog *self)

{
  self->vftable = (PhotoAcquireDeviceSelectionDialog_vtbl *)&_vftable_;
  ATL__CStringData__Release((CStringData *)(self->field_0x18 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x10 + -0x18));
  return;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog__GhidraQ_scalar_deleting_destructor
// Address: 18002e990   Size: 52 bytes
// Mangled: ??_GPhotoAcquireDeviceSelectionDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireDeviceSelectionDialog::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireDeviceSelectionDialog___scalar_deleting_destructor_
          (PhotoAcquireDeviceSelectionDialog *self,uint param_1)

{
  PhotoAcquireDeviceSelectionDialog__dtor_PhotoAcquireDeviceSelectionDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog__DoModal
// Address: 18002eb20   Size: 46 bytes
// Mangled: ?DoModal@PhotoAcquireDeviceSelectionDialog@@UEAAJPEAUHWND__@@KPEAPEAGPEAW4tagDEVICE_SELECTION_DEVICE_TYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireDeviceSelectionDialog__DoModal(struct HWND__ *
   __ptr64,unsigned long,unsigned short * __ptr64 * __ptr64,enum tagDEVICE_SELECTION_DEVICE_TYPE *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireDeviceSelectionDialog__DoModal
          (PhotoAcquireDeviceSelectionDialog *self,HWND__ *param_1,ulong param_2,ushort **param_3,
          tagDEVICE_SELECTION_DEVICE_TYPE *param_4)

{
  long lVar1;
  
  lVar1 = DeviceSelectionDialog_DoModal
                    (param_1,(ushort *)self->field_0x10,(ushort *)self->field_0x18,param_2,param_3,
                     param_4);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog__SetSubmitButtonText
// Address: 18002eb80   Size: 40 bytes
// Mangled: ?SetSubmitButtonText@PhotoAcquireDeviceSelectionDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireDeviceSelectionDialog__SetSubmitButtonText(unsigned
   short const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireDeviceSelectionDialog__SetSubmitButtonText
          (PhotoAcquireDeviceSelectionDialog *self,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    Base__String__operator_assign((String *)&self->field_0x18,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog__SetTitle
// Address: 18002ebc0   Size: 40 bytes
// Mangled: ?SetTitle@PhotoAcquireDeviceSelectionDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireDeviceSelectionDialog__SetTitle(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireDeviceSelectionDialog__SetTitle(PhotoAcquireDeviceSelectionDialog *self,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    Base__String__operator_assign((String *)&self->field_0x10,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireDeviceSelectionDialog__UpdateRegistry
// Address: 18002ec00   Size: 16 bytes
// Mangled: ?UpdateRegistry@PhotoAcquireDeviceSelectionDialog@@SAJH@Z
// ==========================================================================
/* public: static long __cdecl PhotoAcquireDeviceSelectionDialog__UpdateRegistry(int) */

long __cdecl PhotoAcquireDeviceSelectionDialog__UpdateRegistry(int param_1)

{
  long lVar1;
  undefined4 in_register_0000000c;
  
  lVar1 = ATL__CAtlModule__UpdateRegistryFromResourceS
                    ((CAtlModule *)CONCAT44(in_register_0000000c,param_1),0x431,param_1,
                     (_ATL_REGMAP_ENTRY *)0x0);
  return lVar1;
}

