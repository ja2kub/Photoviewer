// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_char,SP_MEM<unsigned_char>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_char,SP_MEM<unsigned_char>_>::Reset
// Address: 100723f7   Size: 32 bytes
// Mangled: ?Reset@?$SP@EV?$SP_MEM@E@@@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SP<unsigned char,class SP_MEM<unsigned char> >::Reset(void) */

void __thiscall
SP<unsigned_char,SP_MEM<unsigned_char>_>::Reset(SP<unsigned_char,SP_MEM<unsigned_char>_> *this)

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

