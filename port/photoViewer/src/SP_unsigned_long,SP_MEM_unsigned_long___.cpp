// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP_unsigned_long_SP_MEM_unsigned_long
#include "../compat.h"

// ==========================================================================
// SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
// Address: 1007243a   Size: 52 bytes
// Mangled: ??4?$SP@KV?$SP_MEM@K@@@@QAEAAV0@V?$CTypeWrapper@PAK@@@Z
// ==========================================================================
/* public: class SP<unsigned long,class SP_MEM<unsigned long> > & __thiscall SP<unsigned long,class
   SP_MEM<unsigned long> >::operator=(class CTypeWrapper<unsigned long *>) */

SP_unsigned_long_class_SP_MEM_unsigned_long * __thiscall
SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
          (SP_unsigned_long_SP_MEM_unsigned_long *self,uint param_2)

{
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID lpMem;
  
  if (*(int *)self != 0) {
    lpMem = *(LPVOID *)self;
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,lpMem);
  }
  *(uint *)self = -(uint)(param_2 != 0) & param_2;
  return (SP_unsigned_long_class_SP_MEM_unsigned_long *)self;
}


