// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ShellImagePhodeo>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ShellImagePhodeo>::~PtrRef<ShellImagePhodeo>
// Address: 10027f70   Size: 37 bytes
// Mangled: ??1?$PtrRef@VShellImagePhodeo@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class ShellImagePhodeo>::~PtrRef<class ShellImagePhodeo>(void) */

void __thiscall
Base::PtrRef<ShellImagePhodeo>::~PtrRef<ShellImagePhodeo>(PtrRef<ShellImagePhodeo> *this)

{
  code *pcVar1;
  int *piVar2;
  
  if (*(int *)this != 0) {
    piVar2 = (int *)(*(int *)this + 0x74);
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

