// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ShellItemWatcher::NotificationWindow>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ShellItemWatcher::NotificationWindow>::~Ptr<ShellItemWatcher::NotificationWindow>
// Address: 180045640   Size: 44 bytes
// Mangled: ??1?$Ptr@VNotificationWindow@ShellItemWatcher@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::Ptr<class ShellItemWatcher::NotificationWindow>::~Ptr<class
   ShellItemWatcher::NotificationWindow>(void) __ptr64 */

void __thiscall
Base::Ptr<ShellItemWatcher::NotificationWindow>::~Ptr<ShellItemWatcher::NotificationWindow>
          (Ptr<ShellItemWatcher::NotificationWindow> *this)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)this;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,1);
    *(undefined8 *)this = 0;
  }
  return;
}

