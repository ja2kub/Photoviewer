// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::_Copy<unsigned_short*::_ptr64>
#include "../../types.h"

// ==========================================================================
// ATL::_Copy<unsigned_short*___ptr64>::copy
// Address: 18002e848   Size: 135 bytes
// Mangled: ?copy@?$_Copy@PEAG@ATL@@SAJPEAPEAGPEBQEAG@Z
// ==========================================================================
/* public: static long __cdecl ATL::_Copy<unsigned short * __ptr64>::copy(unsigned short * __ptr64 *
   __ptr64,unsigned short * __ptr64 const * __ptr64) */

long __cdecl ATL::_Copy<unsigned_short*___ptr64>::copy(ushort **param_1,ushort **param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ushort *puVar5;
  ushort **ppuVar6;
  
  if ((param_1 == (ushort **)0x0) || (param_2 == (ushort **)0x0)) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    lVar4 = (*pcVar1)();
    return lVar4;
  }
  ppuVar6 = param_2;
  iVar3 = ocslen(*param_2);
  puVar5 = AtlCoTaskMemCAlloc(iVar3 + 1U,(ulong)ppuVar6);
  *param_1 = puVar5;
  if (puVar5 == (ushort *)0x0) {
    lVar4 = -0x7ff8fff2;
  }
  else {
    bVar2 = ocscpy_s(puVar5,(ulonglong)(iVar3 + 1U),*param_2);
    lVar4 = 0;
    if (!bVar2) {
      lVar4 = -0x7fffbffb;
    }
  }
  return lVar4;
}

