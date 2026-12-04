// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_short*,SP_MEM<unsigned_short*>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_short*,SP_MEM<unsigned_short*>_>::operator=
// Address: 10066467   Size: 52 bytes
// Mangled: ??4?$SP@PAGV?$SP_MEM@PAG@@@@QAEAAV0@V?$CTypeWrapper@PAPAG@@@Z
// ==========================================================================
/* public: class SP<unsigned short *,class SP_MEM<unsigned short *> > & __thiscall SP<unsigned short
   *,class SP_MEM<unsigned short *> >::operator=(class CTypeWrapper<unsigned short * *>) */

SP<unsigned_short*,class_SP_MEM<unsigned_short*>_> * __thiscall
SP<unsigned_short*,SP_MEM<unsigned_short*>_>::operator=
          (SP<unsigned_short*,SP_MEM<unsigned_short*>_> *this,uint param_2)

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
  return (SP<unsigned_short*,class_SP_MEM<unsigned_short*>_> *)this;
}

