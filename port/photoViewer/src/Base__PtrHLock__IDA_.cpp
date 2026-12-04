// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrHLock_IDA
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 10062d18   Size: 28 bytes
// Mangled: ??1?$PtrHLock@U_IDA@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_PtrHLock(void) */

void __thiscall Base__PtrHLock_IDA__dtor_PtrHLock_IDA(PtrHLock_IDA *self)

{
  if (*(int *)self != 0) {
    GlobalUnlock(*(HGLOBAL *)(self + 4));
    *(undefined4 *)self = 0;
    *(undefined4 *)(self + 4) = 0;
  }
  return;
}


