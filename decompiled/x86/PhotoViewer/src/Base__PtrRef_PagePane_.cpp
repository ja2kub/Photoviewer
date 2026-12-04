// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<PagePane>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<PagePane>::~PtrRef<PagePane>
// Address: 1005781a   Size: 37 bytes
// Mangled: ??1?$PtrRef@VPagePane@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class PagePane>::~PtrRef<class PagePane>(void) */

void __thiscall Base::PtrRef<PagePane>::~PtrRef<PagePane>(PtrRef<PagePane> *this)

{
  code *pcVar1;
  int *piVar2;
  
  if (*(int *)this != 0) {
    piVar2 = (int *)(*(int *)this + 0x24);
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

