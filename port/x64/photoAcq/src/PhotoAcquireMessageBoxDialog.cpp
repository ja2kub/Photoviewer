// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireMessageBoxDialog
#include "../types.h"

// ==========================================================================
// PhotoAcquireMessageBoxDialog__PhotoAcquireMessageBoxDialog
// Address: 18002d0dc   Size: 132 bytes
// Mangled: ??0PhotoAcquireMessageBoxDialog@@QEAA@PEBG0@Z
// ==========================================================================
/* public: __cdecl PhotoAcquireMessageBoxDialog__PhotoAcquireMessageBoxDialog(unsigned short const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

PhotoAcquireMessageBoxDialog * __thiscall
PhotoAcquireMessageBoxDialog__PhotoAcquireMessageBoxDialog
          (PhotoAcquireMessageBoxDialog *self,ushort *param_1,ushort *param_2)

{
  PhotoAcquireFakeTaskDialogMessageMap__PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  self->field_0x48 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 = &_vftable__for__ATL__CDialogImpl__PhotoAcquireMessageBoxDialog_ATL_CWindow__;
  Base__String__String((String *)&self->field_0x80,param_1);
  Base__String__String((String *)&self->field_0x88,param_2);
  self->field_0x90 = 0;
  return self;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog__dtor_PhotoAcquireMessageBoxDialog
// Address: 18002d19c   Size: 107 bytes
// Mangled: ??1PhotoAcquireMessageBoxDialog@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoAcquireMessageBoxDialog__dtor_PhotoAcquireMessageBoxDialog(void) __ptr64
    */

void __thiscall
PhotoAcquireMessageBoxDialog__dtor_PhotoAcquireMessageBoxDialog(PhotoAcquireMessageBoxDialog *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 = &_vftable__for__ATL__CDialogImpl__PhotoAcquireMessageBoxDialog_ATL_CWindow__;
  if ((HICON)self->field_0x90 != (HICON)0x0) {
    DestroyIcon((HICON)self->field_0x90);
    self->field_0x90 = 0;
  }
  ATL__CStringData__Release((CStringData *)(self->field_0x88 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x80 + -0x18));
  PhotoAcquireFakeTaskDialog__DeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__DeviceSelectionDialog
            ((PhotoAcquireFakeTaskDialog__DeviceSelectionDialog *)self);
  return;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 18002d210   Size: 9 bytes
// Mangled: ??_EPhotoAcquireMessageBoxDialog@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoAcquireMessageBoxDialog::`vector deleting
   destructor'Gh_adjustor_64 (unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireMessageBoxDialog___vector_deleting_destructor__adjustor_64__
          (PhotoAcquireMessageBoxDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoAcquireMessageBoxDialog *)(self[-1].pad_0x50 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog__GhidraQ_scalar_deleting_destructor
// Address: 18002d220   Size: 52 bytes
// Mangled: ??_GPhotoAcquireMessageBoxDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireMessageBoxDialog::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireMessageBoxDialog___scalar_deleting_destructor_
          (PhotoAcquireMessageBoxDialog *self,uint param_1)

{
  PhotoAcquireMessageBoxDialog__dtor_PhotoAcquireMessageBoxDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x98);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog__OnInitDialog
// Address: 18002d5a8   Size: 1010 bytes
// Mangled: ?OnInitDialog@PhotoAcquireMessageBoxDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoAcquireMessageBoxDialog__OnInitDialog(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireMessageBoxDialog__OnInitDialog
          (PhotoAcquireMessageBoxDialog *self,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  HWND pHVar1;
  HWND hWnd;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  HICON__ *pHVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  HDC hdc;
  HGDIOBJ pvVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined1 auStackY_b8[32];
  undefined4 in_stack_ffffffffffffff68;
  undefined4 in_stack_ffffffffffffff6c;
  HDC local_78;
  undefined8 local_70;
  tagRECT local_68;
  tagRECT local_58;
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_b8;
  PhotoAcquireFakeTaskDialog__UserInputStringWindow__OnInitDialog
            ((PhotoAcquireFakeTaskDialog__UserInputStringWindow *)self,param_1,param_2,param_3,
             (int *)CONCAT44(in_stack_ffffffffffffff6c,in_stack_ffffffffffffff68));
  MessageBeep(0x40);
  puVar9 = &self->field_0x90;
  pHVar5 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_180000000,(LPCWSTR)0x6,1,0x30,0x30,0);
  GdiUtil__AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser__Attach
            ((AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser *)puVar9,pHVar5);
  if (*puVar9 != 0) {
    puVar6 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)&local_78);
    pHVar1 = (HWND)*puVar6;
    if (pHVar1 != (HWND)0x0) {
      uVar7 = GetWindowLongPtrW(pHVar1,-0x10);
      SetWindowLongPtrW(pHVar1,-0x10,uVar7 & 0xfffffff0 | 3);
      SendMessageW(pHVar1,0x170,*puVar9,0);
    }
  }
  puVar9 = &self->field_0x48;
  puVar6 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar9,(int)local_70);
  pHVar1 = (HWND)*puVar6;
  if (pHVar1 != (HWND)0x0) {
    hdc = GetDC(pHVar1);
    local_78 = hdc;
    if (hdc != (HDC)0x0) {
      pvVar8 = (HGDIOBJ)SendMessageW(pHVar1,0x31,0,0);
      if (pvVar8 != (HGDIOBJ)0x0) {
        local_58.left = 0;
        local_58.top = 0;
        local_58.right = 0;
        local_58.bottom = 0;
        BVar2 = GetClientRect(pHVar1,&local_58);
        if (BVar2 != 0) {
          local_48.left = local_58.left;
          local_48.top = local_58.top;
          local_48.right = local_58.right;
          local_48.bottom = local_58.bottom;
          pvVar8 = SelectObject(hdc,pvVar8);
          iVar3 = DrawTextW(hdc,(LPCWSTR)self->field_0x80,*(int *)((LPCWSTR)self->field_0x80 + -8),
                            &local_48,0xc50);
          SelectObject(hdc,pvVar8);
          iVar3 = (local_58.top - local_58.bottom) + iVar3;
          if (0 < iVar3) {
            local_68.left = 0;
            local_68.top = 0;
            local_68.right = 0;
            local_68.bottom = 0;
            BVar2 = GetWindowRect((HWND)*puVar9,&local_68);
            if (BVar2 != 0) {
              SetWindowPos((HWND)*puVar9,(HWND)0x0,0,0,local_68.right - local_68.left,
                           (local_68.bottom - local_68.top) + iVar3,0x16);
            }
            BVar2 = GetWindowRect(pHVar1,&local_68);
            if (BVar2 != 0) {
              iVar4 = MapWindowPoints((HWND)0x0,(HWND)*puVar9,(LPPOINT)&local_68,2);
              if (iVar4 != 0) {
                SetWindowPos(pHVar1,(HWND)0x0,0,0,local_68.right - local_68.left,
                             (local_68.bottom - local_68.top) + iVar3,0x16);
              }
            }
            uVar10 = 0;
            do {
              puVar6 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar9,(int)local_70);
              hWnd = (HWND)*puVar6;
              if (hWnd != (HWND)0x0) {
                BVar2 = GetWindowRect(hWnd,&local_68);
                if (BVar2 != 0) {
                  iVar4 = MapWindowPoints((HWND)0x0,(HWND)*puVar9,(LPPOINT)&local_68,2);
                  if (iVar4 != 0) {
                    SetWindowPos(hWnd,(HWND)0x0,local_68.left,local_68.top + iVar3,0,0,0x15);
                  }
                }
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < 6);
            hdc = local_78;
          }
        }
      }
      ReleaseDC(pHVar1,hdc);
    }
  }
  SetWindowTextW((HWND)*puVar9,(LPCWSTR)self->field_0x88);
  SetDlgItemTextW((HWND)*puVar9,0x43c,(LPCWSTR)self->field_0x80);
  ATL__CWindow__CenterWindow((CWindow *)puVar9,(HWND__ *)0x0);
  puVar9 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar9,(int)local_70);
  SendMessageW((HWND)*puVar9,0xf1,1,0);
  return 1;
}

