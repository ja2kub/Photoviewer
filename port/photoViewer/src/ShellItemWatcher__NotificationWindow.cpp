// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemWatcher::NotificationWindow
#include "../compat.h"

// ==========================================================================
// ShellItemWatcher::NotificationWindow::ProcessWindowMessage
// Address: 1002a7b0   Size: 76 bytes
// Mangled: ?ProcessWindowMessage@NotificationWindow@ShellItemWatcher@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall ShellItemWatcher_NotificationWindow_ProcessWindowMessage(struct
   HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
ShellItemWatcher_NotificationWindow_ProcessWindowMessage
          (NotificationWindow *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  int local_8;
  
  uVar1 = *(undefined4 *)&self->field_0x14;
  if ((param_6 == 0) && (param_2 == 0x401)) {
    iVar3 = 1;
    local_8 = 1;
    lVar2 = OnChange(self,(uint)self,param_3,param_4,&local_8);
    *param_5 = lVar2;
    if (local_8 != 0) goto LAB_1002a7f0;
  }
  iVar3 = 0;
LAB_1002a7f0:
  *(undefined4 *)&self->field_0x14 = uVar1;
  return iVar3;
}

// ==========================================================================
// ShellItemWatcher::NotificationWindow::Create
// Address: 1002a802   Size: 161 bytes
// Mangled: ?Create@NotificationWindow@ShellItemWatcher@@SGPAV12@PAV2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static class ShellItemWatcher::NotificationWindow * __stdcall
   ShellItemWatcher_NotificationWindow_Create(class ShellItemWatcher *) */

NotificationWindow * ShellItemWatcher_NotificationWindow_Create(ShellItemWatcher *param_1)

{
  code *pcVar1;
  ushort uVar2;
  NotificationWindow *pNVar3;
  HWND__ *pHVar4;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  NotificationWindow *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1002a80e;
  pNVar3 = BasePrivate__New(0x2c,true);
  pcVar1 = DefWindowProcW_exref;
  if (pNVar3 == (NotificationWindow *)0x0) {
    pNVar3 = (NotificationWindow *)0x0;
  }
  else {
    *(undefined4 *)&pNVar3->field_0x14 = 0;
    *(undefined4 *)&pNVar3->field_0x14 = 0;
    *(undefined4 *)&pNVar3->field_0x14 = 0;
    *(undefined4 *)&pNVar3->field_0x14 = 0;
    *(code **)&pNVar3->field_0x20 = pcVar1;
    pNVar3->vftable = (NotificationWindow_vtbl *)&_vftable_;
    *(undefined4 *)&pNVar3->field_0x2c = in_ECX;
  }
  local_8 = 0;
  if (DAT_1008f218 == 0) {
    DAT_1008f218 = 0;
  }
  local_14[0] = pNVar3;
  uVar2 = ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
                    (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_ATL__CWindowImpl_ShellItemWatcher__NotificationWindow_ATL__CWindow_ATL__CWinTraits_2147483648_0_____GetWndClassInfo_void_wc,&pNVar3->field_0x20,pNVar3);
  pHVar4 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_2147483648_0__Create((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_2147483648_0 *)pNVar3,
                      extraout_ECX,0,0,0x80000000,0,0,uVar2,extraout_ECX);
  if (pHVar4 == (HWND__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  local_14[0] = (NotificationWindow *)0x0;
  Base__Ptr_ShellItemWatcher_NotificationWindow__dtor_Ptr_ShellItemWatcher_NotificationWindow
            ((Ptr_ShellItemWatcher_NotificationWindow *)local_14);
  return pNVar3;
}

// ==========================================================================
// ShellItemWatcher::NotificationWindow::GhidraQ_scalar_deleting_destructor
// Address: 1002a8b0   Size: 36 bytes
// Mangled: ??_GNotificationWindow@ShellItemWatcher@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ShellItemWatcher__NotificationWindow___scalar_deleting_destructor_
          (NotificationWindow *self,uint param_1)

{
  dtor_NotificationWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x2c);
  }
  return self;
}

// ==========================================================================
// ShellItemWatcher::(void (*)(void))0
// Address: 1002a8da   Size: 99 bytes
// Mangled: ??1NotificationWindow@ShellItemWatcher@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ShellItemWatcher__NotificationWindow__dtor_NotificationWindow(void) */

void __thiscall ShellItemWatcher__NotificationWindow__dtor_NotificationWindow(NotificationWindow *self)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  self->vftable = (NotificationWindow_vtbl *)&_vftable_;
  BVar1 = IsWindow(*(HWND *)&self->field_0x14);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&self->field_0x14);
  }
  local_8 = 0;
  if (*(int *)&self->field_0x14 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x14);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ShellItemWatcher::NotificationWindow::OnChange
// Address: 1002a948   Size: 97 bytes
// Mangled: ?OnChange@NotificationWindow@ShellItemWatcher@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall ShellItemWatcher_NotificationWindow_OnChange(unsigned int,unsigned
   int,long,int &) */

long __thiscall
ShellItemWatcher_NotificationWindow_OnChange
          (NotificationWindow *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  HANDLE hLock;
  LPITEMIDLIST *local_c;
  LONG local_8;
  
  local_c = (_ITEMIDLIST **)0x0;
  local_8 = 0;
  hLock = SHChangeNotification_Lock((HANDLE)param_2,param_3,&local_c,&local_8);
  if (local_c != (_ITEMIDLIST **)0x0) {
    ShellItemWatcher_OnChange(*(ShellItemWatcher **)&self->field_0x2c,local_c,local_8);
  }
  *param_4 = 1;
  if (hLock != (HANDLE)0x0) {
    SHChangeNotification_Unlock(hLock);
  }
  return 0;
}


