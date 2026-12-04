// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_long,SP_MEM<unsigned_long>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_long,SP_MEM<unsigned_long>_>::operator=
// Address: 1007243a   Size: 52 bytes
// Mangled: ??4?$SP@KV?$SP_MEM@K@@@@QAEAAV0@V?$CTypeWrapper@PAK@@@Z
// ==========================================================================
/* public: class SP<unsigned long,class SP_MEM<unsigned long> > & __thiscall SP<unsigned long,class
   SP_MEM<unsigned long> >::operator=(class CTypeWrapper<unsigned long *>) */

SP<unsigned_long,class_SP_MEM<unsigned_long>_> * __thiscall
SP<unsigned_long,SP_MEM<unsigned_long>_>::operator=
          (SP<unsigned_long,SP_MEM<unsigned_long>_> *this,uint param_2)

{
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID lpMem;
  
  if (*(int *)this != 0) {
    lpMem = *(LPVOID *)this;
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,lpMem);
  }
  *(uint *)this = -(uint)(param_2 != 0) & param_2;
  return (SP<unsigned_long,class_SP_MEM<unsigned_long>_> *)this;
}