// ==========================================================================
// PhotoAcquireMessageBoxDialog__ProcessWindowMessage
// Address: 18002da40   Size: 321 bytes
// Mangled: ?ProcessWindowMessage@PhotoAcquireMessageBoxDialog@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoAcquireMessageBoxDialog__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoAcquireMessageBoxDialog__ProcessWindowMessage
          (PhotoAcquireMessageBoxDialog *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  UINT UVar1;
  int iVar2;
  __int64 _Var3;
  HWND hDlg;
  INT_PTR nResult;
  uint uVar4;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffd8;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x110) {
    _Var3 = OnInitDialog((PhotoAcquireMessageBoxDialog *)(self[-1].pad_0x50 + 8),(uint)param_1,
                         CONCAT44(in_register_00000084,0x110),param_3,in_stack_ffffffffffffffd8);
    *param_5 = _Var3;
LAB_18002da7e:
    uVar4 = 1;
  }
  else {
    if (param_2 == 0x111) {
      if ((short)param_3 == 2) {
        EndDialog((HWND)self->field_0x8,6);
        *param_5 = 0;
        goto LAB_18002da7e;
      }
      if ((short)param_3 == 1) {
        UVar1 = IsDlgButtonChecked((HWND)self->field_0x8,0x438);
        hDlg = (HWND)self->field_0x8;
        if (UVar1 == 1) {
          nResult = 5;
        }
        else {
          UVar1 = IsDlgButtonChecked(hDlg,0x439);
          hDlg = (HWND)self->field_0x8;
          if (UVar1 == 1) {
            nResult = 3;
          }
          else {
            UVar1 = IsDlgButtonChecked(hDlg,0x43a);
            hDlg = (HWND)self->field_0x8;
            nResult = 4;
            if (UVar1 != 1) {
              nResult = 6;
            }
          }
        }
        EndDialog(hDlg,nResult);
        *param_5 = 0;
        return 1;
      }
    }
    iVar2 = PhotoAcquireFakeTaskDialog__UserInputDialog__ProcessWindowMessage
                      ((PhotoAcquireFakeTaskDialog__UserInputDialog *)self,param_1,param_2,param_3,
                       param_4,param_5,0);
    uVar4 = (uint)(iVar2 != 0);
  }
  return uVar4;
}

