// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerProgressWindow
#include "../types.h"

// ==========================================================================
// PhotoPickerProgressWindow__PhotoPickerProgressWindow
// Address: 180049b14   Size: 177 bytes
// Mangled: ??0PhotoPickerProgressWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerProgressWindow__PhotoPickerProgressWindow(void) __ptr64 */

PhotoPickerProgressWindow * __thiscall
PhotoPickerProgressWindow__PhotoPickerProgressWindow(PhotoPickerProgressWindow *self)

{
  code *pcVar1;
  FontStyle in_EDX;
  
  PhotoAcquireFakeTaskDialogMessageMap__PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  pcVar1 = DefWindowProcW_exref;
  self->field_0x48 = 0;
  self->field_0x68 = 0;
  self->field_0x80 = pcVar1;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__
  ;
  self->field_0x88 = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  self->field_0x98 = 0;
  PhotoPickerItemThumbView__PhotoPickerItemThumbView((PhotoPickerItemThumbView *)&self->field_0xa0);
  UIControls__StaticTextEx__StaticTextEx((StaticTextEx *)&self->field_0x160,in_EDX);
  UIControls__StaticTextEx__StaticTextEx((StaticTextEx *)&self->field_0x228,in_EDX);
  UIControls__StaticTextEx__StaticTextEx((StaticTextEx *)&self->field_0x2f0,in_EDX);
  self->field_0x3b8 = 0;
  self->field_0x3c0 = 0;
  self->field_0x3c8 = 0;
  *(undefined1 *)&self->field_0x8 = 0;
  return self;
}

// ==========================================================================
// PhotoPickerProgressWindow__dtor_PhotoPickerProgressWindow
// Address: 180049c2c   Size: 123 bytes
// Mangled: ??1PhotoPickerProgressWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerProgressWindow__dtor_PhotoPickerProgressWindow(void) __ptr64 */

void __thiscall
PhotoPickerProgressWindow__dtor_PhotoPickerProgressWindow(PhotoPickerProgressWindow *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__
  ;
  UIControls__StaticTextEx__dtor_StaticTextEx((StaticTextEx *)&self->field_0x2f0);
  UIControls__StaticTextEx__dtor_StaticTextEx((StaticTextEx *)&self->field_0x228);
  UIControls__StaticTextEx__dtor_StaticTextEx((StaticTextEx *)&self->field_0x160);
  PhotoPickerItemThumbView__dtor_PhotoPickerItemThumbView((PhotoPickerItemThumbView *)&self->field_0xa0)
  ;
  if ((HGDIOBJ)self->field_0x98 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)self->field_0x98);
    self->field_0x98 = 0;
  }
  PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__dtor_PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
            ((PhotoAcquireFakeTaskDialogWindow__PhotoPickerProgressWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
              *)self);
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 180049cc0   Size: 9 bytes
// Mangled: ??_EPhotoPickerProgressWindow@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerProgressWindow::`vector deleting
   destructor'Gh_adjustor_64 (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerProgressWindow___vector_deleting_destructor__adjustor_64__
          (PhotoPickerProgressWindow *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerProgressWindow *)self[-1].pad_0x390,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerProgressWindow__GhidraQ_scalar_deleting_destructor
// Address: 180049d10   Size: 52 bytes
// Mangled: ??_GPhotoPickerProgressWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerProgressWindow::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerProgressWindow___scalar_deleting_destructor_
          (PhotoPickerProgressWindow *self,uint param_1)

{
  PhotoPickerProgressWindow__dtor_PhotoPickerProgressWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x3d0);
  }
  return self;
}

