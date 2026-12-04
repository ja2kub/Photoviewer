// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP_unsigned_char_SP_MEM_unsigned_char
#include "../compat.h"

// ==========================================================================
// SP_unsigned_char_SP_MEM_unsigned_char::Reset
// Address: 100723f7   Size: 32 bytes
// Mangled: ?Reset@?$SP@EV?$SP_MEM@E@@@@QAEXXZ
// ==========================================================================
/* GhidraMethod_Reset(void) */

void __thiscall
SP_unsigned_char_SP_MEM_unsigned_char__Reset(SP_unsigned_char_SP_MEM_unsigned_char *self)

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


