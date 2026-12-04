// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemWatcher__NotificationWindow
#include "../types.h"

// ==========================================================================
// ShellItemWatcher__NotificationWindow__dtor_NotificationWindow
// Address: 180045674   Size: 69 bytes
// Mangled: ??1NotificationWindow@ShellItemWatcher@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ShellItemWatcher__NotificationWindow__dtor_NotificationWindow(void) __ptr64
    */

void __thiscall ShellItemWatcher__NotificationWindow__dtor_NotificationWindow(NotificationWindow *self)

{
  BOOL BVar1;
  
  self->vftable = (NotificationWindow_vtbl *)&ShellItemWatcher__NotificationWindow___vftable_;
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x8);
  }
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// ShellItemWatcher__NotificationWindow::GhidraQ_vector_deleting_destructor
// Address: 180045740   Size: 52 bytes
// Mangled: ??_ENotificationWindow@ShellItemWatcher@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ShellItemWatcher__NotificationWindow::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ShellItemWatcher__NotificationWindow___vector_deleting_destructor_
          (NotificationWindow *self,uint param_1)

{
  NotificationWindow__dtor_NotificationWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ShellItemWatcher__NotificationWindow__Create
// Address: 1800457d0   Size: 196 bytes
// Mangled: ?Create@NotificationWindow@ShellItemWatcher@@SAPEAV12@PEAV2@@Z
// ==========================================================================
/* public: static class ShellItemWatcher__NotificationWindow * __ptr64 __cdecl
   ShellItemWatcher__NotificationWindow__Create(class ShellItemWatcher * __ptr64) */

NotificationWindow * __cdecl ShellItemWatcher__NotificationWindow__Create(ShellItemWatcher *param_1)

{
  NotificationWindow *pNVar1;
  HWND__ *pHVar2;
  
  pNVar1 = BasePrivate__New(0x58,true);
  if (pNVar1 == (NotificationWindow *)0x0) {
    pNVar1 = (NotificationWindow *)0x0;
  }
  else {
    pNVar1->field_0x8 = 0;
    pNVar1->field_0x28 = 0;
    *(undefined8 *)pNVar1->pad_0x30 = 0;
    *(undefined4 *)(pNVar1->pad_0x30 + 8) = 0;
    *(code **)(pNVar1->pad_0x30 + 0x10) = DefWindowProcW_exref;
    pNVar1->vftable = (NotificationWindow_vtbl *)&ShellItemWatcher__NotificationWindow___vftable_;
    pNVar1->field_0x50 = param_1;
  }
  {
    extern tagWNDCLASSEXW pv_wci_notify;
    ushort notifyAtom = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(
                            0, 0, &pv_wci_notify, (undefined8 *)((char *)pNVar1 + 0x40), 0);
    pHVar2 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0__Create
                       ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0 *)pNVar1,
                        0, nullptr, nullptr, 0x80000000, 0, nullptr, notifyAtom);
  }
  if (pHVar2 == (HWND__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  return pNVar1;
}

// ==========================================================================
// ShellItemWatcher__NotificationWindow__OnChange
// Address: 1800458a4   Size: 200 bytes
// Mangled: ?OnChange@NotificationWindow@ShellItemWatcher@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl ShellItemWatcher__NotificationWindow__OnChange(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ShellItemWatcher__NotificationWindow__OnChange
          (NotificationWindow *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  longlong lVar1;
  LPITEMIDLIST *ppIVar2;
  uint uVar3;
  HANDLE local_28;
  LPITEMIDLIST *ppIStack_20;
  uint local_18 [4];
  
  local_18[0] = 0;
  local_28 = (HANDLE)0x0;
  ppIStack_20 = (LPITEMIDLIST *)0x0;
  local_28 = SHChangeNotification_Lock((HANDLE)param_2,(DWORD)param_3,&ppIStack_20,(LONG *)local_18)
  ;
  uVar3 = local_18[0];
  ppIVar2 = ppIStack_20;
  if (ppIStack_20 != (LPITEMIDLIST *)0x0) {
    lVar1 = self->field_0x50;
    if ((local_18[0] & 4) != 0) {
      (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),*ppIStack_20);
    }
    if ((uVar3 >> 0xd & 1) != 0) {
      (**(code **)(**(longlong **)(lVar1 + 8) + 0x10))(*(longlong **)(lVar1 + 8),*ppIVar2);
    }
    if ((uVar3 & 1) != 0) {
      (**(code **)(**(longlong **)(lVar1 + 8) + 8))(*(longlong **)(lVar1 + 8),*ppIVar2,ppIVar2[1]);
    }
  }
  *param_4 = 1;
  SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock
            ((SmartShellChangeNotificationLock *)&local_28);
  return 0;
}

// ==========================================================================
// ShellItemWatcher__NotificationWindow__ProcessWindowMessage
// Address: 180045980   Size: 112 bytes
// Mangled: ?ProcessWindowMessage@NotificationWindow@ShellItemWatcher@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl ShellItemWatcher__NotificationWindow__ProcessWindowMessage(struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
ShellItemWatcher__NotificationWindow__ProcessWindowMessage
          (NotificationWindow *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  __int64 _Var2;
  int iVar3;
  
  uVar1 = *(undefined4 *)&self->field_0x48;
  if ((param_6 == 0) && (param_2 == 0x401)) {
    iVar3 = 1;
    param_6 = 1;
    _Var2 = OnChange(self,(uint)param_1,param_3,param_4,(int *)&param_6);
    *param_5 = _Var2;
    if (param_6 != 0) goto LAB_1800459db;
  }
  iVar3 = 0;
LAB_1800459db:
  *(undefined4 *)&self->field_0x48 = uVar1;
  return iVar3;
}

