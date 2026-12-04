// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemWatcher
#include "../compat.h"

// ==========================================================================
// ShellItemWatcher::Watch
// Address: 1002a9af   Size: 249 bytes
// Mangled: ?Watch@ShellItemWatcher@@QAEXPAUIShellItem@@PAPAUIShellItemWatcherCookie@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ShellItemWatcher_Watch(struct IShellItem *,struct
   IShellItemWatcherCookie * *) */

void __thiscall
ShellItemWatcher_Watch
          (ShellItemWatcher *self,IShellItem *param_1,IShellItemWatcherCookie **param_2)

{
  NotificationWindow *pNVar1;
  code *pcVar2;
  int iVar3;
  ULONG UVar4;
  IShellItemWatcherCookie *pIVar5;
  undefined4 uVar6;
  ShellItemWatcher *in_stack_ffffffd0;
  SHChangeNotifyEntry local_20;
  LPVOID local_18;
  NotificationWindow *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1002a9bb;
  if (*(int *)self == 0) {
    local_14[0] = NotificationWindow__Create(in_stack_ffffffd0);
    pNVar1 = *(NotificationWindow **)self;
    if (pNVar1 != local_14[0]) {
      if (pNVar1 != (NotificationWindow *)0x0) {
        uVar6 = 1;
        pcVar2 = pNVar1->vftable->_scalar_deleting_destructor_;
        __empty_global_delete();
        (*pcVar2)(uVar6);
      }
      *(NotificationWindow **)self = local_14[0];
    }
  }
  local_18 = (LPVOID)0x0;
  local_8 = 0;
  iVar3 = SHGetIDListFromObject(param_1,&local_18);
  if (-1 < iVar3) {
    local_20.fRecursive = 0;
    local_20.pidl = local_18;
    UVar4 = SHChangeNotifyRegister(*(HWND *)(*(int *)self + 4),0x8003,0x2005,0x401,1,&local_20);
    if (UVar4 != 0) {
      local_14[0] = BasePrivate__New(0x10,true);
      if (local_14[0] == (NotificationWindow *)0x0) {
        pIVar5 = (IShellItemWatcherCookie *)0x0;
      }
      else {
        *(undefined4 *)((int)local_14[0] + 8) = 0;
        *(undefined ***)((int)local_14[0] + 4) = &GhidraStatic_Base_GhidraVftable_RefCountBase;
        *(undefined ***)local_14[0] =
             &GhidraStatic_ShellItemWatcherCookie_GhidraVftable_vftable_for_IShellItemWatcherCookie;
        *(undefined ***)((int)local_14[0] + 4) =
             &GhidraStatic_ShellItemWatcherCookie_GhidraVftable_vftable_for_Base_RefCountBase;
        *(ULONG *)((int)local_14[0] + 0xc) = UVar4;
        pIVar5 = (IShellItemWatcherCookie *)local_14[0];
      }
      Base__PtrRef_IShellItemWatcherCookie__PtrRef_IShellItemWatcherCookie
                ((PtrRef_IShellItemWatcherCookie *)local_14,pIVar5);
      pNVar1 = local_14[0];
      local_14[0] = (NotificationWindow *)0x0;
      *param_2 = (IShellItemWatcherCookie *)pNVar1;
      Base__PtrRef_OpenThreadProc__dtor_PtrRef_OpenThreadProc((PtrRef_OpenThreadProc *)local_14);
      CoTaskMemFree(local_18);
      return;
    }
    iVar3 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar3);
}

// ==========================================================================
// ShellItemWatcher::OnChange
// Address: 1002aaae   Size: 104 bytes
// Mangled: ?OnChange@ShellItemWatcher@@AAEXPBQBU_ITEMIDLIST@@J@Z
// ==========================================================================
/* private: void __thiscall ShellItemWatcher_OnChange(struct _ITEMIDLIST const * const *,long) */

void __thiscall
ShellItemWatcher_OnChange(ShellItemWatcher *self,_ITEMIDLIST **param_1,long param_2)

{
  ShellItemWatcher *pSVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  _ITEMIDLIST *p_Var5;
  _ITEMIDLIST *p_Var6;
  
  pSVar1 = self + 4;
  if ((param_2 & 4U) != 0) {
    puVar4 = *(undefined4 **)pSVar1;
    p_Var6 = *param_1;
    pcVar2 = *(code **)*puVar4;
    __empty_global_delete();
    (*pcVar2)(puVar4,p_Var6);
  }
  if ((param_2 & 0x2000U) != 0) {
    piVar3 = *(int **)pSVar1;
    p_Var6 = *param_1;
    pcVar2 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar2)(piVar3,p_Var6);
  }
  if ((param_2 & 1U) != 0) {
    piVar3 = *(int **)pSVar1;
    p_Var6 = param_1[1];
    p_Var5 = *param_1;
    pcVar2 = *(code **)(*piVar3 + 4);
    __empty_global_delete();
    (*pcVar2)(piVar3,p_Var5,p_Var6);
  }
  return;
}


