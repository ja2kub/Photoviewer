// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerProgressWindow
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 10050870   Size: 294 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerProgressWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerProgressWindow_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerProgressWindow_ProcessWindowMessage
          (PhotoPickerProgressWindow *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  PhotoPickerProgressWindow *this_00;
  long lVar1;
  BOOL BVar2;
  HWND hWnd;
  int iVar3;
  HWND__ *unaff_EDI;
  uint in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  UINT Msg;
  long in_stack_ffffffe8;
  WPARAM wParam;
  int *in_stack_ffffffec;
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (PhotoPickerProgressWindow *)((int)&self[-1].field_0x1f8 + 4);
  if (param_2 == 1) {
    lVar1 = OnCreate(this_00,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec
                    );
  }
  else {
    if (param_2 != 5) {
      if (param_2 == 2) {
        GetDlgItem(*(HWND *)(self->pad_0x0 + 4),0x3e9);
        BitmapOrIconControlWrapper_DeleteCurrentImage(unaff_EDI);
      }
      else {
        if (param_2 != 7) {
          if (param_2 != 0x111) {
LAB_10050971:
            iVar3 = PhotoAcquireFakeTaskDialogWindow_PhotoPickerCustomSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__ProcessWindowMessage((PhotoAcquireFakeTaskDialogWindow_PhotoPickerCustomSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
                                *)self,param_1,param_2,param_3,param_4,param_5,0);
            return (uint)(iVar3 != 0);
          }
          if ((short)param_3 == 0x430) {
            hWnd = GetParent(*(HWND *)(self->pad_0x0 + 4));
            wParam = 2;
            Msg = 0x111;
          }
          else {
            if (((short)param_3 != 0x42e) || ((short)(param_3 >> 0x10) != 0)) goto LAB_10050971;
            hWnd = GetParent(*(HWND *)(self->pad_0x0 + 4));
            wParam = 0;
            Msg = 0x903;
          }
          SendMessageW(hWnd,Msg,wParam,0);
          *param_5 = 0;
          return 1;
        }
        BVar2 = IsWindowVisible(*(HWND *)&self->field_0x1f8);
        if ((BVar2 != 0) && (BVar2 = IsWindowEnabled(*(HWND *)&self->field_0x1f8), BVar2 != 0)) {
          SetFocus(*(HWND *)&self->field_0x1f8);
        }
      }
      *param_5 = 0;
      return 1;
    }
    lVar1 = OnSize(this_00,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec);
  }
  *param_5 = lVar1;
  return 1;
}

// ==========================================================================
// PhotoPickerProgressWindow
// Address: 100509ed   Size: 206 bytes
// Mangled: ??0PhotoPickerProgressWindow@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerProgressWindow_PhotoPickerProgressWindow(void) */

PhotoPickerProgressWindow * __thiscall__PhotoPickerProgressWindow_PhotoPickerProgressWindow(PhotoPickerProgressWindow *self)

{
  code *pcVar1;
  FontStyle extraout_ECX;
  FontStyle extraout_ECX_00;
  FontStyle extraout_ECX_01;
  
  PhotoAcquireFakeTaskDialogMessageMap_PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  pcVar1 = DefWindowProcW_exref;
  *(undefined4 *)&self->field_0x90 = 0xffffffff;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(code **)((int)&self->field_0x40 + 4) = pcVar1;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(self->pad_0x0 + 0x24) =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_
  ;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined2 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined1 *)&self->field_0x88 = 1;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)(self->pad_0x60 + 0xc) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  *(code **)&self->field_0x78 = pcVar1;
  *(undefined ***)&self->field_0x58 = &_vftable_;
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x90 + 4) = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  *(undefined4 *)((int)&self->field_0x98 + 4) = 0;
  UIBase_ThumbnailAdornmentPainter_ThumbnailAdornmentPainter
            ((ThumbnailAdornmentPainter *)&self->field_0xa0,0x60);
  UIControls_StaticTextEx_StaticTextEx((StaticTextEx *)&self->field_0xd0,extraout_ECX);
  UIControls_StaticTextEx_StaticTextEx((StaticTextEx *)(self->pad_0x120 + 0x1c),extraout_ECX_00);
  UIControls_StaticTextEx_StaticTextEx((StaticTextEx *)&self->field_0x1a8,extraout_ECX_01);
  *(undefined4 *)(self->pad_0x200 + 0x14) = 0;
  *(undefined4 *)&self->field_0x218 = 0;
  *(undefined4 *)((int)&self->field_0x218 + 4) = 0;
  self->pad_0x0[4] = 0;
  return self;
}

