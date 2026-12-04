// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base
#include "../types.h"

// ==========================================================================
// Base::UInt64Helper<unsigned___int64>
// Address: 1004f9ce   Size: 53 bytes
// Mangled: ??$UInt64Helper@_K@Base@@YG_K_KI@Z
// ==========================================================================
/* unsigned __int64 __stdcall Base::UInt64Helper<unsigned __int64>(unsigned __int64,unsigned int) */

__uint64 Base::UInt64Helper<unsigned___int64>(__uint64 param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  uint in_ECX;
  uint uVar5;
  __uint64 _Var6;
  
  lVar3 = (ulonglong)in_ECX * (param_1 >> 0x20);
  if ((int)((ulonglong)lVar3 >> 0x20) == 0) {
    lVar4 = (ulonglong)in_ECX * (param_1 & 0xffffffff);
    uVar5 = (uint)((ulonglong)lVar4 >> 0x20);
    uVar1 = (int)lVar3 + uVar5;
    if (uVar5 <= uVar1) {
      return CONCAT44(uVar1,(int)lVar4);
    }
  }
  SafeIntOnOverflow();
  pcVar2 = (code *)swi(3);
  _Var6 = (*pcVar2)();
  return _Var6;
}

// ==========================================================================
// Base::SafeIntOnOverflow
// Address: 1004fa09   Size: 11 bytes
// Mangled: ?SafeIntOnOverflow@Base@@YGXXZ
// ==========================================================================
/* void __stdcall Base::SafeIntOnOverflow(void) */

void Base::SafeIntOnOverflow(void)

{
                    /* WARNING: Subroutine does not return */
  Base::Throw(0x216);
}

