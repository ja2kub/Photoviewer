// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAutoPtr<ShellListIteratorNotification>
#include "../../types.h"

// ==========================================================================
// ATL__CAutoPtr__ShellListIteratorNotification__~CAutoPtr<ShellListIteratorNotification>
// Address: 1800362b0   Size: 32 bytes
// Mangled: ??1?$CAutoPtr@VShellListIteratorNotification@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAutoPtr__class_ShellListIteratorNotification__dtor_CAutoPtr<class
   ShellListIteratorNotification>(void) __ptr64 */

void __thiscall
ATL__CAutoPtr__ShellListIteratorNotification__dtor_CAutoPtr__ShellListIteratorNotification
          (CAutoPtr__ShellListIteratorNotification *self)

{
  uint in_EDX;
  
  if (*(ShellListIteratorNotification **)self != (ShellListIteratorNotification *)0x0) {
    ShellListIteratorNotification___scalar_deleting_destructor_
              (*(ShellListIteratorNotification **)self,in_EDX);
  }
  *(undefined8 *)self = 0;
  return;
}

