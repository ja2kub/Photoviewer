// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemExistenceChecker
#include "../compat.h"

// ==========================================================================
// ShellItemExistenceChecker::Exists
// Address: 100217e8   Size: 199 bytes
// Mangled: ?Exists@ShellItemExistenceChecker@@QAE_NPAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: bool __thiscall ShellItemExistenceChecker_Exists(struct IShellItem *) */

bool __thiscall
ShellItemExistenceChecker_Exists(ShellItemExistenceChecker *self,IShellItem *param_1)

{
  code *pcVar1;
  ShellItemExistenceChecker SVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  IShellItem *pIVar9;
  IShellItem *pIVar10;
  int local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  bVar3 = 0;
  local_14[0] = (int *)0x0;
  pIVar10 = (IShellItem *)local_14;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x10);
  pIVar9 = param_1;
  __empty_global_delete();
  (*pcVar1)();
  if ((local_14[0] == (int *)0x0) == (*(int *)self == 0)) {
    if ((local_14[0] == (int *)0x0) && (*(int *)self == 0)) goto LAB_1002188d;
    pcVar1 = *(code **)(*local_14[0] + 0x1c);
    piVar8 = &local_18;
    uVar7 = 0x80000000;
    uVar6 = *(undefined4 *)self;
    piVar5 = local_14[0];
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,uVar6,uVar7,piVar8);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    if (local_18 == 0) goto LAB_1002188d;
  }
  if (*(int **)self != local_14[0]) {
    ATL_AtlComPtrAssign((IUnknown **)pIVar9,(IUnknown *)pIVar10);
  }
  GetRangedIntRegValue((ushort *)0xfa0,(ushort *)0x3e8,60000,(int)pIVar9,(int)pIVar10);
  SVar2 = (ShellItemExistenceChecker)IsExistingObjectHelper_Exists((int)pIVar9,pIVar10);
  self[4] = SVar2;
LAB_1002188d:
  if (self[4] != ShellItemExistenceChecker()) {
    bVar3 = IsExistingObject((int *)param_1);
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
  return (bool)bVar3;
}


