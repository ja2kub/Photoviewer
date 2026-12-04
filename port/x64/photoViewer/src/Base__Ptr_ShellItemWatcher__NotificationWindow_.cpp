// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ShellItemWatcher__NotificationWindow>
#include "../types.h"

// ==========================================================================
// Base__Ptr__ShellItemWatcher_NotificationWindow__~Ptr<ShellItemWatcher__NotificationWindow>
// Address: 180045640   Size: 44 bytes
// Mangled: ??1?$Ptr@VNotificationWindow@ShellItemWatcher@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__Ptr__class_ShellItemWatcher_NotificationWindow__dtor_Ptr<class
   ShellItemWatcher__NotificationWindow>(void) __ptr64 */

void __thiscall
Base__Ptr__ShellItemWatcher_NotificationWindow__dtor_Ptr__ShellItemWatcher_NotificationWindow
          (Ptr__ShellItemWatcher_NotificationWindow *self)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)self;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,1);
    *(undefined8 *)self = 0;
  }
  return;
}

