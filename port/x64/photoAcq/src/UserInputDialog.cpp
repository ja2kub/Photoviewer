// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputDialog
#include "../types.h"

// ==========================================================================
// UserInputDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 180061480   Size: 9 bytes
// Mangled: ??_EUserInputDialog@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl UserInputDialog::`vector deleting
   destructor'Gh_adjustor_64 (unsigned int) __ptr64 */

void * __thiscall
UserInputDialog___vector_deleting_destructor__adjustor_64__(UserInputDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((UserInputDialog *)(self[-1].pad_0x50 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// UserInputDialog__GhidraQ_vector_deleting_destructor
// Address: 180061490   Size: 73 bytes
// Mangled: ??_EUserInputDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UserInputDialog::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall UserInputDialog___vector_deleting_destructor_(UserInputDialog *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 = &_vftable__for__ATL__CDialogImpl__UserInputDialog_ATL_CWindow__;
  PhotoAcquireFakeTaskDialog__DeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__DeviceSelectionDialog
            ((PhotoAcquireFakeTaskDialog__DeviceSelectionDialog *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x98);
  }
  return self;
}

// ==========================================================================
// UserInputDialog__HandleStringTypeValidators
// Address: 1800616dc   Size: 237 bytes
// Mangled: ?HandleStringTypeValidators@UserInputDialog@@AEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl UserInputDialog__HandleStringTypeValidators(void) __ptr64 */

long __thiscall UserInputDialog__HandleStringTypeValidators(UserInputDialog *self)

{
  HRESULT HVar1;
  undefined8 *puVar2;
  LRESULT LVar3;
  undefined1 auStack_88[32];
  IShellFolder *local_68 [2];
  undefined4 local_58 [12];
  longlong local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  HVar1 = 0;
  if (*(int *)(self->field_0x80 + 0x60) == 1) {
    memset(local_58,0,0x40);
    local_58[0] = 0x40;
    puVar2 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)local_68);
    LVar3 = SendMessageW((HWND)*puVar2,0x164,0,(LPARAM)local_58);
    if ((LVar3 == 0) || (local_28 == 0)) {
      HVar1 = -0x7fff0001;
    }
    else {
      local_68[0] = (IShellFolder *)0x0;
      HVar1 = SHGetDesktopFolder(local_68);
      if (-1 < HVar1) {
        HVar1 = SHLimitInputEdit(local_28,local_68[0]);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)local_68);
    }
  }
  return HVar1;
}

// ==========================================================================
// UserInputDialog__OnInitDialog
// Address: 18006180c   Size: 320 bytes
// Mangled: ?OnInitDialog@UserInputDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl UserInputDialog__OnInitDialog(unsigned int,unsigned __int64,__int64,int
   & __ptr64) __ptr64 */

__int64 __thiscall
UserInputDialog__OnInitDialog
          (UserInputDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *this_00;
  undefined8 uVar1;
  BOOL BVar2;
  undefined8 *puVar3;
  HWND__ *pHVar4;
  CWindow *this_01;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  longlong lParam;
  undefined1 auStackY_88[32];
  int *in_stack_ffffffffffffff98;
  undefined8 local_38;
  tagRECT local_30;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStackY_88;
  PhotoAcquireFakeTaskDialog__UserInputStringWindow__OnInitDialog
            ((PhotoAcquireFakeTaskDialog__UserInputStringWindow *)self,param_1,param_2,param_3,
             in_stack_ffffffffffffff98);
  this_00 = &self->field_0x48;
  local_30.left = 0;
  local_30.top = 0;
  local_30.right = 0;
  local_30.bottom = 0;
  puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)local_38);
  GetClientRect((HWND)*puVar3,&local_30);
  uVar1 = *this_00;
  uVar7 = 0;
  *(LONG *)&self->field_0x88 = local_30.right;
  *(LONG *)((longlong)&self->field_0x88 + 4) = local_30.bottom;
  pHVar4 = ATL__CWindow__Create((CWindow *)&self->field_0x90,L"tooltips_class32",uVar1, 0, 0, 0, 0, 0);
  if (pHVar4 != (HWND__ *)0x0) {
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)this_00,(int)local_38);
    BVar2 = GetClientRect((HWND)*puVar3,&local_20);
    if (BVar2 != 0) {
      lParam = (longlong)local_20.right;
      SendMessageW((HWND)self->field_0x90,0x418,0,lParam);
      uVar7 = (uint)lParam;
    }
  }
  uVar6 = 0x3e9;
  uVar5 = (ulong)local_38;
  this_01 = (CWindow *)ATL__CWindow__GetDlgItem((CWindow *)this_00,uVar5);
  ATL__CWindow__ModifyStyleEx(this_01,uVar5,uVar6,uVar7);
  PopulateDialog(self);
  return 1;
}

