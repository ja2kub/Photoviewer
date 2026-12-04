// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEaselRunHelper
#include "../types.h"

// ==========================================================================
// ShellEaselRunHelper::PopulateShellList
// Address: 10024b75   Size: 173 bytes
// Mangled: ?PopulateShellList@ShellEaselRunHelper@@QAEJPAUIUnknown@@@Z
// ==========================================================================
/* public: long __thiscall ShellEaselRunHelper::PopulateShellList(struct IUnknown *) */

long __thiscall ShellEaselRunHelper::PopulateShellList(ShellEaselRunHelper *this,IUnknown *param_1)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  CComObject<class_ShellListManager> **unaff_ESI;
  ShellEaselRunHelper *pSVar4;
  int *piVar5;
  ShellEaselRunHelper *local_8;
  
  if (param_1 == (IUnknown *)0x0) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    local_8 = (ShellEaselRunHelper *)0x0;
    lVar2 = ATL::CComObject<ShellListManager>::CreateInstance(unaff_ESI);
    if (-1 < lVar2) {
      pcVar1 = *(code **)(*(int *)this + 4);
      pSVar4 = this;
      local_8 = this;
      __empty_global_delete();
      (*pcVar1)(pSVar4);
      uVar3 = 0;
      if (*(int *)this == 2) {
        uVar3 = 4;
      }
      lVar2 = ShellListManager::Initialize((ShellListManager *)this,param_1,uVar3,*(int *)this != 1)
      ;
      if (-1 < lVar2) {
        if (this != (ShellEaselRunHelper *)0x0) {
          pcVar1 = *(code **)(*(int *)this + 4);
          pSVar4 = this;
          __empty_global_delete();
          (*pcVar1)(pSVar4);
        }
        piVar5 = *(int **)(this + 4);
        if (piVar5 != (int *)0x0) {
          pcVar1 = *(code **)(*piVar5 + 8);
          __empty_global_delete();
          (*pcVar1)(piVar5);
        }
        *(ShellEaselRunHelper **)(this + 4) = this;
        lVar2 = 0;
      }
    }
    Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)&local_8);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselRunHelper::RunShellEasel
// Address: 10024c28   Size: 319 bytes
// Mangled: ?RunShellEasel@ShellEaselRunHelper@@QAEJXZ
// ==========================================================================
/* public: long __thiscall ShellEaselRunHelper::RunShellEasel(void) */

long __thiscall ShellEaselRunHelper::RunShellEasel(ShellEaselRunHelper *this)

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
  pSVar3 = this + 4;
  if (*(int *)pSVar3 == 0) {
    return -0x7fff0001;
  }
  local_18 = (int *)0x0;
  local_8 = 1;
  ExceptionList = &local_10;
  lVar4 = ATL::CComObject<ShellEasel>::CreateInstance
                    ((CComObject<class_ShellEasel> **)
                     (___security_cookie ^ (uint)(auStack_32 + 0x2e)));
  piVar8 = local_1c;
  if (lVar4 < 0) goto LAB_10024d33;
  local_18 = local_1c;
  pcVar1 = *(code **)(*local_1c + 4);
  __empty_global_delete();
  (*pcVar1)(local_1c);
  piVar7 = *(int **)pSVar3;
  local_8._0_1_ = 2;
  local_1c = piVar7;
  if (piVar7 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar7 + 4);
    piVar6 = piVar7;
    __empty_global_delete();
    (*pcVar1)(piVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
LAB_10024d0f:
    uVar5 = 0;
  }
  else {
    if (iVar2 != 1) {
      if ((iVar2 != 2) && (iVar2 != 3)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffb);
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
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)&local_18);
    *(undefined1 *)(*(int *)pSVar3 + 0x889) = 0;
    ExceptionList = local_10;
    return 0;
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
LAB_10024d33:
  Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)&local_18);
  ExceptionList = local_10;
  return lVar4;
}

