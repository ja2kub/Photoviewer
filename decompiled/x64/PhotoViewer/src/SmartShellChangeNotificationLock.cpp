// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartShellChangeNotificationLock
#include "../types.h"

// ==========================================================================
// SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock
// Address: 180045708   Size: 29 bytes
// Mangled: ??1SmartShellChangeNotificationLock@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock(void) __ptr64
    */

void __thiscall
SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock
          (SmartShellChangeNotificationLock *this)

{
  if (*(HANDLE *)this != (HANDLE)0x0) {
    SHChangeNotification_Unlock(*(HANDLE *)this);
  }
  return;
}

