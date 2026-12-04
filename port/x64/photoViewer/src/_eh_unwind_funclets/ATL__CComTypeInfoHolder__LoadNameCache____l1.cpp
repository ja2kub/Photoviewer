// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CComTypeInfoHolder__LoadNameCache::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CComTypeInfoHolder__LoadNameCache_dtor$0
// Address: 180088a1d   Size: 65 bytes
// ==========================================================================
void Gh_ATL_CComTypeInfoHolder_LoadNameCache_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1[16];
  ulonglong uVar2;
  __uint64 _Var3;
  
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = *(ulonglong *)(param_2 + 0x98);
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
// GhidraQ_ATL__CComTypeInfoHolder__LoadNameCache_catch$2
// Address: 180088a65   Size: 29 bytes
// ==========================================================================
undefined8 Gh_ATL_CComTypeInfoHolder_LoadNameCache_l1_catch_2(void)

{
  return 0;
}

