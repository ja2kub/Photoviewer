// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::_Copy<unsigned_short*>
#include "../../types.h"

// ==========================================================================
// ATL::_Copy<unsigned_short*>::copy
// Address: 10039d19   Size: 113 bytes
// Mangled: ?copy@?$_Copy@PAG@ATL@@SGJPAPAGPBQAG@Z
// ==========================================================================
/* public: static long __stdcall ATL::_Copy<unsigned short *>::copy(unsigned short * *,unsigned
   short * const *) */

long ATL::_Copy<unsigned_short*>::copy(ushort **param_1,ushort **param_2)

{
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  LPVOID pvVar5;
  long lVar6;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  ushort *unaff_ESI;
  ushort *unaff_EDI;
  
  if ((in_ECX == (undefined4 *)0x0) || (in_EDX == (undefined4 *)0x0)) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    lVar6 = (*pcVar1)();
    return lVar6;
  }
  iVar4 = CSimpleStringT<unsigned_short,0>::StringLength(unaff_EDI);
  lVar2 = (ulonglong)(iVar4 + 1) * 2;
  if ((int)((ulonglong)lVar2 >> 0x20) == 0) {
    pvVar5 = CoTaskMemAlloc((SIZE_T)lVar2);
    *in_ECX = pvVar5;
    if (pvVar5 != (LPVOID)0x0) {
      bVar3 = ocscpy_s((ushort *)*in_EDX,(uint)unaff_EDI,unaff_ESI);
      if (bVar3) {
        return 0;
      }
      return -0x7fffbffb;
    }
  }
  else {
    *in_ECX = 0;
  }
  return -0x7ff8fff2;
}

