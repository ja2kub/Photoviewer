// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<CReadOnlyStreamOnStaticMemory>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<CReadOnlyStreamOnStaticMemory>::~PtrRef<CReadOnlyStreamOnStaticMemory>
// Address: 10073bae   Size: 37 bytes
// Mangled: ??1?$PtrRef@VCReadOnlyStreamOnStaticMemory@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class CReadOnlyStreamOnStaticMemory>::~PtrRef<class
   CReadOnlyStreamOnStaticMemory>(void) */

void __thiscall
Base::PtrRef<CReadOnlyStreamOnStaticMemory>::~PtrRef<CReadOnlyStreamOnStaticMemory>
          (PtrRef<CReadOnlyStreamOnStaticMemory> *this)

{
  code *pcVar1;
  int *piVar2;
  
  if (*(int *)this != 0) {
    piVar2 = (int *)(*(int *)this + 8);
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

