// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ShellListIteratorNotification>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ShellListIteratorNotification>::~Ptr<ShellListIteratorNotification>
// Address: 1002674a   Size: 44 bytes
// Mangled: ??1?$Ptr@VShellListIteratorNotification@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ShellListIteratorNotification>::~Ptr<class
   ShellListIteratorNotification>(void) */

void __thiscall
Base::Ptr<ShellListIteratorNotification>::~Ptr<ShellListIteratorNotification>
          (Ptr<ShellListIteratorNotification> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)((int)pvVar1 + 8));
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)((int)pvVar1 + 4));
    operator_delete(pvVar1,0xc);
    *(undefined4 *)this = 0;
  }
  return;
}

