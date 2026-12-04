// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAutoPtr_ShellListIteratorNotification
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10024e61   Size: 44 bytes
// Mangled: ??1?$CAutoPtr@VShellListIteratorNotification@@@ATL@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CAutoPtr(void) */

void __thiscall
ATL__CAutoPtr_ShellListIteratorNotification__dtor_CAutoPtr_ShellListIteratorNotification(CAutoPtr_ShellListIteratorNotification *self)

{
  void *pvVar1;
  
  pvVar1 = *(void **)self;
  if (pvVar1 != (void *)0x0) {
    CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)pvVar1 + 8));
    CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)pvVar1 + 4));
    operator_delete(pvVar1,0xc);
  }
  *(undefined4 *)self = 0;
  return;
}


