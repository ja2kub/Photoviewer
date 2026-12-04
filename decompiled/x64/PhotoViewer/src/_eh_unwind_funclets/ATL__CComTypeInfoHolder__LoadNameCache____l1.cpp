// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CComTypeInfoHolder::LoadNameCache'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CComTypeInfoHolder::LoadNameCache'::__l1::dtor$0
// Address: 180088a1d   Size: 65 bytes
// ==========================================================================
void `ATL::CComTypeInfoHolder::LoadNameCache'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  __uint64 _Var3;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 0x98);
  uVar2 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  _Var3 = uVar2 + 8;
  if (0xfffffffffffffff7 < uVar2) {
    _Var3 = 0xffffffffffffffff;
  }
  operator_delete__(*(void **)(param_2 + 0x40),_Var3);
  return;
}

// ==========================================================================
// `ATL::CComTypeInfoHolder::LoadNameCache'::__l1::catch$2
// Address: 180088a65   Size: 29 bytes
// ==========================================================================
undefined8 `ATL::CComTypeInfoHolder::LoadNameCache'::__l1::catch_2(void)

{
  return 0;
}

