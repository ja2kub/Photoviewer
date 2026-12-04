// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AccPrivate
#include "../types.h"

// ==========================================================================
// UIBase__AccPrivate__IsChildSelected
// Address: 180078f68   Size: 133 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 UIBase__AccPrivate__IsChildSelected(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  HRESULT HVar2;
  undefined4 extraout_var;
  undefined1 uVar3;
  _union_2707 local_48;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  VariantInit((VARIANTARG *)&local_48.n2);
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  local_18 = *(undefined8 *)(param_2 + 4);
  iVar1 = (**(code **)(*param_1 + 0x70))(param_1,&local_28,&local_48);
  uVar3 = 0;
  if (((-1 < iVar1) && (local_48.n2.vt == 3)) && ((GhidraSub((void *)&(local_48), 8, 1) & 2) != 0)) {
    uVar3 = 1;
  }
  HVar2 = VariantClear((VARIANTARG *)&local_48.n2);
  return CONCAT71((int7)(CONCAT44(extraout_var,HVar2) >> 8),uVar3);
}