// ==========================================================================
// PhotoPickerProgressWindow__GhidraQ_scalar_deleting_destructor
// Address: 10050ad0   Size: 39 bytes
// Mangled: ??_GPhotoPickerProgressWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerProgressWindow__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
PhotoPickerProgressWindow___scalar_deleting_destructor_
          (PhotoPickerProgressWindow *self,uint param_1)

{
  dtor_PhotoPickerProgressWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x220);
  }
  return self;
}

// ==========================================================================
// PhotoPickerProgressWindow__dtor_PhotoPickerProgressWindow
// Address: 10050afd   Size: 86 bytes
// Mangled: ??1PhotoPickerProgressWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerProgressWindow__dtor_PhotoPickerProgressWindow(void) */

void __thiscall__PhotoPickerProgressWindow__dtor_PhotoPickerProgressWindow(PhotoPickerProgressWindow *self)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(self->pad_0x0 + 0x24) =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_
  ;
  UIControls__StaticTextEx__dtor_StaticTextEx((StaticTextEx *)&self->field_0x1a8);
  UIControls__StaticTextEx__dtor_StaticTextEx((StaticTextEx *)(self->pad_0x120 + 0x1c));
  UIControls__StaticTextEx__dtor_StaticTextEx((StaticTextEx *)&self->field_0xd0);
  PhotoPickerItemThumbView__dtor_PhotoPickerItemThumbView((PhotoPickerItemThumbView *)&self->field_0x58)
  ;
  if (*(int *)((int)&self->field_0x50 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&self->field_0x50 + 4));
    *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  }
  PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0__dtor_PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0((PhotoAcquireFakeTaskDialogWindow_PhotoPickerSimpleSelectionWindow_ATL_CWindow_ATL_CWinTraits_46137344_0
              *)self);
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__SetProgressCaption
// Address: 10050b59   Size: 158 bytes
// Mangled: ?SetProgressCaption@PhotoPickerProgressWindow@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow_SetProgressCaption(unsigned short const *) */

void __thiscall__PhotoPickerProgressWindow_SetProgressCaption(PhotoPickerProgressWindow *self,ushort *param_1)

{
  bool bVar1;
  uint uStack_34;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100918e9;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  bVar1 = true;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  ATL_CWindow_GetWindowTextW
            ((CWindow *)((int)&self->field_0xd0 + 4),(CSimpleStringT_unsigned_short_0 *)&local_18);
  SetWindowTextW(*(HWND *)((int)&self->field_0xd0 + 4),(LPCWSTR)param_1);
  if ((param_1 == (ushort *)0x0) || (*param_1 == 0)) {
    bVar1 = false;
  }
  if (0 < *(int *)(local_18 + -0xc) != bVar1) {
    LayoutChildren(self);
  }
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__SetProgressDescription
// Address: 10050c0c   Size: 202 bytes
// Mangled: ?SetProgressDescription@PhotoPickerProgressWindow@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow_SetProgressDescription(unsigned short const *)
    */

void __thiscall__PhotoPickerProgressWindow_SetProgressDescription(PhotoPickerProgressWindow *self,ushort *param_1)

{
  bool bVar1;
  uint uStack_38;
  int local_1c;
  LPCWSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091921;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_String_String((String *)&local_1c);
  bVar1 = true;
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL_CWindow_GetWindowTextW
            ((CWindow *)&self->field_0x140,(CSimpleStringT_unsigned_short_0 *)&local_1c);
  Base_String_String((String *)&local_18,param_1);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)&local_18,(ushort *)L"&&",(ushort *)L"&");
  SetWindowTextW(*(HWND *)&self->field_0x140,local_18);
  if ((param_1 == (ushort *)0x0) || (*param_1 == 0)) {
    bVar1 = false;
  }
  if (0 < *(int *)(local_1c + -0xc) != bVar1) {
    LayoutChildren(self);
  }
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  ATL_CStringData_Release((CStringData *)(local_1c + -0x10));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__SetProgressLookingIn
// Address: 10050ceb   Size: 202 bytes
// Mangled: ?SetProgressLookingIn@PhotoPickerProgressWindow@@QAEXHPBG@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow_SetProgressLookingIn(int,unsigned short const
   *) */