// ==========================================================================
// PhotoPickerProgressWindow__GetIdealSize
// Address: 180049dd4   Size: 267 bytes
// Mangled: ?GetIdealSize@PhotoPickerProgressWindow@@AEAAXPEAUHDC__@@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerProgressWindow__GetIdealSize(struct HDC__ * __ptr64,struct
   tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow__GetIdealSize
          (PhotoPickerProgressWindow *self,HDC__ *param_1,tagSIZE *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  tagSIZE local_res8;
  tagSIZE local_res18 [2];
  
  iVar1 = GetDeviceCaps(param_1,0x58);
  iVar1 = MulDiv(500,iVar1,0x60);
  local_res18[0].cx = 0;
  local_res18[0].cy = 0;
  param_2->cx = iVar1;
  PhotoPickerItemThumbView__GetIdealSize((PhotoPickerItemThumbView *)&self->field_0xa0,local_res18);
  iVar4 = ((param_2->cx + *(int *)((longlong)&self->field_0x88 + 4) * -2) -
          *(int *)&self->field_0x88) - local_res18[0].cx;
  iVar1 = GetSystemMetrics(0x14);
  local_res8.cy = 0;
  local_res8.cx = iVar4;
  UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)&self->field_0x3c8,true,&local_res8);
  iVar4 = GetStaticHeight(self,(StaticTextEx *)&self->field_0x2f0,true);
  iVar2 = GetStaticHeight(self,(StaticTextEx *)&self->field_0x228,true);
  iVar3 = GetStaticHeight(self,(StaticTextEx *)&self->field_0x160,true);
  iVar1 = iVar3 + iVar4 + iVar2 + *(int *)&self->field_0x90 * 3 + iVar1 + local_res8.cy;
  if (local_res18[0].cy < iVar1) {
    local_res18[0].cy = iVar1;
  }
  param_2->cy = local_res18[0].cy;
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__GetStaticHeight
// Address: 180049ee8   Size: 186 bytes
// Mangled: ?GetStaticHeight@PhotoPickerProgressWindow@@AEAAHPEAVStaticTextEx@UIControls@@_N@Z
// ==========================================================================
/* private: int __cdecl PhotoPickerProgressWindow__GetStaticHeight(class UIControls__StaticTextEx *
   __ptr64,bool) __ptr64 */

int __thiscall
PhotoPickerProgressWindow__GetStaticHeight
          (PhotoPickerProgressWindow *self,StaticTextEx *param_1,bool param_2)

{
  undefined8 uVar1;
  CAtlStringMgr *pCVar2;
  LPCWSTR local_res20;
  int iStack_24;
  
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res20,(IAtlStringMgr *)pCVar2);
  if (param_2) {
    ATL__CWindow__GetWindowTextW
              ((CWindow *)&self->field_0x3c8,(CSimpleStringT__unsigned_short_0 *)&local_res20);
    SetWindowTextW((HWND)param_1->field_0x8,L"Sample");
  }
  UIControls__StaticTextEx__EnsureSizeCalced(param_1);
  uVar1 = param_1->field_0xb0;
  if (param_2) {
    SetWindowTextW((HWND)param_1->field_0x8,local_res20);
  }
  iStack_24 = (int)((ulonglong)uVar1 >> 0x20);
  ATL__CStringData__Release((CStringData *)(local_res20 + -0xc));
  return iStack_24;
}

// ==========================================================================
// PhotoPickerProgressWindow__HideAndDisableChildWindow
// Address: 180049fb0   Size: 87 bytes
// Mangled: ?HideAndDisableChildWindow@PhotoPickerProgressWindow@@AEAAXI_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerProgressWindow__HideAndDisableChildWindow(unsigned int,bool)
   __ptr64 */

void __thiscall
PhotoPickerProgressWindow__HideAndDisableChildWindow
          (PhotoPickerProgressWindow *self,uint param_1,bool param_2)

