// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr_ShellItemWatcher_NotificationWindow
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 1002ab1c   Size: 39 bytes
// Mangled: ??1?$Ptr@VNotificationWindow@ShellItemWatcher@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_Ptr(void) */

void __thiscall
Base__Ptr_ShellItemWatcher_NotificationWindow__dtor_Ptr_ShellItemWatcher_NotificationWindow
          (Ptr_ShellItemWatcher_NotificationWindow *self)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*(int **)self != (int *)0x0) {
    uVar2 = 1;
    pcVar1 = *(code **)(**(int **)self + 4);
    __empty_global_delete();
    (*pcVar1)(uVar2);
    *(undefined4 *)self = 0;
  }
  return;
}


