// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SmartShellChangeNotificationLock
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock
// Address: 1800124b0   Size: 29 bytes
// Mangled: ??1SmartShellChangeNotificationLock@AcquisitionHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   AcquisitionHelpers::SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock(void)
   __ptr64 */

void __thiscall
AcquisitionHelpers::SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock
          (SmartShellChangeNotificationLock *this)

{
  if (*(HANDLE *)this != (HANDLE)0x0) {
    SHChangeNotification_Unlock(*(HANDLE *)this);
  }
  return;
}

