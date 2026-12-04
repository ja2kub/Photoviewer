// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrHeapCom_ITEMIDLIST
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 10011bed   Size: 18 bytes
// Mangled: ??1?$PtrHeapCom@U_ITEMIDLIST@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_PtrHeapCom(void) */

void __thiscall
Base__PtrHeapCom_ITEMIDLIST__dtor_PtrHeapCom_ITEMIDLIST(PtrHeapCom_ITEMIDLIST *self)

{
  CoTaskMemFree(*(LPVOID *)self);
  *(undefined4 *)self = 0;
  return;
}


