// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SmartShellChangeNotificationLock
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock
// Address: 1001fbf4   Size: 14 bytes
// Mangled: ??1SmartShellChangeNotificationLock@AcquisitionHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   AcquisitionHelpers::SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock(void) */

void __thiscall
AcquisitionHelpers::SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock
          (SmartShellChangeNotificationLock *this)

{
  if (*(int *)this != 0) {
    SHChangeNotification_Unlock(*(HANDLE *)this);
  }
  return;
}

