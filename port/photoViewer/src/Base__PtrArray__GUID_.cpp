// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray_GUID
#include "../compat.h"

// ==========================================================================
// Base::(void (*)(void))0
// Address: 1004b59b   Size: 24 bytes
// Mangled: ??1?$PtrArray@U_GUID@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_PtrArray(void) */

void __thiscall Base__PtrArray_GUID__dtor_PtrArray_GUID(PtrArray_GUID *self)

{
  if (*(int *)self != 0) {
    BasePrivate__Delete(*(void **)self);
    *(undefined4 *)self = 0;
  }
  return;
}