void __thiscall
PhotoPickerProgressWindow_SetProgressLookingIn
          (PhotoPickerProgressWindow *self,int param_1,ushort *param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined1 auStackY_c0 [128];
  int local_1c;
  LPCWSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091961;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 1;
  if (param_1 != 0) {
    Base_String_String((String *)&local_1c);
    GhidraSub(&(local_8), 0, 1) = 2;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_1c,0x51b);
    GhidraSub(&(local_8), 0, 1) = 3;
    ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)&local_18,
               (CSimpleStringT_unsigned_short_0 *)&local_1c);
    GhidraSub(&(local_8), 0, 1) = 1;
    ATL_CStringData_Release((CStringData *)(local_1c + -0x10));
    ATL__CSimpleStringT_unsigned_short_0__Append
              ((CSimpleStringT_unsigned_short_0 *)&local_18,(ushort *)L" ",1);
    iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(puVar1);
    ATL__CSimpleStringT_unsigned_short_0__Append
              ((CSimpleStringT_unsigned_short_0 *)&local_18,param_2,iVar2);
  }
  SetWindowTextW(*(HWND *)((int)&self->field_0x1a8 + 4),local_18);
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__SetPercentComplete
// Address: 10050dca   Size: 87 bytes
// Mangled: ?SetPercentComplete@PhotoPickerProgressWindow@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow_SetPercentComplete(int) */

void __thiscall__PhotoPickerProgressWindow_SetPercentComplete(PhotoPickerProgressWindow *self,int param_1)