// ==========================================================================
// UserInputDialog__OnOK
// Address: 180061954   Size: 276 bytes
// Mangled: ?OnOK@UserInputDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UserInputDialog__OnOK(unsigned short,unsigned short,struct HWND__ *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
UserInputDialog__OnOK
          (UserInputDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  CAtlStringMgr *pCVar1;
  CWindow *this_00;
  HWND__ *local_res20;
  undefined1 local_48[40];
  undefined8 local_20;
  ushort *puStack_18;
  undefined8 local_10;
  
  local_res20 = param_3;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res20,(IAtlStringMgr *)pCVar1);
  this_00 = (CWindow *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)local_48);
  ATL__CWindow__GetWindowTextW(this_00,(CSimpleStringT__unsigned_short_0 *)&local_res20);
  if (*(int *)(self->field_0x80 + 0x60) == 1) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Trim((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
         )&local_res20);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__TrimRight((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_res20,0x2e);
  }
  puStack_18 = (ushort *)0x0;
  local_10 = 0;
  local_20 = 0x1f;
  puStack_18 = ATL__CSimpleStringT__unsigned_short_0__LockBuffer
                         ((CSimpleStringT__unsigned_short_0 *)&local_res20);
  UserInputInfoBase__SetData((UserInputInfoBase *)self->field_0x80,(tagPROPVARIANT *)&local_20);
  ATL__CSimpleStringT__unsigned_short_0__UnlockBuffer
            ((CSimpleStringT__unsigned_short_0 *)&local_res20);
  EndDialog((HWND)self->field_0x48,1);
  ATL__CStringData__Release((CStringData *)(local_res20 + -6));
  return 0;
}

// ==========================================================================
// UserInputDialog__PopulateDialog
// Address: 180061a84   Size: 392 bytes
// Mangled: ?PopulateDialog@UserInputDialog@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl UserInputDialog__PopulateDialog(void) __ptr64 */

long __thiscall UserInputDialog__PopulateDialog(UserInputDialog *self)

{
  int iVar1;
  BSTR bstrString;
  long lVar2;
  UINT UVar3;
  undefined8 *puVar4;
  LPCWSTR local_res8;
  LPCWSTR local_res10;
  BSTR local_res18;
  
  UserInputStringWindow__RemoveTooltip((UserInputStringWindow *)self);
  local_res10 = (LPCWSTR)0x0;
  lVar2 = AcquisitionHelpers__SysAllocString
                    (*(ushort **)(self->field_0x80 + 0x48),(ushort **)&local_res10);
  if (-1 < lVar2) {
    puVar4 = &self->field_0x48;
    SetDlgItemTextW((HWND)*puVar4,0x432,local_res10);
    local_res8 = (LPCWSTR)0x0;
    lVar2 = AcquisitionHelpers__SysAllocString
                      (*(ushort **)(self->field_0x80 + 0x58),(ushort **)&local_res8);
    if (-1 < lVar2) {
      SetDlgItemTextW((HWND)*puVar4,0x433,local_res8);
      lVar2 = PopulateImage(self);
      if (-1 < lVar2) {
        lVar2 = PopulateMruEntries(self);
        if (-1 < lVar2) {
          lVar2 = HandleStringTypeValidators(self);
          if (-1 < lVar2) {
            iVar1 = *(int *)(self->field_0x80 + 0x70);
            puVar4 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar4,(int)&local_res18);
            SendMessageW((HWND)*puVar4,0x141,(longlong)iVar1,0);
            local_res18 = (BSTR)0x0;
            lVar2 = AcquisitionHelpers__SysAllocString
                              (*(ushort **)(self->field_0x80 + 0x68),(ushort **)&local_res18);
            bstrString = local_res18;
            if (-1 < lVar2) {
              UVar3 = SysStringLen(local_res18);
              if (UVar3 != 0) {
                UserInputStringWindow__CreateAndAddTooltip
                          ((UserInputStringWindow *)self,(ushort *)bstrString);
              }
            }
            SysFreeString(bstrString);
          }
        }
      }
    }
    SysFreeString(local_res8);
  }
  SysFreeString(local_res10);
  return lVar2;
}

// ==========================================================================
// UserInputDialog__PopulateImage
// Address: 180061c14   Size: 216 bytes
// Mangled: ?PopulateImage@UserInputDialog@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl UserInputDialog__PopulateImage(void) __ptr64 */