{
  HWND hWnd;
  undefined8 *puVar1;
  undefined8 local_res8;
  
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)local_res8);
  hWnd = (HWND)*puVar1;
  if (hWnd != (HWND)0x0) {
    ShowWindow(hWnd,param_2 ^ 1);
    EnableWindow(hWnd,param_2 ^ 1);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__InstallDeleteCheckboxTooltip
// Address: 18004a010   Size: 274 bytes
// Mangled: ?InstallDeleteCheckboxTooltip@PhotoPickerProgressWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerProgressWindow__InstallDeleteCheckboxTooltip(void) __ptr64 */

void __thiscall
PhotoPickerProgressWindow__InstallDeleteCheckboxTooltip(PhotoPickerProgressWindow *self)

{
  BOOL BVar1;
  int iVar2;
  undefined1 auStack_b8[32];
  longlong local_98 [4];
  undefined4 local_78;
  undefined4 local_74;
  HWND local_70;
  longlong local_68;
  LONG local_60;
  LONG LStack_5c;
  LONG LStack_58;
  LONG LStack_54;
  undefined8 local_50;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_b8;
  Base__ResourceString__ResourceString((ResourceString *)local_98,0x7a);
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  BVar1 = GetClientRect((HWND)self->field_0x3c8,&local_28);
  if (BVar1 == 0) {
    Base__ThrowLastError();
  }
  local_40 = 0;
  local_38 = 0;
  local_78 = 0x48;
  local_74 = 0x10;
  local_70 = (HWND)self->field_0x3c8;
  local_50 = 0x180000000;
  iVar2 = GetDlgCtrlID(local_70);
  local_68 = (longlong)iVar2;
  local_48 = local_98[0];
  local_60 = local_28.left;
  LStack_5c = local_28.top;
  LStack_58 = local_28.right;
  LStack_54 = local_28.bottom;
  SendMessageW((HWND)self->field_0x3c0,0x432,0,(LPARAM)&local_78);
  ATL__CStringData__Release((CStringData *)(local_98[0] + -0x18));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__LayoutChildren
// Address: 18004a12c   Size: 1067 bytes
// Mangled: ?LayoutChildren@PhotoPickerProgressWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerProgressWindow__LayoutChildren(void) __ptr64 */

void __thiscall PhotoPickerProgressWindow__LayoutChildren(PhotoPickerProgressWindow *self)

{
  undefined8 *puVar1;
  LONG LVar2;
  bool bVar3;
  BOOL BVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_c8[32];
  HDWP local_88;
  int local_80;
  tagSIZE local_78;
  int local_70;
  tagSIZE local_68 [4];
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_c8;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  BVar4 = GetClientRect((HWND)self->field_0x48,&local_48);
  if (BVar4 == 0) {
    Base__ThrowLastError();
  }
  BVar4 = IsRectEmpty(&local_48);
  if (BVar4 == 0) {
    iVar7 = *(int *)((longlong)&self->field_0x88 + 4);
    local_48.left = local_48.left + iVar7;
    local_48.right = local_48.right - iVar7;
    local_88 = BeginDeferWindowPos(5);
    bVar3 = PhotoPickerHelpers__IsWindowVisibleBitSet((HWND__ *)self->field_0xa8);
    if (bVar3) {
      local_78.cx = 0;
      local_78.cy = 0;
      PhotoPickerItemThumbView__GetIdealSize
                ((PhotoPickerItemThumbView *)&self->field_0xa0,&local_78);
      LVar2 = local_48.left;
      iVar7 = local_78.cx + local_48.left;
      UIBase__DeferWindowPos__DeferWndPos
                ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0xa8,(HWND__ *)0x0,local_48.left,
                 local_48.top,iVar7 - local_48.left,local_48.bottom - local_48.top,0x14);
      local_48.left = local_48.left + *(int *)&self->field_0x88 + (iVar7 - LVar2);
    }
    iVar7 = GetSystemMetrics(0x14);
    local_68[0].cx = local_48.right - local_48.left;
    local_68[0].cy = 0;
    puVar1 = &self->field_0x3c8;
    local_70 = iVar7;
    UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)puVar1,false,local_68);
    iVar5 = GetStaticHeight(self,(StaticTextEx *)&self->field_0x160,false);
    local_80 = GetStaticHeight(self,(StaticTextEx *)&self->field_0x228,false);
    iVar6 = GetStaticHeight(self,(StaticTextEx *)&self->field_0x2f0,false);
    LVar2 = local_68[0].cy;
    local_78.cx = iVar6;
    iVar7 = iVar7 + (*(int *)&self->field_0x90 + iVar5) * 2 + local_80;
    bVar3 = PhotoPickerHelpers__IsWindowVisibleBitSet((HWND__ *)*puVar1);
    if (bVar3) {
      iVar7 = iVar7 + *(int *)&self->field_0x90 + LVar2;
    }
    iVar6 = ((local_48.bottom - iVar7) + local_48.top) / 2;
    local_48.top = iVar6;
    local_48.bottom = iVar6 + iVar7;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0x168,(HWND__ *)0x0,local_48.left,
               iVar6,local_48.right - local_48.left,iVar5,0x14);
    iVar5 = iVar6 + iVar5 + *(int *)&self->field_0x90;
    local_48.top = iVar5;
    iVar7 = local_70 + iVar5;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0x3b8,(HWND__ *)0x0,local_48.left,
               iVar5,local_48.right - local_48.left,iVar7 - iVar5,0x14);
    iVar7 = *(int *)&self->field_0x90 + iVar7;
    local_48.top = iVar7;
    iVar5 = local_80 + iVar7;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0x230,(HWND__ *)0x0,local_48.left,
               iVar7,local_48.right - local_48.left,iVar5 - iVar7,0x14);
    iVar5 = *(int *)&self->field_0x90 + iVar5;
    local_48.top = iVar5;
    iVar7 = local_78.cx + iVar5;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)self->field_0x2f8,(HWND__ *)0x0,local_48.left,
               iVar5,local_48.right - local_48.left,iVar7 - iVar5,0x14);
    local_48.top = *(int *)&self->field_0x90 + iVar7;
    bVar3 = PhotoPickerHelpers__IsWindowVisibleBitSet((HWND__ *)*puVar1);
    if (bVar3) {
      iVar7 = local_48.top + LVar2;
      UIBase__DeferWindowPos__DeferWndPos
                ((DeferWindowPos *)&local_88,(HWND__ *)*puVar1,(HWND__ *)0x0,local_48.left,
                 local_48.top,local_48.right - local_48.left,iVar7 - local_48.top,0x14);
      local_48.top = *(int *)&self->field_0x90 + iVar7;
    }
    UIBase__DeferWindowPos__End((DeferWindowPos *)&local_88);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__OnCreate
