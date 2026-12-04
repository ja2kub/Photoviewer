// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`EnumStringBase::Next'::::l1
#include "../../types.h"

// ==========================================================================
// `EnumStringBase::Next'::__l1::catch$3
// Address: 1800928a0   Size: 92 bytes
// ==========================================================================
void `EnumStringBase::Next'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  if (*(undefined4 **)(param_2 + 0xb8) != (undefined4 *)0x0) {
    **(undefined4 **)(param_2 + 0xb8) = 0;
  }
  if (*(uint *)(param_2 + 0xa8) != 0) {
    puVar1 = *(undefined8 **)(param_2 + 0xb0);
    uVar2 = (ulonglong)*(uint *)(param_2 + 0xa8);
    do {
      if ((LPVOID)*puVar1 != (LPVOID)0x0) {
        CoTaskMemFree((LPVOID)*puVar1);
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

// ==========================================================================
// `EnumStringBase::Next'::__l1::catch$4
// Address: 180092903   Size: 68 bytes
// ==========================================================================
undefined8 `EnumStringBase::Next'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0xa8) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

