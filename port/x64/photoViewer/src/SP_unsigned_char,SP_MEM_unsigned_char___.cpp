// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_char,SP_MEM<unsigned_char>_>
#include "../types.h"

// ==========================================================================
// SP__unsigned_char_SP_MEM_unsigned_char::Reset
// Address: 18002ee08   Size: 32 bytes
// Mangled: ?Reset@?$SP@EV?$SP_MEM@E@@@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl SP__unsigned_char_class_SP_MEM_unsigned_char__Reset(void) __ptr64 */

void __thiscall
SP__unsigned_char_SP_MEM_unsigned_char__Reset(SP__unsigned_char_SP_MEM_unsigned_char *self)

{
  if (*(void **)self != (void *)0x0) {
    MemoryFree(*(void **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

