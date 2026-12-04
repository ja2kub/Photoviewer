// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP_unsigned_short_SP_MEM_unsigned_short
#include "../compat.h"

// ==========================================================================
// SP_unsigned_short_SP_MEM_unsigned_short__operator=
// Address: 10066467   Size: 52 bytes
// Mangled: ??4?$SP@PAGV?$SP_MEM@PAG@@@@QAEAAV0@V?$CTypeWrapper@PAPAG@@@Z
// ==========================================================================
/* public: class SP<unsigned short *,class SP_MEM<unsigned short *> > & __thiscall SP<unsigned short
   *,class SP_MEM<unsigned short *> >operator=(class CTypeWrapper<unsigned short * *>) */

SP_unsigned_short_class_SP_MEM_unsigned_short * __thiscall__SP_unsigned_short_SP_MEM_unsigned_short__operator_assign(SP_unsigned_short_SP_MEM_unsigned_short *self,uint param_2)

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
  return (SP_unsigned_short_class_SP_MEM_unsigned_short *)self;
}