{
  CWindow *this_00;
  uint uVar1;
  uint extraout_ECX;
  
  if ((uint)param_1 < 0x65) {
    this_00 = (CWindow *)(self->pad_0x200 + 0x14);
    uVar1 = GetWindowLongW(*(HWND *)this_00,-0x10);
    if ((uVar1 & 8) != 0) {
      ATL_CWindow_ModifyStyle(this_00,8,0,extraout_ECX);
      SendMessageW(*(HWND *)this_00,0x401,0,0x640000);
    }
    SendMessageW(*(HWND *)this_00,0x402,param_1,0);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__ShowThumbnailArea
// Address: 10050e27   Size: 54 bytes
// Mangled: ?ShowThumbnailArea@PhotoPickerProgressWindow@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow_ShowThumbnailArea(bool) */

void __thiscall__PhotoPickerProgressWindow_ShowThumbnailArea(PhotoPickerProgressWindow *self,bool param_1)

{
  bool bVar1;
  HWND__ *unaff_ESI;
  
  bVar1 = PhotoPickerHelpers_IsWindowVisibleBitSet(unaff_ESI);
  if (param_1 != bVar1) {
    HideAndDisableChildWindow(self,0x3e9,!param_1);
    LayoutChildren(self);
  }
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__ShowDeleteCheckbox
// Address: 10050e63   Size: 62 bytes
// Mangled: ?ShowDeleteCheckbox@PhotoPickerProgressWindow@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerProgressWindow_ShowDeleteCheckbox(bool) */

void __thiscall__PhotoPickerProgressWindow_ShowDeleteCheckbox(PhotoPickerProgressWindow *self,bool param_1)

{
  bool bVar1;
  HWND__ *unaff_ESI;
  
  bVar1 = PhotoPickerHelpers_IsWindowVisibleBitSet(unaff_ESI);
  if (!bVar1) {
    HideAndDisableChildWindow(self,0x42e,false);
    InstallDeleteCheckboxTooltip(self);
    LayoutChildren(self);
  }
  return;
}

// ==========================================================================
// LayoutChildren
// Address: 10050ea7   Size: 667 bytes
// Mangled: ?LayoutChildren@PhotoPickerProgressWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow_LayoutChildren(void) */

void __thiscall PhotoPickerProgressWindow_LayoutChildren(PhotoPickerProgressWindow *self)

{
  bool bVar1;
  HWND__ *pHVar2;
  BOOL BVar3;
  int iVar4;
  tagSIZE *unaff_EDI;
  Exception aEStack_6c [2];
  Exception aEStack_6a [10];
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int local_4c;
  tagSIZE local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  HDWP local_2c;
  tagRECT local_28;
  HWND__ *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091984;
  local_10 = ExceptionList;
  pHVar2 = (HWND__ *)(___security_cookie ^ (uint)(aEStack_6a + 0x66));
  local_14 = 0;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = pHVar2;
  BVar3 = GetClientRect(*(HWND *)&self->field_0x28,&local_28);
  if (BVar3 == 0) {
    Base__ThrowLastError();
    Base__Exception__dtor_Exception(aEStack_6c);
    return;
  }
  BVar3 = IsRectEmpty(&local_28);
  if (BVar3 == 0) {
    iVar4 = *(int *)((int)&self->field_0x48 + 4);
    local_28.left = local_28.left + iVar4;
    local_28.right = local_28.right - iVar4;
    local_2c = BeginDeferWindowPos(5);
    bVar1 = PhotoPickerHelpers_IsWindowVisibleBitSet(pHVar2);
    if (bVar1) {
      PhotoPickerItemThumbView_GetIdealSize
                ((PhotoPickerItemThumbView *)&self->field_0x58,&local_48);
      local_60 = local_28.left;
      iStack_5c = local_28.top;
      iStack_58 = local_28.right;
      iStack_54 = local_28.bottom;
      iVar4 = local_48.cx + local_28.left;
      UIBase_DeferWindowPos_DeferWndPos
                ((DeferWindowPos_t *)&local_2c,*(HWND__ **)((int)&self->field_0x58 + 4),(HWND__ *)0x0,
                 local_28.left,local_28.top,iVar4 - local_28.left,local_28.bottom - local_28.top,
                 0x14);
      local_28.left = local_28.left + (*(int *)&self->field_0x48 - local_60) + iVar4;
    }
    local_38 = GetSystemMetrics(0x14);
    local_50 = local_28.right - local_28.left;
    local_4c = 0;
    UIBase_GetButtonIdealSize((CButtonT_ATL_CWindow *)&local_50,SUB41(pHVar2,0),unaff_EDI);
    iVar4 = GetStaticHeight(self,(StaticTextEx *)&self->field_0xd0,false);
    local_34 = iVar4;
    local_3c = GetStaticHeight(self,(StaticTextEx *)(self->pad_0x120 + 0x1c),false);
    local_48.cy = GetStaticHeight(self,(StaticTextEx *)&self->field_0x1a8,false);
    local_40 = local_4c;
    iVar4 = local_38 + (*(int *)&self->field_0x50 + iVar4) * 2 + local_3c;
    local_30 = iVar4;
    bVar1 = PhotoPickerHelpers_IsWindowVisibleBitSet(pHVar2);
    if (bVar1) {
      iVar4 = iVar4 + *(int *)&self->field_0x50 + local_40;
      local_30 = iVar4;
    }
    iVar4 = ((local_28.bottom - iVar4) + local_28.top) / 2;
    local_28.bottom = local_30 + iVar4;
    local_28.top = iVar4;
    UIBase_DeferWindowPos_DeferWndPos
              ((DeferWindowPos_t *)&local_2c,*(HWND__ **)((int)&self->field_0xd0 + 4),(HWND__ *)0x0,
               local_28.left,iVar4,local_28.right - local_28.left,local_34,0x14);
    local_28.top = local_34 + *(int *)&self->field_0x50 + iVar4;
    iVar4 = local_38 + local_28.top;
    UIBase_DeferWindowPos_DeferWndPos
              ((DeferWindowPos_t *)&local_2c,*(HWND__ **)(self->pad_0x200 + 0x14),(HWND__ *)0x0,
               local_28.left,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,0x14);
    local_28.top = *(int *)&self->field_0x50 + iVar4;
    iVar4 = local_3c + local_28.top;
    UIBase_DeferWindowPos_DeferWndPos
              ((DeferWindowPos_t *)&local_2c,*(HWND__ **)&self->field_0x140,(HWND__ *)0x0,
               local_28.left,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,0x14);
    local_28.top = *(int *)&self->field_0x50 + iVar4;
    iVar4 = local_48.cy + local_28.top;
    UIBase_DeferWindowPos_DeferWndPos
              ((DeferWindowPos_t *)&local_2c,*(HWND__ **)((int)&self->field_0x1a8 + 4),(HWND__ *)0x0,
               local_28.left,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,0x14);
    local_28.top = *(int *)&self->field_0x50 + iVar4;
    bVar1 = PhotoPickerHelpers_IsWindowVisibleBitSet(pHVar2);
    if (bVar1) {
      iVar4 = local_40 + local_28.top;
      UIBase_DeferWindowPos_DeferWndPos
                ((DeferWindowPos_t *)&local_2c,*(HWND__ **)((int)&self->field_0x218 + 4),(HWND__ *)0x0
                 ,local_28.left,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,
                 0x14);
      local_28.top = *(int *)&self->field_0x50 + iVar4;
    }
    if (local_2c != (HDWP)0x0) {
      EndDeferWindowPos(local_2c);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)(aEStack_6a + 0x66));
  return;
}

// ==========================================================================
// HideAndDisableChildWindow
// Address: 1005115c   Size: 54 bytes
// Mangled: ?HideAndDisableChildWindow@PhotoPickerProgressWindow@@AAEXI_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow_HideAndDisableChildWindow(unsigned int,bool)
    */

void __thiscall
PhotoPickerProgressWindow_HideAndDisableChildWindow
          (PhotoPickerProgressWindow *self,uint param_1,bool param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)&self->field_0x28,param_1);
  if (hWnd != (HWND)0x0) {
    ShowWindow(hWnd,param_2 ^ 1);
    EnableWindow(hWnd,param_2 ^ 1);
  }
  return;
}

// ==========================================================================
// GetIdealSize
// Address: 10051198   Size: 202 bytes
// Mangled: ?GetIdealSize@PhotoPickerProgressWindow@@AAEXPAUHDC__@@PAUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow_GetIdealSize(struct HDC__ *,struct tagSIZE *)
    */

void __thiscall
PhotoPickerProgressWindow_GetIdealSize
          (PhotoPickerProgressWindow *self,HDC__ *param_1,tagSIZE *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  tagSIZE *unaff_ESI;
  undefined1 unaff_DI;
  int iVar4;
  int local_18;
  int local_14;
  tagSIZE local_10;
  
  iVar4 = 0x60;
  iVar1 = GetDeviceCaps(param_1,0x58);
  iVar1 = MulDiv(500,iVar1,iVar4);
  param_2->cx = iVar1;
  PhotoPickerItemThumbView_GetIdealSize((PhotoPickerItemThumbView *)&self->field_0x58,&local_10);
  iVar1 = *(int *)((int)&self->field_0x48 + 4);
  iVar4 = param_2->cx;
  iVar3 = *(int *)&self->field_0x48;
  iVar2 = GetSystemMetrics(0x14);
  local_14 = 0;
  local_18 = ((iVar4 + iVar1 * -2) - iVar3) - local_10.cx;
  UIBase_GetButtonIdealSize((CButtonT_ATL_CWindow *)&local_18,(bool)unaff_DI,unaff_ESI);
  iVar1 = GetStaticHeight(self,(StaticTextEx *)&self->field_0x1a8,true);
  iVar4 = GetStaticHeight(self,(StaticTextEx *)(self->pad_0x120 + 0x1c),true);
  iVar3 = GetStaticHeight(self,(StaticTextEx *)&self->field_0xd0,true);
  local_14 = *(int *)&self->field_0x50 * 3 + iVar2 + iVar3 + iVar1 + iVar4 + local_14;
  if (local_10.cy < local_14) {
    local_10.cy = local_14;
  }
  param_2->cy = local_10.cy;
  return;
}

// ==========================================================================
// GetStaticHeight
// Address: 10051268   Size: 162 bytes
// Mangled: ?GetStaticHeight@PhotoPickerProgressWindow@@AAEHPAVStaticTextEx@UIControls@@_N@Z
// ==========================================================================
/* private: int __thiscall PhotoPickerProgressWindow_GetStaticHeight(class StaticTextEx
   *,bool) */

int __thiscall
PhotoPickerProgressWindow_GetStaticHeight
          (PhotoPickerProgressWindow *self,StaticTextEx *param_1,bool param_2)

{
  int iVar1;
  uint uStack_3c;
  LPCWSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100919be;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (param_2) {
    ATL_CWindow_GetWindowTextW
              ((CWindow *)((int)&self->field_0x218 + 4),
               (CSimpleStringT_unsigned_short_0 *)&local_18);
    SetWindowTextW(*(HWND *)&param_1->field_0x4,L"Sample");
  }
  UIControls_StaticTextEx_EnsureSizeCalced(param_1);
  iVar1 = *(int *)&param_1->field_0x60;
  if (param_2) {
    SetWindowTextW(*(HWND *)&param_1->field_0x4,local_18);
  }
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  ExceptionList = local_10;
  return iVar1;
}

// ==========================================================================
// SetupStaticTextEx
// Address: 10051324   Size: 96 bytes
// Mangled: ?SetupStaticTextEx@PhotoPickerProgressWindow@@AAEXPAVStaticTextEx@UIControls@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow_SetupStaticTextEx(class
   StaticTextEx *) */

