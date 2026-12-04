// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers__SmartShellChangeNotificationLock
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers__SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock
// Address: 1800124b0   Size: 29 bytes
// Mangled: ??1SmartShellChangeNotificationLock@AcquisitionHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   AcquisitionHelpers__SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock(void)
   __ptr64 */

void __thiscall
AcquisitionHelpers__SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock
          (SmartShellChangeNotificationLock *self)

{
  if (*(HANDLE *)self != (HANDLE)0x0) {
    SHChangeNotification_Unlock(*(HANDLE *)self);
  }
  return;
}

