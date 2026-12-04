// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartShellChangeNotificationLock
#include "../types.h"

// ==========================================================================
// SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock
// Address: 180045708   Size: 29 bytes
// Mangled: ??1SmartShellChangeNotificationLock@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock(void) __ptr64
    */

void __thiscall
SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock
          (SmartShellChangeNotificationLock *self)

{
  if (*(HANDLE *)self != (HANDLE)0x0) {
    SHChangeNotification_Unlock(*(HANDLE *)self);
  }
  return;
}