// Address: 18004a5b4   Size: 1296 bytes
// Mangled: ?OnCreate@PhotoPickerProgressWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoPickerProgressWindow__OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerProgressWindow__OnCreate
          (PhotoPickerProgressWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
}

// ==========================================================================
// PhotoPickerProgressWindow__OnSize
// Address: 18004aad0   Size: 19 bytes
// Mangled: ?OnSize@PhotoPickerProgressWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerProgressWindow__OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerProgressWindow__OnSize
          (PhotoPickerProgressWindow *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  LayoutChildren(self);
  return 0;
}

// ==========================================================================
// PhotoPickerProgressWindow__ProcessWindowMessage
// Address: 18004ab60   Size: 385 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerProgressWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerProgressWindow__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerProgressWindow__ProcessWindowMessage
          (PhotoPickerProgressWindow *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  BOOL BVar1;
  int iVar2;
  __int64 _Var3;
  undefined8 *puVar4;
  UINT Msg;
  undefined4 in_register_00000084;
  WPARAM wParam;
  int *in_stack_ffffffffffffffc8;
  undefined1 local_18[16];
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 1) {
    _Var3 = OnCreate((PhotoPickerProgressWindow *)self[-1].pad_0x390,(uint)param_1,
                     CONCAT44(in_register_00000084,param_2),param_3,in_stack_ffffffffffffffc8);
  }
  else {
    if (param_2 != 5) {
      if (param_2 == 2) {
        puVar4 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x8,(int)local_18);
        BitmapOrIconControlWrapper__DeleteCurrentImage((HWND__ *)*puVar4);
      }
      else if (param_2 == 7) {
        BVar1 = IsWindowVisible((HWND)self->field_0x388);
        if ((BVar1 != 0) && (BVar1 = IsWindowEnabled((HWND)self->field_0x388), BVar1 != 0)) {
          SetFocus((HWND)self->field_0x388);
        }
      }
      else {
        if (param_2 != 0x111) {
LAB_18004aca0:
          iVar2 = PhotoAcquireFakeTaskDialogWindow__PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__ProcessWindowMessage
                            ((PhotoAcquireFakeTaskDialogWindow__PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
                              *)self,param_1,param_2,param_3,param_4,param_5,0);
          return (uint)(iVar2 != 0);
        }
        if ((short)param_3 == 0x430) {
          ATL__CWindow__GetParent((CWindow *)&self->field_0x8);
          Msg = 0x111;
          wParam = 2;
        }
        else {
          if (((short)param_3 != 0x42e) || ((short)(param_3 >> 0x10) != 0)) goto LAB_18004aca0;
          ATL__CWindow__GetParent((CWindow *)&self->field_0x8);
          Msg = 0x903;
          wParam = 0;
        }
        SendMessageW((HWND)*puVar4,Msg,wParam,0);
      }
      *param_5 = 0;
      return 1;
    }
    _Var3 = OnSize((PhotoPickerProgressWindow *)self[-1].pad_0x390,(uint)param_1,
                   CONCAT44(in_register_00000084,param_2),param_3,in_stack_ffffffffffffffc8);
  }
  *param_5 = _Var3;
  return 1;
}

