// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireSettingsManager
#include "../compat.h"

// ==========================================================================
// PhotoAcquireSettingsManager__dtor_PhotoAcquireSettingsManager
// Address: 10043e10   Size: 85 bytes
// Mangled: ??1PhotoAcquireSettingsManager@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoAcquireSettingsManager__dtor_PhotoAcquireSettingsManager(void) */

void __thiscall__PhotoAcquireSettingsManager__dtor_PhotoAcquireSettingsManager(PhotoAcquireSettingsManager *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL_CStringData_Release((CStringData *)(*(int *)(self + 0x161c) + -0x10));
  _eh_vector_destructor_iterator_(self,0x46c,5,TransferSettings__dtor_TransferSettings);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoAcquireSettingsManager__GetSettingsForDevice
// Address: 10043e70   Size: 62 bytes
// Mangled: ?GetSettingsForDevice@PhotoAcquireSettingsManager@@QAEJW4tagPhotoAcquireDeviceType@@PAPAVTransferSettings@@@Z
// ==========================================================================
/* public: long __thiscall PhotoAcquireSettingsManager_GetSettingsForDevice(enum
   tagPhotoAcquireDeviceType,class TransferSettings * *) */

long __thiscall
PhotoAcquireSettingsManager_GetSettingsForDevice
          (PhotoAcquireSettingsManager *self,tagPhotoAcquireDeviceType param_1,
          TransferSettings **param_2)

{
  DeviceDefaults **ppDVar1;
  int iVar2;
  
  iVar2 = 0;
  ppDVar1 = &kaDeviceTypes;
  *param_2 = (TransferSettings *)0x0;
  do {
    if (*ppDVar1 == (DeviceDefaults *)param_1) {
      *param_2 = (TransferSettings *)(self + iVar2 * 0x46c);
      return 0;
    }
    ppDVar1 = ppDVar1 + 10;
    iVar2 = iVar2 + 1;
  } while ((int)ppDVar1 < 0x10003cd8);
  return -0x7ff8ffa9;
}

