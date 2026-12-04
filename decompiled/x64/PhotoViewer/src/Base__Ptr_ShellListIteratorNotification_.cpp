// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ShellListIteratorNotification>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ShellListIteratorNotification>::~Ptr<ShellListIteratorNotification>
// Address: 180036458   Size: 32 bytes
// Mangled: ??1?$Ptr@VShellListIteratorNotification@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class ShellListIteratorNotification>::~Ptr<class
   ShellListIteratorNotification>(void) __ptr64 */

void __thiscall
Base::Ptr<ShellListIteratorNotification>::~Ptr<ShellListIteratorNotification>
          (Ptr<ShellListIteratorNotification> *this)

{
  uint in_EDX;
  
  if (*(ShellListIteratorNotification **)this != (ShellListIteratorNotification *)0x0) {
    ShellListIteratorNotification::_scalar_deleting_destructor_
              (*(ShellListIteratorNotification **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