// ==========================================================================
// PhotoPickerProgressWindow__SetPercentComplete
// Address: 18004ace8   Size: 131 bytes
// Mangled: ?SetPercentComplete@PhotoPickerProgressWindow@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow__SetPercentComplete(int) __ptr64 */

void __thiscall
PhotoPickerProgressWindow__SetPercentComplete(PhotoPickerProgressWindow *self,int param_1)

{
  undefined8 *this_00;
  uint uVar1;
  uint in_R9D;
  
  if ((uint)param_1 < 0x65) {
    this_00 = &self->field_0x3b8;
    uVar1 = GetWindowLongW((HWND)*this_00,-0x10);
    if ((uVar1 & 8) != 0) {
      ATL__CWindow__ModifyStyle((CWindow *)this_00,8,0,in_R9D);
      SendMessageW((HWND)*this_00,0x401,0,0x640000);
    }
    SendMessageW((HWND)*this_00,0x402,(longlong)param_1,0);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__SetProgressCaption
// Address: 18004ad74   Size: 157 bytes
// Mangled: ?SetProgressCaption@PhotoPickerProgressWindow@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow__SetProgressCaption(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow__SetProgressCaption(PhotoPickerProgressWindow *self,ushort *param_1)

{
  bool bVar1;
  CAtlStringMgr *pCVar2;
  longlong local_res8;
  
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar2);
  ATL__CWindow__GetWindowTextW
            ((CWindow *)&self->field_0x168,(CSimpleStringT__unsigned_short_0 *)&local_res8);
  SetWindowTextW((HWND)self->field_0x168,(LPCWSTR)param_1);
  bVar1 = false;
  if ((param_1 != (ushort *)0x0) && (*param_1 != 0)) {
    bVar1 = true;
  }
  if (0 < *(int *)(local_res8 + -0x10) != bVar1) {
    LayoutChildren(self);
  }
  ATL__CStringData__Release((CStringData *)(local_res8 + -0x18));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__SetProgressDescription
// Address: 18004ae18   Size: 212 bytes
// Mangled: ?SetProgressDescription@PhotoPickerProgressWindow@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow__SetProgressDescription(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow__SetProgressDescription(PhotoPickerProgressWindow *self,ushort *param_1)

{
  bool bVar1;
  CAtlStringMgr *pCVar2;
  LPCWSTR local_res8;
  longlong local_res18;
  
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar2);
  ATL__CWindow__GetWindowTextW
            ((CWindow *)&self->field_0x230,(CSimpleStringT__unsigned_short_0 *)&local_res18);
  Base__String__String((String *)&local_res8,param_1);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)&local_res8,(ushort *)L"&&",(ushort *)L"&");
  SetWindowTextW((HWND)self->field_0x230,local_res8);
  bVar1 = false;
  if ((param_1 != (ushort *)0x0) && (*param_1 != 0)) {
    bVar1 = true;
  }
  if (0 < *(int *)(local_res18 + -0x10) != bVar1) {
    LayoutChildren(self);
  }
  ATL__CStringData__Release((CStringData *)(local_res8 + -0xc));
  ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__SetProgressLookingIn
