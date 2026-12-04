// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEaselRunHelper
#include "../compat.h"

// ==========================================================================
// ShellEaselRunHelper::PopulateShellList
// Address: 10024b75   Size: 173 bytes
// Mangled: ?PopulateShellList@ShellEaselRunHelper@@QAEJPAUIUnknown@@@Z
// ==========================================================================
/* public: long __thiscall ShellEaselRunHelper_PopulateShellList(struct IUnknown *) */

long __thiscall ShellEaselRunHelper_PopulateShellList(ShellEaselRunHelper *self,IUnknown *param_1)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  CComObject_class_ShellListManager **unaff_ESI;
  ShellEaselRunHelper *pSVar4;
  int *piVar5;
  ShellEaselRunHelper *local_8;
  
  if (param_1 == (IUnknown *)0x0) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    local_8 = (ShellEaselRunHelper *)0x0;
    lVar2 = ATL__CComObject_ShellListManager__CreateInstance(unaff_ESI);
    if (-1 < lVar2) {
      pcVar1 = *(code **)(*(int *)self + 4);
      pSVar4 = self;
      local_8 = self;
      __empty_global_delete();
      (*pcVar1)(pSVar4);
      uVar3 = 0;
      if (*(int *)self == 2) {
        uVar3 = 4;
      }
      lVar2 = ShellListManager_Initialize((ShellListManager *)self,param_1,uVar3,*(int *)self != 1)
      ;
      if (-1 < lVar2) {
        if (self != (ShellEaselRunHelper *)0x0) {
          pcVar1 = *(code **)(*(int *)self + 4);
          pSVar4 = self;
          __empty_global_delete();
          (*pcVar1)(pSVar4);
        }
        piVar5 = *(int **)(self + 4);
        if (piVar5 != (int *)0x0) {
          pcVar1 = *(code **)(*piVar5 + 8);
          __empty_global_delete();
          (*pcVar1)(piVar5);
        }
        *(ShellEaselRunHelper **)(self + 4) = self;
        lVar2 = 0;
      }
    }
    Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)&local_8);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselRunHelper::RunShellEasel
// Address: 10024c28   Size: 319 bytes
// Mangled: ?RunShellEasel@ShellEaselRunHelper@@QAEJXZ
// ==========================================================================
/* public: long __thiscall ShellEaselRunHelper_RunShellEasel(void) */

long __thiscall ShellEaselRunHelper_RunShellEasel(ShellEaselRunHelper *self)

{
  code *pcVar1;
  int iVar2;
  ShellEaselRunHelper *pSVar3;
  long lVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_32 [22];
  int *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d149;
  local_10 = ExceptionList;
  local_14 = auStack_32 + -0x12;
  pSVar3 = self + 4;
  if (*(int *)pSVar3 == 0) {
    return -0x7fff0001;
  }
  local_18 = (int *)0x0;
  local_8 = 1;
  ExceptionList = &local_10;
  lVar4 = ATL__CComObject_ShellEasel__CreateInstance((CComObject_class_ShellEasel **)
                     (___security_cookie ^ (uint)(auStack_32 + 0x2e)));
  piVar8 = local_1c;
  if (lVar4 < 0) goto LAB_10024d33;
  local_18 = local_1c;
  pcVar1 = *(code **)(*local_1c + 4);
  __empty_global_delete();
  (*pcVar1)(local_1c);
  piVar7 = *(int **)pSVar3;
  GhidraSub(&(local_8), 0, 1) = 2;
  local_1c = piVar7;
  if (piVar7 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar7 + 4);
    piVar6 = piVar7;
    __empty_global_delete();
    (*pcVar1)(piVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
  iVar2 = *(int *)self;
  if (iVar2 == 0) {
LAB_10024d0f:
    uVar5 = 0;
  }
  else {
    if (iVar2 != 1) {
      if ((iVar2 != 2) && (iVar2 != 3)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffb);
      }
      goto LAB_10024d0f;
    }
    uVar5 = 1;
  }
  pcVar1 = *(code **)(*piVar8 + 0xc);
  piVar6 = piVar8;
  __empty_global_delete();
  lVar4 = (*pcVar1)(piVar6,uVar5,piVar7);
  if (-1 < lVar4) {
    if (piVar8 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar8 + 8);
      __empty_global_delete();
      (*pcVar1)(piVar8);
      local_18 = (int *)0x0;
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
    Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)&local_18);
    *(undefined1 *)(*(int *)pSVar3 + 0x889) = 0;
    ExceptionList = local_10;
    return 0;
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
LAB_10024d33:
  Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)&local_18);
  ExceptionList = local_10;
  return lVar4;
}


