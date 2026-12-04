// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrArray<unsigned_char>
#include "../types.h"

// ==========================================================================
// Base__PtrArray__unsigned_char__~PtrArray<unsigned_char>
// Address: 180036328   Size: 39 bytes
// Mangled: ??1?$PtrArray@E@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrArray__unsigned_char__dtor_PtrArray__unsigned_char(void) __ptr64 */

void __thiscall
Base__PtrArray__unsigned_char__dtor_PtrArray__unsigned_char(PtrArray__unsigned_char *self)

{
  if (*(void **)self != (void *)0x0) {
    BasePrivate__Delete(*(void **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