// Address: 18004aef4   Size: 184 bytes
// Mangled: ?SetProgressLookingIn@PhotoPickerProgressWindow@@QEAAXHPEBG@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow__SetProgressLookingIn(int,unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow__SetProgressLookingIn
          (PhotoPickerProgressWindow *self,int param_1,ushort *param_2)

{
  CAtlStringMgr *pCVar1;
  CSimpleStringT__unsigned_short_0 *pCVar2;
  LPCWSTR local_res20;
  longlong local_28 [4];
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res20,(IAtlStringMgr *)pCVar1);
  if (param_1 != 0) {
    pCVar2 = (CSimpleStringT__unsigned_short_0 *)
             Base__ResourceString__ResourceString((ResourceString *)local_28,0x51b);
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)&local_res20,pCVar2);
    ATL__CStringData__Release((CStringData *)(local_28[0] + -0x18));
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_res20,(ushort *)L" ");
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)&local_res20,param_2);
  }
  SetWindowTextW((HWND)self->field_0x2f8,local_res20);
  ATL__CStringData__Release((CStringData *)(local_res20 + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__SetupStaticTextEx
// Address: 18004afb4   Size: 72 bytes
// Mangled: ?SetupStaticTextEx@PhotoPickerProgressWindow@@AEAAXPEAVStaticTextEx@UIControls@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerProgressWindow__SetupStaticTextEx(class UIControls__StaticTextEx
   * __ptr64) __ptr64 */

void __thiscall
PhotoPickerProgressWindow__SetupStaticTextEx(PhotoPickerProgressWindow *self,StaticTextEx *param_1)

{
  uint uVar1;
  StaticTextEx *pSVar2;
  undefined8 *this_00;
  
  pSVar2 = param_1;
  UIControls__StaticTextEx__SetAlignment(param_1,GhidraCast<StringAlignment>(param_1));
  UIControls__StaticTextEx__SetLineAlignment(param_1,GhidraCast<StringAlignment>(pSVar2));
  this_00 = &param_1->field_0x88;
  uVar1 = Gdiplus__StringFormat__GetFormatFlags((StringFormat *)this_00);
  Gdiplus__StringFormat__SetFormatFlags((StringFormat *)this_00,uVar1 | 0x1000);
  Gdiplus__StringFormat__SetTrimming((StringFormat *)this_00,3);
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__ShowThumbnailArea
// Address: 18004b004   Size: 69 bytes
// Mangled: ?ShowThumbnailArea@PhotoPickerProgressWindow@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerProgressWindow__ShowThumbnailArea(bool) __ptr64 */

void __thiscall
PhotoPickerProgressWindow__ShowThumbnailArea(PhotoPickerProgressWindow *self,bool param_1)

{
  bool bVar1;
  
  bVar1 = PhotoPickerHelpers__IsWindowVisibleBitSet((HWND__ *)self->field_0xa8);
  if (param_1 != bVar1) {
    HideAndDisableChildWindow(self,0x3e9,!param_1);
    LayoutChildren(self);
  }
  return;
}

