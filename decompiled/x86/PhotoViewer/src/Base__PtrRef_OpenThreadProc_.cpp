// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<OpenThreadProc>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<OpenThreadProc>::~PtrRef<OpenThreadProc>
// Address: 10026152   Size: 34 bytes
// Mangled: ??1?$PtrRef@VOpenThreadProc@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class OpenThreadProc>::~PtrRef<class OpenThreadProc>(void) */

void __thiscall Base::PtrRef<OpenThreadProc>::~PtrRef<OpenThreadProc>(PtrRef<OpenThreadProc> *this)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

