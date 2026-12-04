// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_char,SP_MEM<unsigned_char>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_char,SP_MEM<unsigned_char>_>::Reset
// Address: 18002ee08   Size: 32 bytes
// Mangled: ?Reset@?$SP@EV?$SP_MEM@E@@@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl SP<unsigned char,class SP_MEM<unsigned char> >::Reset(void) __ptr64 */

void __thiscall
SP<unsigned_char,SP_MEM<unsigned_char>_>::Reset(SP<unsigned_char,SP_MEM<unsigned_char>_> *this)

{
  if (*(void **)this != (void *)0x0) {
    MemoryFree(*(void **)this);
    *(undefined8 *)this = 0;
  }
  return;
}

