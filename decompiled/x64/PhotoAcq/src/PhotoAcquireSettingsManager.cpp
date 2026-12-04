// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireSettingsManager
#include "../types.h"

// ==========================================================================
// PhotoAcquireSettingsManager::~PhotoAcquireSettingsManager
// Address: 18003a73c   Size: 58 bytes
// Mangled: ??1PhotoAcquireSettingsManager@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoAcquireSettingsManager::~PhotoAcquireSettingsManager(void) __ptr64 */

void __thiscall
PhotoAcquireSettingsManager::~PhotoAcquireSettingsManager(PhotoAcquireSettingsManager *this)

{
  ATL::CStringData::Release((CStringData *)(this->field_0x16d0 + -0x18));
  _eh_vector_destructor_iterator_(this,0x490,5,TransferSettings::~TransferSettings);
  return;
}

// ==========================================================================
// PhotoAcquireSettingsManager::GetSettingsForDevice
// Address: 18003a780   Size: 66 bytes
// Mangled: ?GetSettingsForDevice@PhotoAcquireSettingsManager@@QEAAJW4tagPhotoAcquireDeviceType@@PEAPEAVTransferSettings@@@Z
// ==========================================================================
/* public: long __cdecl PhotoAcquireSettingsManager::GetSettingsForDevice(enum
   tagPhotoAcquireDeviceType,class TransferSettings * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettingsManager::GetSettingsForDevice
          (PhotoAcquireSettingsManager *this,tagPhotoAcquireDeviceType param_1,
          TransferSettings **param_2)

{
  DeviceDefaults **ppDVar1;
  int iVar2;
  
  iVar2 = 0;
  ppDVar1 = &kaDeviceTypes;
  *param_2 = (TransferSettings *)0x0;
  while( true ) {
    if (0x1800a63d7 < (longlong)ppDVar1) {
      return -0x7ff8ffa9;
    }
    if (*(tagPhotoAcquireDeviceType *)ppDVar1 == param_1) break;
    iVar2 = iVar2 + 1;
    ppDVar1 = ppDVar1 + 7;
  }
  *param_2 = (TransferSettings *)(this->pad_0x0 + (longlong)iVar2 * 0x490);
  return 0;
}