void __thiscall__PhotoPickerProgressWindow_SetupStaticTextEx(PhotoPickerProgressWindow *self,StaticTextEx *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  StringAlignment extraout_ECX;
  PhotoPickerProgressWindow *local_8;
  
  local_8 = self;
  UIControls_StaticTextEx_SetAlignment(param_1,(StringAlignment)(intptr_t)self);
  UIControls_StaticTextEx_SetLineAlignment(param_1,extraout_ECX);
  iVar2 = GdipGetStringFormatFlags(*(undefined4 *)((int)&param_1->field_0x40 + 4),&local_8);
  puVar1 = &param_1->field_0x48;
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  iVar2 = GdipSetStringFormatFlags
                    (*(undefined4 *)((int)&param_1->field_0x40 + 4),(uint)local_8 | 0x1000);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  iVar2 = GdipSetStringFormatTrimming(*(undefined4 *)((int)&param_1->field_0x40 + 4),3);
  if (iVar2 != 0) {
    *(int *)puVar1 = iVar2;
  }
  return;
}

// ==========================================================================
// OnCreate
// Address: 1005138a   Size: 975 bytes
// Mangled: ?OnCreate@PhotoPickerProgressWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerProgressWindow_OnCreate(unsigned int,unsigned int,long,int
   &) */

