// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP_unsigned_short_SP_MEM_unsigned_short
#include "../compat.h"

// ==========================================================================
// Reset
// Address: 10066441   Size: 32 bytes
// Mangled: ?Reset@?$SP@GV?$SP_MEM@G@@@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SP<unsigned short,class SP_MEM<unsigned short> >Reset(void) */

void __thiscall__SP_unsigned_short_SP_MEM_unsigned_short__Reset(SP_unsigned_short_SP_MEM_unsigned_short *self)

{
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID lpMem;
  
  if (*(int *)self != 0) {
    lpMem = *(LPVOID *)self;
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,lpMem);
    *(undefined4 *)self = 0;
  }
  return;
}