long __thiscall UserInputDialog__PopulateImage(UserInputDialog *self)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  HBITMAP__ **ppHVar5;
  UserInputDialog *local_res8;
  undefined8 local_res10;
  HBITMAP__ *local_res18;
  HBITMAP__ *local_res20;
  
  local_res20 = (HBITMAP__ *)0x0;
  ppHVar5 = &local_res20;
  local_res8 = self;
  lVar1 = UserInputStringInfo__GetImage
                    ((UserInputStringInfo *)self->field_0x80,ppHVar5,(HICON__ **)0x0);
  uVar4 = SUB81(ppHVar5,0);
  if (lVar1 < 0) {
    local_res8 = (UserInputDialog *)0x0;
    lVar1 = UserInputStringInfo__GetImage
                      ((UserInputStringInfo *)self->field_0x80,(HBITMAP__ **)0x0,
                       (HICON__ **)&local_res8);
    if (-1 < lVar1) {
      puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)local_res10)
      ;
      BitmapOrIconControlWrapper__SetIcon((HWND__ *)*puVar3,(HICON__ *)local_res8);
    }
  }
  else {
    local_res18 = (HBITMAP__ *)0x0;
    uVar2 = PhotoAcquireFakeTaskDialogMessageMap__GetBackgroundColor
                      ((PhotoAcquireFakeTaskDialogMessageMap *)self);
    ScaleImageAndAddDropShadow
              (local_res20,(bool)uVar4,(tagSIZE *)&self->field_0x88,uVar2,&local_res18);
    if (local_res18 != (HBITMAP__ *)0x0) {
      puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)&local_res8)
      ;
      BitmapOrIconControlWrapper__SetBitmap((HWND__ *)*puVar3,local_res18);
    }
  }
  GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *)&local_res20);
  return 0;
}

// ==========================================================================
// UserInputDialog__PopulateMruEntries
// Address: 180061cfc   Size: 153 bytes
// Mangled: ?PopulateMruEntries@UserInputDialog@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl UserInputDialog__PopulateMruEntries(void) __ptr64 */

long __thiscall UserInputDialog__PopulateMruEntries(UserInputDialog *self)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  BSTR local_res8;
  undefined8 local_res10;
  
  uVar1 = *(uint *)(self->field_0x80 + 0x80);
  lVar2 = 0;
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (lVar2 < 0) {
        return lVar2;
      }
      local_res8 = (BSTR)0x0;
      lVar2 = UserInputStringInfo__GetMruEntryAt
                        ((UserInputStringInfo *)self->field_0x80,uVar4,(ushort **)&local_res8);
      puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)local_res10)
      ;
      SendMessageW((HWND)*puVar3,0x143,0,(LPARAM)local_res8);
      SysFreeString(local_res8);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return lVar2;
}

// ==========================================================================
// UserInputDialog__ProcessWindowMessage
// Address: 180061da0   Size: 264 bytes
// Mangled: ?ProcessWindowMessage@UserInputDialog@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UserInputDialog__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UserInputDialog__ProcessWindowMessage
          (UserInputDialog *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  __int64 _Var2;
  undefined8 *puVar3;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffc8;
  undefined1 local_18[16];
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    _Var2 = OnInitDialog((UserInputDialog *)(self[-1].pad_0x50 + 8),(uint)param_1,
                         CONCAT44(in_register_00000084,param_2),param_3,in_stack_ffffffffffffffc8);
    *param_5 = _Var2;
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 0x111) {
LAB_180061e6b:
        iVar1 = PhotoAcquireFakeTaskDialog__UserInputDialog__ProcessWindowMessage
                          ((PhotoAcquireFakeTaskDialog__UserInputDialog *)self,param_1,param_2,
                           param_3,param_4,param_5,0);
        return (uint)(iVar1 != 0);
      }
      if ((short)param_3 == 1) {
        _Var2 = OnOK((UserInputDialog *)(self[-1].pad_0x50 + 8),(ushort)param_1,0x111,
                     (HWND__ *)param_3,in_stack_ffffffffffffffc8);
        *param_5 = _Var2;
      }
      else {
        if ((short)param_3 != 2) goto LAB_180061e6b;
        EndDialog((HWND)self->field_0x8,2);
        *param_5 = 0;
      }
      return 1;
    }
    puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x8,(int)local_18);
    BitmapOrIconControlWrapper__DeleteCurrentImage((HWND__ *)*puVar3);
    *param_5 = 0;
  }
  return 1;
}

