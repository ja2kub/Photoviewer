// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputDialog
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 10063aa0   Size: 209 bytes
// Mangled: ?ProcessWindowMessage@UserInputDialog@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UserInputDialog_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
UserInputDialog_ProcessWindowMessage
          (UserInputDialog *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  int iVar2;
  HWND__ *unaff_EDI;
  uint in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  HWND__ *in_stack_ffffffe0;
  int *in_stack_ffffffe4;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    lVar1 = OnInitDialog((UserInputDialog *)(self[-1].pad_0x30 + 4),in_stack_ffffffd8,
                         in_stack_ffffffdc,(long)in_stack_ffffffe0,in_stack_ffffffe4);
    *param_5 = lVar1;
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 0x111) {
LAB_10063b4c:
        iVar2 = PhotoAcquireFakeTaskDialog_UserInputDialog_ProcessWindowMessage
                          ((PhotoAcquireFakeTaskDialog_UserInputDialog *)self,param_1,param_2,
                           param_3,param_4,param_5,0);
        return (uint)(iVar2 != 0);
      }
      if ((short)param_3 == 1) {
        lVar1 = OnOK((UserInputDialog *)(self[-1].pad_0x30 + 4),(ushort)in_stack_ffffffd8,
                     (ushort)in_stack_ffffffdc,in_stack_ffffffe0,(int *)0x2);
        *param_5 = lVar1;
      }
      else {
        if ((short)param_3 != 2) goto LAB_10063b4c;
        EndDialog(*(HWND *)(self->pad_0x0 + 4),2);
        *param_5 = 0;
      }
      return 1;
    }
    GetDlgItem(*(HWND *)(self->pad_0x0 + 4),0x3e9);
    BitmapOrIconControlWrapper_DeleteCurrentImage(unaff_EDI);
    *param_5 = 0;
  }
  return 1;
}

// ==========================================================================
// UserInputDialog__GhidraQ_scalar_deleting_destructor
// Address: 10063b80   Size: 36 bytes
// Mangled: ??_GUserInputDialog@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UserInputDialog__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall UserInputDialog___scalar_deleting_destructor_(UserInputDialog *self,uint param_1)

{
  dtor_UserInputDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x54);
  }
  return self;
}

// ==========================================================================
// UserInputDialog__dtor_UserInputDialog
// Address: 10063baa   Size: 18 bytes
// Mangled: ??1UserInputDialog@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UserInputDialog__dtor_UserInputDialog(void) */

void __thiscall UserInputDialog__dtor_UserInputDialog(UserInputDialog *self)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(self->pad_0x10 + 0x14) = &_vftable_;
  PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog__dtor_PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog((PhotoAcquireFakeTaskDialog_PhotoAcquirePluginsDialog *)self);
  return;
}

// ==========================================================================
// OnInitDialog
// Address: 10063bc2   Size: 211 bytes
// Mangled: ?OnInitDialog@UserInputDialog@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UserInputDialog_OnInitDialog(unsigned int,unsigned int,long,int &) */

long __thiscall
UserInputDialog_OnInitDialog
          (UserInputDialog *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined4 uVar1;
  HWND pHVar2;
  HWND__ *pHVar3;
  BOOL BVar4;
  long lVar5;
  uint in_stack_ffffffbc;
  uint in_stack_ffffffc0;
  ulong uVar6;
  long in_stack_ffffffc4;
  int *in_stack_ffffffc8;
  uint uVar7;
  HWND local_2c;
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  PhotoAcquireFakeTaskDialog_DeviceSelectionDialog_OnInitDialog
            ((PhotoAcquireFakeTaskDialog_DeviceSelectionDialog *)self,in_stack_ffffffbc,
             in_stack_ffffffc0,in_stack_ffffffc4,in_stack_ffffffc8);
  pHVar2 = GetDlgItem(*(HWND *)&self->field_0x28,0x3e9);
  GetClientRect(pHVar2,&local_18);
  uVar1 = *(undefined4 *)&self->field_0x28;
  *(LONG *)&self->field_0x48 = local_18.right;
  *(LONG *)((int)&self->field_0x48 + 4) = local_18.bottom;
  pHVar3 = ATL_CWindow_Create
                     ((CWindow *)&self->field_0x50,L"tooltips_class32",uVar1,0,uVar1,0x80000003,8,0,
                      uVar1);
  if (pHVar3 != (HWND__ *)0x0) {
    pHVar2 = GetDlgItem(*(HWND *)&self->field_0x28,0x433);
    BVar4 = GetClientRect(pHVar2,&local_28);
    if (BVar4 != 0) {
      SendMessageW(*(HWND *)&self->field_0x50,0x418,0,local_28.right);
    }
  }
  uVar7 = 0x3e9;
  pHVar2 = *(HWND *)&self->field_0x28;
  uVar6 = 0x10063c6d;
  local_2c = GetDlgItem(pHVar2,0x3e9);
  ATL_CWindow_ModifyStyleEx((CWindow *)&local_2c,uVar6,(ulong)pHVar2,uVar7);
  PopulateDialog(self);
  lVar5 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar5;
}

