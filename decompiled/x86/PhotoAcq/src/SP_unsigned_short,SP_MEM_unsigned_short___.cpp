// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_short,SP_MEM<unsigned_short>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset
// Address: 10066441   Size: 32 bytes
// Mangled: ?Reset@?$SP@GV?$SP_MEM@G@@@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SP<unsigned short,class SP_MEM<unsigned short> >::Reset(void) */

void __thiscall
SP<unsigned_short,SP_MEM<unsigned_short>_>::Reset(SP<unsigned_short,SP_MEM<unsigned_short>_> *this)

{
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID lpMem;
  
  if (*(int *)this != 0) {
    lpMem = *(LPVOID *)this;
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,lpMem);
    *(undefined4 *)this = 0;
  }
  return;
}

