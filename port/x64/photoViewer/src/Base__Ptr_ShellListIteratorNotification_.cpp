// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ShellListIteratorNotification>
#include "../types.h"

// ==========================================================================
// Base__Ptr__ShellListIteratorNotification__~Ptr<ShellListIteratorNotification>
// Address: 180036458   Size: 32 bytes
// Mangled: ??1?$Ptr@VShellListIteratorNotification@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__class_ShellListIteratorNotification__dtor_Ptr<class
   ShellListIteratorNotification>(void) __ptr64 */

void __thiscall
Base__Ptr__ShellListIteratorNotification__dtor_Ptr__ShellListIteratorNotification
          (Ptr__ShellListIteratorNotification *self)

{
  uint in_EDX;
  
  if (*(ShellListIteratorNotification **)self != (ShellListIteratorNotification *)0x0) {
    ShellListIteratorNotification___scalar_deleting_destructor_
              (*(ShellListIteratorNotification **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

