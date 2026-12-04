// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr_ShellListIteratorNotification
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 1002674a   Size: 44 bytes
// Mangled: ??1?$Ptr@VShellListIteratorNotification@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_Ptr(void) */

void __thiscall
Base__Ptr_ShellListIteratorNotification__dtor_Ptr_ShellListIteratorNotification
          (Ptr_ShellListIteratorNotification *self)

{
  void *pvVar1;
  
  pvVar1 = *(void **)self;
  if (pvVar1 != (void *)0x0) {
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)pvVar1 + 8));
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)pvVar1 + 4));
    operator_delete(pvVar1,0xc);
    *(undefined4 *)self = 0;
  }
  return;
}