long __thiscall
PhotoPickerProgressWindow_OnCreate
          (PhotoPickerProgressWindow *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  WPARAM *pWVar1;
  undefined4 uVar2;
  PhotoPickerProgressWindow *this_00;
  CButtonT_ATL_CWindow *pCVar3;
  CButtonT_ATL_CWindow *pCVar4;
  ushort uVar5;
  BOOL BVar6;
  HFONT pHVar7;
  HDC hdc;
  int iVar8;
  HWND__ *pHVar9;
  long lVar10;
  undefined4 extraout_ECX;
  PhotoPickerProgressWindow *this_01;
  PhotoPickerProgressWindow *this_02;
  PhotoPickerProgressWindow *this_03;
  ulong uVar11;
  HWND hDlg;
  uint uVar12;
  uint uStack_b8;
  HDC local_9c;
  HWND local_98;
  tagSIZE local_94;
  PhotoPickerProgressWindow *local_8c;
  CButtonT_ATL_CWindow *local_88;
  LOGFONTW local_84;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100919fc;
  local_10 = ExceptionList;
  uStack_b8 = ___security_cookie ^ (uint)((&local_84)[1].lfFaceName + 4);
  local_14 = (undefined1 *)&uStack_b8;
  ExceptionList = &local_10;
  local_8 = 0;
  local_8c = self;
  local_18 = uStack_b8;
  PhotoAcquireFakeTaskDialogMessageMap_RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)self);
  BVar6 = SystemParametersInfoW(0x1f,0x5c,&local_84,0);
  if (BVar6 != 0) goto LAB_100513e8;
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      Base__ThrowLastError();
LAB_100513e8:
                      pHVar7 = CreateFontIndirectW(&local_84);
                      GdiUtil__AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser__Attach
                                ((AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser *)
                                 ((int)&self->field_0x50 + 4),(HBRUSH__ *)pHVar7);
                    } while (*(int *)((int)&self->field_0x50 + 4) == 0);
                    local_98 = *(HWND *)&self->field_0x28;
                    hdc = GetDC(local_98);
                    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
                    local_9c = hdc;
                  } while (hdc == (HDC)0x0);
                  iVar8 = GetDeviceCaps(hdc,0x58);
                  iVar8 = MulDiv(0xe,iVar8,0x60);
                  *(int *)&self->field_0x48 = iVar8;
                  iVar8 = GetDeviceCaps(hdc,0x5a);
                  iVar8 = MulDiv(6,iVar8,0x60);
                  local_88 = *(CButtonT_ATL_CWindow **)&self->field_0x28;
                  *(int *)&self->field_0x50 = iVar8;
                  if (DAT_100a4390 == 0) {
                    DAT_100a4390 = 0;
                  }
                  uVar5 = ATL__AtlModuleRegisterWndClassInfoT<ATL__AtlModuleRegisterWndClassInfoParamW>
                                    (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_PhotoPickerItemThumbView__GetWndClassInfo_void__wc,&self->field_0x78,local_8c);
                  pHVar9 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0__Create((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442906112_0 *)
                                  &self->field_0x58,local_88,0,0,0x44000a0e,0,0x3e9,uVar5,
                                  extraout_ECX);
                } while (pHVar9 == (HWND__ *)0x0);
                uVar12 = 0x3e9;
                hDlg = *(HWND *)&self->field_0x28;
                uVar11 = 0x100514ad;
                local_88 = (CButtonT_ATL_CWindow *)GetDlgItem(hDlg,0x3e9);
                ATL_CWindow_ModifyStyleEx((CWindow *)&local_88,uVar11,(ulong)hDlg,uVar12);
                if ((undefined4 *)(self->pad_0xd8 + 0x3c) != (undefined4 *)0x0) {
                  iVar8 = GdipSetStringFormatHotkeyPrefix(*(undefined4 *)(self->pad_0xd8 + 0x3c),0);
                  if (iVar8 != 0) {
                    *(int *)&self->field_0x118 = iVar8;
                  }
                }
                uVar2 = *(undefined4 *)&self->field_0x28;
                pHVar9 = ATL__CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create((CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0
                                   *)&self->field_0xd0,uVar2,0,uVar2,0x54000000,uVar2,0x432,uVar2);
              } while (pHVar9 == (HWND__ *)0x0);
              pWVar1 = (WPARAM *)((int)&self->field_0x50 + 4);
              SendMessageW(*(HWND *)((int)&self->field_0xd0 + 4),0x30,*pWVar1,1);
              SetupStaticTextEx(this_01,(StaticTextEx *)&self->field_0xd0);
              uVar2 = *(undefined4 *)&self->field_0x28;
              pHVar9 = ATL__CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create((CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0
                                 *)(self->pad_0x120 + 0x1c),uVar2,0,uVar2,0x54000080,uVar2,0x3ea,
                                uVar2);
            } while (pHVar9 == (HWND__ *)0x0);
            SendMessageW(*(HWND *)&self->field_0x140,0x30,*pWVar1,1);
            SetupStaticTextEx(this_02,(StaticTextEx *)(self->pad_0x120 + 0x1c));
            uVar2 = *(undefined4 *)&self->field_0x28;
            pHVar9 = ATL__CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create((CWindowImpl_UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0
                               *)&self->field_0x1a8,uVar2,0,uVar2,0x54000080,uVar2,0x3ea,uVar2);
          } while (pHVar9 == (HWND__ *)0x0);
          SendMessageW(*(HWND *)((int)&self->field_0x1a8 + 4),0x30,*pWVar1,1);
          SetupStaticTextEx(this_03,(StaticTextEx *)&self->field_0x1a8);
          uVar2 = *(undefined4 *)&self->field_0x28;
          pHVar9 = ATL_CWindow_Create
                             ((CWindow *)(self->pad_0x200 + 0x14),L"msctls_progress32",uVar2,0,uVar2
                              ,0x54000000,0,1000,uVar2);
        } while (pHVar9 == (HWND__ *)0x0);
        SendMessageW(*(HWND *)(self->pad_0x200 + 0x14),0x30,*pWVar1,1);
        SendMessageW(*(HWND *)(self->pad_0x200 + 0x14),0x401,0,0x640000);
        uVar2 = *(undefined4 *)&self->field_0x28;
        local_88 = (CButtonT_ATL_CWindow *)((int)&self->field_0x218 + 4);
        pHVar9 = WTL__CButtonT_ATL_CWindow__Create
                           (local_88,uVar2,0,uVar2,0x44010003,uVar2,0x42e,uVar2);
        pCVar3 = local_88;
      } while (pHVar9 == (HWND__ *)0x0);
      SendMessageW(*(HWND *)local_88,0x30,*pWVar1,1);
      Base_String_String((String *)&local_88);
      GhidraSub(&(local_8), 0, 1) = 2;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_88,0x4f6);
      pCVar4 = local_88;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      self = (PhotoPickerProgressWindow *)SetWindowTextW(*(HWND *)pCVar3,(LPCWSTR)local_88);
      ATL_CStringData_Release((CStringData *)(pCVar4 + -0x10));
      this_00 = local_8c;
    } while (self == (PhotoPickerProgressWindow *)0x0);
    HideAndDisableChildWindow(local_8c,0x42e,true);
    uVar2 = *(undefined4 *)&this_00->field_0x28;
    self = (PhotoPickerProgressWindow *)&this_00->field_0x218;
    pHVar9 = ATL_CWindow_Create
                       ((CWindow *)self,L"tooltips_class32",uVar2,0,uVar2,0x80000003,8,0,uVar2);
  } while (pHVar9 == (HWND__ *)0x0);
  BVar6 = GetClientRect(*(HWND *)((int)&this_00->field_0x218 + 4),&local_28);
  if (BVar6 != 0) {
    SendMessageW(*(HWND *)self,0x418,0,local_28.right);
  }
  local_94.cx = 0;
  local_94.cy = 0;
  GetIdealSize(this_00,local_9c,&local_94);
  SetWindowPos(*(HWND *)&this_00->field_0x28,(HWND)0x0,0,0,local_94.cx,local_94.cy,0x16);
  WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_9c);
  lVar10 = FUN_1005176e();
  return lVar10;
}

