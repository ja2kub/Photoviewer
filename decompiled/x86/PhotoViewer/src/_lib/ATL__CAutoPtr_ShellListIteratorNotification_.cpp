// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAutoPtr<ShellListIteratorNotification>
#include "../../types.h"

// ==========================================================================
// ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
// Address: 10024e61   Size: 44 bytes
// Mangled: ??1?$CAutoPtr@VShellListIteratorNotification@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAutoPtr<class ShellListIteratorNotification>::~CAutoPtr<class
   ShellListIteratorNotification>(void) */

void __thiscall
ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
          (CAutoPtr<ShellListIteratorNotification> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)((int)pvVar1 + 8));
    CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)((int)pvVar1 + 4));
    operator_delete(pvVar1,0xc);
  }
  *(undefined4 *)this = 0;
  return;
}