// ==========================================================================
// PopulateDialog
// Address: 10063c9b   Size: 379 bytes
// Mangled: ?PopulateDialog@UserInputDialog@@AAEJXZ
// ==========================================================================
/* private: long __thiscall UserInputDialog_PopulateDialog(void) */

long __thiscall UserInputDialog_PopulateDialog(UserInputDialog *self)

{
  WPARAM wParam;
  HWND pHVar1;
  long lVar2;
  UINT UVar3;
  ushort **unaff_ESI;
  ushort *unaff_EDI;
  undefined4 local_6c [11];
  undefined4 local_40;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_38 + 0xd);
  memset(local_6c,0,0x34);
  local_6c[0] = 0x34;
  pHVar1 = GetDlgItem(*(HWND *)&self->field_0x28,0x433);
  SendMessageW(pHVar1,0x164,0,(LPARAM)local_6c);
  memset(local_38,0,0x30);
  local_30 = local_40;
  local_38[0] = 0x30;
  local_2c = 1;
  SendMessageW(*(HWND *)&self->field_0x50,0x433,0,(LPARAM)local_38);
  lVar2 = AcquisitionHelpers_SysAllocString(unaff_EDI,unaff_ESI);
  if (-1 < lVar2) {
    SetDlgItemTextW(*(HWND *)&self->field_0x28,0x432,(LPCWSTR)0x0);
    lVar2 = AcquisitionHelpers_SysAllocString(unaff_EDI,unaff_ESI);
    if (-1 < lVar2) {
      SetDlgItemTextW(*(HWND *)&self->field_0x28,0x433,(LPCWSTR)0x0);
      lVar2 = PopulateImage(self);
      if (-1 < lVar2) {
        lVar2 = PopulateMruEntries(self);
        if (-1 < lVar2) {
          lVar2 = HandleStringTypeValidators(self);
          if (-1 < lVar2) {
            wParam = *(WPARAM *)(*(int *)(self->pad_0x30 + 0x14) + 0x48);
            pHVar1 = GetDlgItem(*(HWND *)&self->field_0x28,0x433);
            SendMessageW(pHVar1,0x141,wParam,0);
            lVar2 = AcquisitionHelpers_SysAllocString(unaff_EDI,unaff_ESI);
            if (-1 < lVar2) {
              UVar3 = SysStringLen((BSTR)0x0);
              if (UVar3 != 0) {
                UserInputStringWindow_CreateAndAddTooltip
                          ((UserInputStringWindow *)self,(ushort *)0x0);
              }
            }
            SysFreeString((BSTR)0x0);
          }
        }
      }
    }
    SysFreeString((BSTR)0x0);
  }
  SysFreeString((BSTR)0x0);
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
  return lVar2;
}

// ==========================================================================
// PopulateImage
// Address: 10063e1c   Size: 161 bytes
// Mangled: ?PopulateImage@UserInputDialog@@AAEJXZ
// ==========================================================================
/* private: long __thiscall UserInputDialog_PopulateImage(void) */

long __thiscall UserInputDialog_PopulateImage(UserInputDialog *self)

{
  undefined1 uVar1;
  HWND__ *pHVar2;
  long lVar3;
  DWORD DVar4;
  HBITMAP__ *unaff_EDI;
  undefined1 auStackY_d0 [128];
  tagSIZE local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093678;
  local_10 = ExceptionList;
  pHVar2 = (HWND__ *)(___security_cookie ^ (uint)(auStackY_d0 + 0xcc));
  local_14 = auStackY_d0 + 0x8c;
  ExceptionList = &local_10;
  local_1c.cy = 0;
  local_8 = 0;
  lVar3 = UserInputStringInfo_GetImage
                    (*(UserInputStringInfo **)(self->pad_0x30 + 0x14),(HBITMAP__ **)&local_1c.cy,
                     (HICON__ **)0x0);
  local_1c.cx = 0;
  if (-1 < lVar3) {
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (self->pad_0x0[5] == '\0') {
      DVar4 = GetSysColor(0xf);
      uVar1 = (undefined1)DVar4;
    }
    else {
      uVar1 = (undefined1)*(undefined4 *)&self->field_0x8;
    }
    ScaleImageAndAddDropShadow
              ((HBITMAP__ *)&self->field_0x48,(bool)uVar1,&local_1c,(ulong)pHVar2,
               (HBITMAP__ **)unaff_EDI);
    lVar3 = FUN_10063eaf(unaff_EDI);
    return lVar3;
  }
  lVar3 = UserInputStringInfo_GetImage
                    (*(UserInputStringInfo **)(self->pad_0x30 + 0x14),(HBITMAP__ **)0x0,
                     (HICON__ **)&local_1c);
  if (-1 < lVar3) {
    GetDlgItem(*(HWND *)&self->field_0x28,0x3e9);
    BitmapOrIconControlWrapper_SetIcon(pHVar2,(HICON__ *)unaff_EDI);
  }
  if ((HGDIOBJ)local_1c.cy != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)local_1c.cy);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PopulateMruEntries
