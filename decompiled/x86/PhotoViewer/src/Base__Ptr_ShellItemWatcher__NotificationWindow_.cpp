// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ShellItemWatcher::NotificationWindow>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ShellItemWatcher::NotificationWindow>::~Ptr<ShellItemWatcher::NotificationWindow>
// Address: 1002ab1c   Size: 39 bytes
// Mangled: ??1?$Ptr@VNotificationWindow@ShellItemWatcher@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ShellItemWatcher::NotificationWindow>::~Ptr<class
   ShellItemWatcher::NotificationWindow>(void) */

void __thiscall
Base::Ptr<ShellItemWatcher::NotificationWindow>::~Ptr<ShellItemWatcher::NotificationWindow>
          (Ptr<ShellItemWatcher::NotificationWindow> *this)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*(int **)this != (int *)0x0) {
    uVar2 = 1;
    pcVar1 = *(code **)(**(int **)this + 4);
    __empty_global_delete();
    (*pcVar1)(uVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