// ==========================================================================
// OnSize
// Address: 10051790   Size: 10 bytes
// Mangled: ?OnSize@PhotoPickerProgressWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerProgressWindow_OnSize(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoPickerProgressWindow_OnSize
          (PhotoPickerProgressWindow *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  LayoutChildren(self);
  return 0;
}

// ==========================================================================
// InstallDeleteCheckboxTooltip
// Address: 100517a0   Size: 230 bytes
// Mangled: ?InstallDeleteCheckboxTooltip@PhotoPickerProgressWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerProgressWindow_InstallDeleteCheckboxTooltip(void) */

void __thiscall__PhotoPickerProgressWindow_InstallDeleteCheckboxTooltip(PhotoPickerProgressWindow *self)

{
  BOOL BVar1;
  uint uStack_7c;
  int local_5c [3];
  HWND local_50;
  int local_4c;
  LONG local_48;
  LONG LStack_44;
  LONG LStack_40;
  LONG LStack_3c;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  int local_8;
  
  puStack_c = &DAT_10091a41;
  local_10 = ExceptionList;
  uStack_7c = ___security_cookie ^ (uint)(local_5c + 0x16);
  local_14 = (undefined1 *)&uStack_7c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_7c;
  Base_String_String((String *)local_5c);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_5c,0x7a);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  BVar1 = GetClientRect(*(HWND *)((int)&self->field_0x218 + 4),&local_28);
  if (BVar1 == 0) {
    Base__ThrowLastError();
  }
  local_50 = *(HWND *)((int)&self->field_0x218 + 4);
  local_30 = 0;
  local_5c[1] = 0x30;
  local_5c[2] = 0x10;
  local_38 = 0x10000000;
  local_4c = GetDlgCtrlID(local_50);
  local_34 = local_5c[0];
  local_48 = local_28.left;
  LStack_44 = local_28.top;
  LStack_40 = local_28.right;
  LStack_3c = local_28.bottom;
  SendMessageW(*(HWND *)&self->field_0x218,0x432,0,(LPARAM)(local_5c + 1));
  ATL_CStringData_Release((CStringData *)(local_5c[0] + -0x10));
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_5c + 0x16));
  return;
}

// ==========================================================================
// PhotoPickerProgressWindow__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_36
// Address: 100519b0   Size: 8 bytes
// Mangled: ??_EPhotoPickerProgressWindow@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerProgressWindow__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_36 (unsigned int) */

void * __thiscall
PhotoPickerProgressWindow___vector_deleting_destructor__adjustor_36__
          (PhotoPickerProgressWindow *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerProgressWindow *)((int)&self[-1].field_0x1f8 + 4),param_1);
  return pvVar1;
}

