// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAutoPtr<ShellListIteratorNotification>
#include "../../types.h"

// ==========================================================================
// ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
// Address: 1800362b0   Size: 32 bytes
// Mangled: ??1?$CAutoPtr@VShellListIteratorNotification@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAutoPtr<class ShellListIteratorNotification>::~CAutoPtr<class
   ShellListIteratorNotification>(void) __ptr64 */

void __thiscall
ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
          (CAutoPtr<ShellListIteratorNotification> *this)

{
  uint in_EDX;
  
  if (*(ShellListIteratorNotification **)this != (ShellListIteratorNotification *)0x0) {
    ShellListIteratorNotification::_scalar_deleting_destructor_
              (*(ShellListIteratorNotification **)this,in_EDX);
  }
  *(undefined8 *)this = 0;
  return;
}

