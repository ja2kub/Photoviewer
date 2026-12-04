// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartShellChangeNotificationLock
#include "../compat.h"

// ==========================================================================
// AcquisitionHelpers__SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock
// Address: 1001fbf4   Size: 14 bytes
// Mangled: ??1SmartShellChangeNotificationLock@AcquisitionHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   AcquisitionHelpers__SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock(void) */

void __thiscall
AcquisitionHelpers__SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock
          (SmartShellChangeNotificationLock *self)

{
  if (*(int *)self != 0) {
    SHChangeNotification_Unlock(*(HANDLE *)self);
  }
  return;
}