// Address: 10063f1f   Size: 147 bytes
// Mangled: ?PopulateMruEntries@UserInputDialog@@AAEJXZ
// ==========================================================================
/* private: long __thiscall UserInputDialog_PopulateMruEntries(void) */

long __thiscall UserInputDialog_PopulateMruEntries(UserInputDialog *self)

{
  uint uVar1;
  HWND hWnd;
  uint uVar2;
  long lVar3;
  BSTR local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  lVar3 = 0;
  uVar2 = 0;
  uVar1 = *(uint *)(*(int *)(self->pad_0x30 + 0x14) + 0x54);
  if (uVar1 != 0) {
    do {
      if (lVar3 < 0) {
        ExceptionList = local_10;
        return lVar3;
      }
      local_14 = (BSTR)0x0;
      lVar3 = UserInputStringInfo_GetMruEntryAt
                        (*(UserInputStringInfo **)(self->pad_0x30 + 0x14),uVar2,(ushort **)&local_14
                        );
      hWnd = GetDlgItem(*(HWND *)&self->field_0x28,0x433);
      SendMessageW(hWnd,0x143,0,(LPARAM)local_14);
      SysFreeString(local_14);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// HandleStringTypeValidators
// Address: 10063fbf   Size: 159 bytes
// Mangled: ?HandleStringTypeValidators@UserInputDialog@@AAEJXZ
// ==========================================================================
/* private: long __thiscall UserInputDialog_HandleStringTypeValidators(void) */

long __thiscall UserInputDialog_HandleStringTypeValidators(UserInputDialog *self)

{
  HWND hWnd;
  LRESULT LVar1;
  HRESULT HVar2;
  long lVar3;
  IShellFolder *local_40;
  undefined4 local_3c [11];
  int local_10;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_3c + 0xe);
  if (*(int *)(*(int *)(self->pad_0x30 + 0x14) + 0x40) == 1) {
    memset(local_3c,0,0x34);
    local_3c[0] = 0x34;
    hWnd = GetDlgItem(*(HWND *)&self->field_0x28,0x433);
    LVar1 = SendMessageW(hWnd,0x164,0,(LPARAM)local_3c);
    if ((LVar1 != 0) && (local_10 != 0)) {
      local_40 = (IShellFolder *)0x0;
      HVar2 = SHGetDesktopFolder(&local_40);
      if (-1 < HVar2) {
        SHLimitInputEdit(local_10,local_40);
      }
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_40);
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_3c + 0xe));
  return lVar3;
}

// ==========================================================================
// OnOK
// Address: 10064125   Size: 102 bytes
// Mangled: ?OnOK@UserInputDialog@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall UserInputDialog_OnOK(unsigned short,unsigned short,struct HWND__ *,int
   &) */

long __thiscall
UserInputDialog_OnOK
          (UserInputDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  long lVar1;
  uint uStack_5c;
  HWND local_1c;
  String local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100936a8;
  local_10 = ExceptionList;
  uStack_5c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_5c;
  ExceptionList = &local_10;
  Base_String_String(local_18);
  local_8 = 1;
  local_1c = GetDlgItem(*(HWND *)&self->field_0x28,0x433);
  ATL_CWindow_GetWindowTextW((CWindow *)&local_1c,(CSimpleStringT_unsigned_short_0 *)local_18);
  lVar1 = FUN_1006419d();
  return lVar1;
}

// ==========================================================================
// UserInputDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_36
// Address: 100643d0   Size: 8 bytes
// Mangled: ??_EUserInputDialog@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall UserInputDialog__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_36 (unsigned int) */

void * __thiscall__UserInputDialog___vector_deleting_destructor__adjustor_36__(UserInputDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UserInputDialog *)(self[-1].pad_0x30 + 4),param_1);
  return pvVar1;
}

