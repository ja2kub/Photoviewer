// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef_OpenWithHelper_AssociatedAppInfo
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 1000cfff   Size: 21 bytes
// Mangled: ??1?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_PtrRef(void) */

void __thiscall
Base__PtrRef_OpenWithHelper_AssociatedAppInfo__dtor_PtrRef_OpenWithHelper_AssociatedAppInfo
          (PtrRef_OpenWithHelper_AssociatedAppInfo *self)

{
  if (*(RefCountBase **)self != (RefCountBase *)0x0) {
    RefCountBase__BaseRelease(*(RefCountBase **)self);
    *(undefined4 *)self = 0;
  }
  return;
}


