// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AccPrivate
#include "../types.h"

// ==========================================================================
// UIBase::AccPrivate::IsChildSelected
// Address: 1006e690   Size: 107 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined1 __fastcall UIBase::AccPrivate::IsChildSelected(ItemData *param_1,uint *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 uVar3;
  ItemData *pIVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  _union_2683 *p_Var9;
  _union_2683 local_24;
  ItemData *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x1006e69c;
  local_14 = param_1;
  VariantInit((VARIANTARG *)&local_24.n2);
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x38);
  p_Var9 = &local_24;
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  pIVar4 = local_14;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_14,uVar5);
  iVar2 = (*pcVar1)(pIVar4,uVar5,uVar6,uVar7,uVar8,p_Var9);
  if (((iVar2 < 0) || (local_24.n2.vt != 3)) || ((local_24._8_1_ & 2) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  VariantClear((VARIANTARG *)&local_24.n2);
  return uVar3;
}

