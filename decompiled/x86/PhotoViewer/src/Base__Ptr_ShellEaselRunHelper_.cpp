// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ShellEaselRunHelper>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ShellEaselRunHelper>::~Ptr<ShellEaselRunHelper>
// Address: 10026886   Size: 44 bytes
// Mangled: ??1?$Ptr@VShellEaselRunHelper@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ShellEaselRunHelper>::~Ptr<class ShellEaselRunHelper>(void) */

void __thiscall
Base::Ptr<ShellEaselRunHelper>::~Ptr<ShellEaselRunHelper>(Ptr<ShellEaselRunHelper> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)((int)pvVar1 + 8));
    PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)((int)pvVar1 + 4));
    operator_delete(pvVar1,0xc);
    *(undefined4 *)this = 0;
  }
  return;
}

