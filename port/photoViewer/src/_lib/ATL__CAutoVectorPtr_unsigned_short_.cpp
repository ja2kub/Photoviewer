// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAutoVectorPtr_unsigned_short
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1000e5cb   Size: 19 bytes
// Mangled: ??1?$CAutoVectorPtr@G@ATL@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CAutoVectorPtr(void) */

void __thiscall
ATL__CAutoVectorPtr_unsigned_short__dtor_CAutoVectorPtr_unsigned_short(CAutoVectorPtr_unsigned_short *self)

{
  BasePrivate__Delete(*(void **)self);
  *(undefined4 *)self = 0;
  return;
}


