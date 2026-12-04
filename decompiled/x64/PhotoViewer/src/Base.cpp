// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base
#include "../types.h"

// ==========================================================================
// Base::UInt64Helper<unsigned___int64>
// Address: 180028dc0   Size: 58 bytes
// Mangled: ??$UInt64Helper@_K@Base@@YA_K_KI@Z
// ==========================================================================
/* unsigned __int64 __cdecl Base::UInt64Helper<unsigned __int64>(unsigned __int64,unsigned int) */

__uint64 __cdecl Base::UInt64Helper<unsigned___int64>(__uint64 param_1,uint param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  __uint64 _Var4;
  ulonglong uVar5;
  
  lVar2 = (param_1 >> 0x20) * (ulonglong)param_2;
  if (((int)((ulonglong)lVar2 >> 0x20) == 0) &&
     (uVar5 = (param_1 & 0xffffffff) * (ulonglong)param_2, uVar3 = (lVar2 << 0x20) + uVar5,
     uVar5 <= uVar3)) {
    return uVar3;
  }
  SafeIntOnOverflow();
  pcVar1 = (code *)swi(3);
  _Var4 = (*pcVar1)();
  return _Var4;
}

// ==========================================================================
// Base::SafeIntOnOverflow
// Address: 18002e704   Size: 16 bytes
// Mangled: ?SafeIntOnOverflow@Base@@YAXXZ
// ==========================================================================
/* void __cdecl Base::SafeIntOnOverflow(void) */

void __cdecl Base::SafeIntOnOverflow(void)

{
                    /* WARNING: Subroutine does not return */
  Base::Throw(0x216);
}

// ==========================================================================
// Base::operator==
// Address: 18005d524   Size: 32 bytes
// Mangled: ??8Base@@YA_NAEBVPath@0@0@Z
// ==========================================================================
/* bool __cdecl Base::operator==(class Base::Path const & __ptr64,class Base::Path const & __ptr64)
    */

bool __cdecl Base::operator==(Path *param_1,Path *param_2)

{
  int iVar1;
  
  iVar1 = _o__wcsicmp(*(undefined8 *)param_1,*(undefined8 *)param_2);
  return iVar1 == 0;
}

