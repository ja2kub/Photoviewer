// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerDialog
#include "../types.h"

// ==========================================================================
// PhotoPickerDialog__PhotoPickerDialog
// Address: 18003bd5c   Size: 583 bytes
// Mangled: ??0PhotoPickerDialog@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerDialog__PhotoPickerDialog(void) __ptr64 */

PhotoPickerDialog * __thiscall PhotoPickerDialog__PhotoPickerDialog(PhotoPickerDialog *self)

{
  undefined8 *this_00;
  CAtlStringMgr *pCVar1;
  FontStyle in_EDX;
  
  GdipUtil__GdiplusStartupWrapper__GdiplusStartupWrapper((GdiplusStartupWrapper *)&self->field_0xa8)
  ;
  this_00 = &self->field_0x28;
  PhotoAcquireFakeTaskDialogMessageMap__PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this_00);
  self->field_0x70 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  *this_00 = &PhotoAcquireFakeTaskDialog__UserInputStringWindow___vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x68 =
       &PhotoAcquireFakeTaskDialog__ProgressWindow___vftable__for__ATL__CDialogImpl__ProgressWindow_ATL_CWindow__;
  *(undefined4 *)&self->field_0xb0 = 0;
  *(undefined4 *)&self->field_0xb8 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
  self->field_0x8 = &_vftable__for__IPhotoPickerDialogAbortCallback__;
  self->field_0x10 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
  self->field_0x18 = &_vftable__for__IPhotoPickerDialogSelectionCallback__;
  self->field_0x20 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
  *this_00 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x68 = &_vftable__for__ATL__CDialogImpl__PhotoPickerDialog_ATL_CWindow__;
  self->field_0xc0 = 0;
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xd8 = 0;
  self->field_0xe0 = 0;
  PhotoPickerProgressWindow__PhotoPickerProgressWindow
            ((PhotoPickerProgressWindow *)&self->field_0xe8);
  PhotoPickerSimpleSelectionWindow__PhotoPickerSimpleSelectionWindow
            ((PhotoPickerSimpleSelectionWindow *)&self->field_0x4b8);
  PhotoPickerCustomSelectionWindow__PhotoPickerCustomSelectionWindow
            ((PhotoPickerCustomSelectionWindow *)&self->field_0xa28);
  UIControls__StaticTextEx__StaticTextEx((StaticTextEx *)&self->field_0x23f0,in_EDX);
  self->field_0x24b8 = 0;
  self->field_0x24c0 = 0;
  self->field_0x24c8 = 0;
  self->field_0x24d0 = 0;
  self->field_0x24e0 = 0;
  self->field_0x2500 = 0;
  self->field_0x2508 = 0;
  *(undefined4 *)&self->field_0x2510 = 0;
  self->field_0x2518 = DefWindowProcW_exref;
  self->field_0x24d8 = &PhotoPickerNoEraseBkgndControlSubclass___vftable_;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x2520,(IAtlStringMgr *)pCVar1);
  *(undefined1 *)&self->field_0x2528 = 1;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x2530,(IAtlStringMgr *)pCVar1);
  *(undefined1 *)&self->field_0x2538 = 0;
  *(undefined4 *)(self->pad_0x2560 + 0x14) = 0xffffffff;
  self->field_0x2578 = 0;
  *(undefined4 *)&self->field_0x2580 = 0xffffffff;
  *(undefined8 *)((longlong)&self->field_0x2580 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x2588 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x2590 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0x2598 + 4) = 0xffffffff;
  *(undefined2 *)&self->field_0x25a0 = 0;
  *(undefined1 *)((longlong)&self->field_0x25a0 + 2) = 0;
  self->field_0x25b0 = 0;
  *(undefined1 *)&self->field_0x25b8 = 0;
  *(undefined4 *)((longlong)&self->field_0x25b8 + 4) = 0;
  self->field_0x25c0 = 0;
  self->field_0x25c8 = 0;
  self->field_0x25d0 = 0;
  *(undefined8 *)((longlong)&self->field_0x2538 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x2540 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x2548 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x25a0 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x2550 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x2558 + 4) = 0;
  *(undefined8 *)(self->pad_0x2560 + 4) = 0;
  *(undefined8 *)(self->pad_0x2560 + 0xc) = 0;
  return self;
}

// ==========================================================================
// PhotoPickerDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 18003c3d0   Size: 9 bytes
// Mangled: ??_EPhotoPickerDialog@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerDialog::`vector deleting
   destructor'Gh_adjustor_40 (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerDialog___vector_deleting_destructor__adjustor_40__(PhotoPickerDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerDialog *)&self[-1].field_0x25b0,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{104}
// Address: 18003c3e0   Size: 9 bytes
// Mangled: ??_EPhotoPickerDialog@@WGI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerDialog::`vector deleting
   destructor'Gh_adjustor_104 (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerDialog___vector_deleting_destructor__adjustor_104__(PhotoPickerDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerDialog *)(self[-1].pad_0x2560 + 0x10),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerDialog__GhidraQ_scalar_deleting_destructor
// Address: 18003c498   Size: 52 bytes
// Mangled: ??_GPhotoPickerDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerDialog::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
PhotoPickerDialog___scalar_deleting_destructor_(PhotoPickerDialog *self,uint param_1)

{
  PhotoPickerDialog__dtor_PhotoPickerDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x25d8);
  }
  return self;
}

// ==========================================================================
// PhotoPickerDialog__ActivatePane
// Address: 18003c548   Size: 250 bytes
// Mangled: ?ActivatePane@PhotoPickerDialog@@AEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog__ActivatePane(struct HWND__ * __ptr64) __ptr64 */

void __thiscall PhotoPickerDialog__ActivatePane(PhotoPickerDialog *self,HWND__ *param_1)

{
  undefined1 auStack_58[32];
  tagSIZE local_38;
  tagSIZE local_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  local_38.cx = 0;
  local_38.cy = 0;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  GetWindowRect(param_1,&local_28);
  local_30.cx = local_28.right - local_28.left;
  local_30.cy = local_28.bottom - local_28.top;
  GetWindowSizeNeededToAccomodatePaneSize(self,&local_30,&local_38);
  ApplyWindowSize(self,&local_38);
  EnableWindow(param_1,1);
  local_38 = (tagSIZE)BeginDeferWindowPos(1);
  LayoutPane(self,(DeferWindowPos *)&local_38,param_1);
  UIBase__DeferWindowPos__End((DeferWindowPos *)&local_38);
  SetFocus(param_1);
  ShowWindow(param_1,5);
  self->field_0xc0 = param_1;
  return;
}

// ==========================================================================
// PhotoPickerDialog__ApplyWindowSize
// Address: 18003c6e0   Size: 223 bytes
// Mangled: ?ApplyWindowSize@PhotoPickerDialog@@AEAAXAEBUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog__ApplyWindowSize(struct tagSIZE const & __ptr64) __ptr64
    */

void __thiscall PhotoPickerDialog__ApplyWindowSize(PhotoPickerDialog *self,tagSIZE *param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined1 auStack_78[32];
  WINDOWPLACEMENT local_58;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  local_58.rcNormalPosition.top = 0;
  local_58.rcNormalPosition.right = 0;
  local_58.rcNormalPosition.bottom = 0;
  local_58.showCmd = 0;
  local_58.ptMinPosition.x = 0;
  local_58.length = 0x2c;
  local_58.flags = 0;
  local_58.ptMinPosition.y = 0;
  local_58.ptMaxPosition.x = 0;
  local_58.ptMaxPosition.y = 0;
  local_58.rcNormalPosition.left = 0;
  BVar1 = GetWindowPlacement((HWND)self->field_0x70,&local_58);
  if (BVar1 != 0) {
    iVar2 = (local_58.rcNormalPosition.right + local_58.rcNormalPosition.left) / 2 - param_1->cx / 2
    ;
    local_58.rcNormalPosition.left = iVar2;
    local_58.rcNormalPosition.top =
         (local_58.rcNormalPosition.bottom + local_58.rcNormalPosition.top) / 2 - param_1->cy / 2;
    local_58.rcNormalPosition.right = iVar2 + param_1->cx;
    local_58.rcNormalPosition.bottom = local_58.rcNormalPosition.top + param_1->cy;
    UIBase__ConstrainWorkRectInWorkArea((HWND__ *)self->field_0x70,&local_58.rcNormalPosition);
    SetWindowPlacement((HWND)self->field_0x70,&local_58);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__AttemptCancelWizard
// Address: 18003c7c8   Size: 80 bytes
// Mangled: ?AttemptCancelWizard@PhotoPickerDialog@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog__AttemptCancelWizard(int) __ptr64 */

void __thiscall PhotoPickerDialog__AttemptCancelWizard(PhotoPickerDialog *self,int param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 in_register_00000014;
  
  iVar1 = (**(code **)(*(longlong *)self->field_0xd8 + 0xb8))
                    ((longlong *)self->field_0xd8,CONCAT44(in_register_00000014,param_1));
  if (iVar1 == 0) {
    BVar2 = IsWindow((HWND)self->field_0x70);
    if (BVar2 != 0) {
      ShowWindow((HWND)self->field_0x70,0);
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__CalculateButtonSizes
// Address: 18003c820   Size: 411 bytes
// Mangled: ?CalculateButtonSizes@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__CalculateButtonSizes(void) __ptr64 */

void __thiscall PhotoPickerDialog__CalculateButtonSizes(PhotoPickerDialog *self)

{
  tagSIZE *ptVar1;
  tagSIZE *ptVar2;
  undefined8 *this_00;
  int iVar3;
  code *pcVar4;
  int iVar5;
  BOOL BVar6;
  int iVar7;
  CAtlStringMgr *pCVar8;
  undefined8 *puVar9;
  LONG LVar10;
  int iVar11;
  tagSIZE local_res8;
  LPCWSTR local_res10;
  longlong local_res18 [2];
  
  ptVar1 = (tagSIZE *)((longlong)&self->field_0x2540 + 4);
  UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)&self->field_0x24c8,false,ptVar1);
  UIBase__GetButtonIdealSize
            ((CButtonT__ATL_CWindow *)&self->field_0x24c0,false,
             (tagSIZE *)((longlong)&self->field_0x2548 + 4));
  ptVar2 = (tagSIZE *)((longlong)&self->field_0x2538 + 4);
  this_00 = &self->field_0x24d0;
  UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)this_00,false,ptVar2);
  pCVar8 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res10,(IAtlStringMgr *)pCVar8);
  ATL__CWindow__GetWindowTextW((CWindow *)this_00,(CSimpleStringT__unsigned_short_0 *)&local_res10);
  iVar5 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                   *)&local_res10,(ushort *)self->field_0x2520);
  if (iVar5 == 0) {
    puVar9 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)local_res18,0x460)
    ;
    SetWindowTextW((HWND)*this_00,(LPCWSTR)*puVar9);
    ATL__CStringData__Release((CStringData *)(local_res18[0] + -0x18));
  }
  else {
    SetWindowTextW((HWND)*this_00,(LPCWSTR)self->field_0x2520);
  }
  local_res8.cx = 0;
  local_res8.cy = 0;
  UIBase__GetButtonIdealSize((CButtonT__ATL_CWindow *)this_00,false,&local_res8);
  iVar5 = local_res8.cx;
{
}
  ptVar2->cx = iVar5;
  LVar10 = local_res8.cy;
{
}
  *(LONG *)&self->field_0x2540 = LVar10;
  BVar6 = SetWindowTextW((HWND)*this_00,local_res10);
  if (BVar6 == 0) {
    Base__ThrowLastError();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar5 = ptVar2->cx;
{
}
  ptVar2->cx = iVar5;
  iVar5 = *(int *)&self->field_0x2548;
  iVar3 = *(int *)&self->field_0x2550;
  iVar7 = iVar5;
  if (iVar5 <= iVar3) {
    iVar7 = iVar3;
  }
  iVar11 = *(int *)&self->field_0x2540;
  if ((*(int *)&self->field_0x2540 <= iVar7) && (iVar11 = iVar3, iVar3 < iVar5)) {
    iVar11 = iVar5;
  }
  *(int *)&self->field_0x2540 = iVar11;
  *(int *)&self->field_0x2550 = iVar11;
  *(undefined1 *)&self->field_0x2538 = 1;
  ATL__CStringData__Release((CStringData *)(local_res10 + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerDialog__CancelModeless
// Address: 18003ca00   Size: 74 bytes
// Mangled: ?CancelModeless@PhotoPickerDialog@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__CancelModeless(int) __ptr64 */

long __thiscall PhotoPickerDialog__CancelModeless(PhotoPickerDialog *self,int param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)self->field_0x70);
  if (BVar1 != 0) {
    if (*(char *)&self->field_0x25b8 != '\0') {
      return -0x7fff0001;
    }
    AttemptCancelWizard(self,param_1);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__CreateModeless
// Address: 18003cfb0   Size: 112 bytes
// Mangled: ?CreateModeless@PhotoPickerDialog@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__CreateModeless(struct HWND__ * __ptr64) __ptr64
    */

long __thiscall PhotoPickerDialog__CreateModeless(PhotoPickerDialog *self,HWND__ *param_1)

{
  BOOL BVar1;
  long lVar2;
  HWND__ *pHVar3;
  __int64 in_R8;
  
  BVar1 = IsWindow((HWND)self->field_0x70);
  if (BVar1 == 0) {
    *(undefined1 *)&self->field_0x25b8 = 0;
    UIControls__ButtonEx__s_eGlobalStateAnimEnable = 1;
    DAT_1800ce2f0 = 0;
    pHVar3 = ATL__CDialogImpl__PhotoPickerDialog_ATL_CWindow__Create
                       ((CDialogImpl__PhotoPickerDialog_ATL_CWindow *)&self->field_0x68,param_1,
                        in_R8);
    if (pHVar3 == (HWND__ *)0x0) {
      Base__ThrowLastError();
    }
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7fff0001;
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog__DeactivatePane
// Address: 18003d02c   Size: 205 bytes
// Mangled: ?DeactivatePane@PhotoPickerDialog@@AEAAXPEAUHWND__@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__DeactivatePane(struct HWND__ * __ptr64) __ptr64 */

void __thiscall PhotoPickerDialog__DeactivatePane(PhotoPickerDialog *self,HWND__ *param_1)

{
  BOOL BVar1;
  HWND hWnd;
  HWND hCtl;
  
  hWnd = GetFocus();
  BVar1 = IsChild(param_1,hWnd);
  if (BVar1 != 0) {
    hCtl = hWnd;
    do {
      hCtl = GetNextDlgTabItem((HWND)self->field_0x70,hCtl,0);
      if ((hCtl == (HWND)0x0) || (BVar1 = IsChild(param_1,hCtl), BVar1 == 0)) goto LAB_18003d0ab;
    } while (hCtl != hWnd);
    hCtl = (HWND)0x0;
LAB_18003d0ab:
    SetFocus(hCtl);
  }
  ShowWindow(param_1,0);
  EnableWindow(param_1,0);
  self->field_0xc0 = 0;
  return;
}

// ==========================================================================
// PhotoPickerDialog__DestroyReturnedIcon
// Address: 18003d100   Size: 29 bytes
// Mangled: ?DestroyReturnedIcon@PhotoPickerDialog@@AEBAXPEAUHICON__@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__DestroyReturnedIcon(struct HICON__ * __ptr64)const
   __ptr64 */

void __thiscall PhotoPickerDialog__DestroyReturnedIcon(PhotoPickerDialog *self,HICON__ *param_1)

{
  if (param_1 != (HICON__ *)0x0) {
    DestroyIcon(param_1);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__DoModal
// Address: 18003d210   Size: 103 bytes
// Mangled: ?DoModal@PhotoPickerDialog@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__DoModal(struct HWND__ * __ptr64) __ptr64 */

long __thiscall PhotoPickerDialog__DoModal(PhotoPickerDialog *self,HWND__ *param_1)

{
  BOOL BVar1;
  uint uVar2;
  __int64 _Var3;
  __int64 in_R8;
  
  BVar1 = IsWindow((HWND)self->field_0x70);
  if (BVar1 == 0) {
    *(undefined1 *)&self->field_0x25b8 = 1;
    UIControls__ButtonEx__s_eGlobalStateAnimEnable = 1;
    DAT_1800ce2f0 = 0;
    _Var3 = ATL__CDialogImpl__PhotoPickerDialog_ATL_CWindow__DoModal
                      ((CDialogImpl__PhotoPickerDialog_ATL_CWindow *)&self->field_0x68,param_1,
                       in_R8);
    uVar2 = -(uint)(_Var3 != 1) & 0x80004004;
  }
  else {
    uVar2 = 0x8000ffff;
  }
  return uVar2;
}

// ==========================================================================
// PhotoPickerDialog__DoesSimpleSelectionDefaultToCustom
// Address: 18003d280   Size: 130 bytes
// Mangled: ?DoesSimpleSelectionDefaultToCustom@PhotoPickerDialog@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl PhotoPickerDialog__DoesSimpleSelectionDefaultToCustom(void) __ptr64 */

bool __thiscall PhotoPickerDialog__DoesSimpleSelectionDefaultToCustom(PhotoPickerDialog *self)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PhotoPickerDialog *local_res8 [4];
  CRegKey local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  local_res8[0] = self;
  uVar1 = ATL__CRegKey__Open(&local_28,(HKEY__ *)0xffffffff80000001,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                             0x20019);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  if (-1 < (int)uVar1) {
    local_res8[0] = (PhotoPickerDialog *)((ulonglong)local_res8[0] & 0xffffffff00000000);
    lVar2 = ATL__CRegKey__QueryDWORDValue
                      (&local_28,(ushort *)L"PhotoPickerDefaultToCustom",(ulong *)local_res8);
    if (lVar2 == 0) {
      bVar3 = (int)local_res8[0] != 0;
      goto LAB_18003d2f0;
    }
  }
  bVar3 = true;
LAB_18003d2f0:
  ATL__CRegKey__Close(&local_28);
  return bVar3;
}

// ==========================================================================
// PhotoPickerDialog__EndCurrentPage
// Address: 18003d30c   Size: 119 bytes
// Mangled: ?EndCurrentPage@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog__EndCurrentPage(void) __ptr64 */

void __thiscall PhotoPickerDialog__EndCurrentPage(PhotoPickerDialog *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self->pad_0x2560 + 0x14);
  if (iVar1 == 0) {
    EndEnumerationProgress(self);
  }
  else {
    if (iVar1 == 1) {
      DeactivatePane(self,(HWND__ *)self->field_0x500);
      return;
    }
    if (iVar1 == 2) {
      EndCustomSelection(self);
      return;
    }
    if (iVar1 == 3) {
      DeactivatePane(self,(HWND__ *)self->field_0x130);
      iVar1 = (**(code **)(*(longlong *)self->field_0xd8 + 0xb0))();
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__EndCustomSelection
// Address: 18003d390   Size: 292 bytes
// Mangled: ?EndCustomSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog__EndCustomSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog__EndCustomSelection(PhotoPickerDialog *self)

{
  undefined8 *this_00;
  BOOL BVar1;
  PhotoPickerDialog *this_01;
  uint in_R9D;
  undefined1 auStack_78[32];
  tagSIZE local_58;
  tagSIZE local_50;
  tagSIZE local_48;
  WINDOWPLACEMENT local_40;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_78;
  local_50.cx = 0;
  local_50.cy = 0;
  this_00 = &self->field_0x70;
  local_40.length = 0;
  local_40.flags = 0;
  local_40.showCmd = 0;
  local_40.ptMinPosition.x = 0;
  local_40.rcNormalPosition.top = 0;
  local_40.rcNormalPosition.right = 0;
  local_40.ptMinPosition.y = 0;
  local_40.ptMaxPosition.x = 0;
  local_40.ptMaxPosition.y = 0;
  local_40.rcNormalPosition.left = 0;
  local_40.rcNormalPosition.bottom = 0;
  BVar1 = GetWindowPlacement((HWND)*this_00,&local_40);
  if (BVar1 != 0) {
    local_48.cx = 0;
    local_48.cy = 0;
    local_58.cx = 0;
    local_58.cy = 0;
    GetWindowSizeNeededToAccomodatePaneSize(self,&local_48,&local_58);
    local_50.cy = (local_40.rcNormalPosition.bottom - local_40.rcNormalPosition.top) - local_58.cy;
    local_50.cx = (local_40.rcNormalPosition.right - local_40.rcNormalPosition.left) - local_58.cx;
  }
  this_01 = (PhotoPickerDialog *)*this_00;
  BVar1 = IsZoomed((HWND)this_01);
  SaveCustomSelectionWindowSize(this_01,&local_50,BVar1 != 0);
  DeactivatePane(self,(HWND__ *)self->field_0xa70);
  ATL__CWindow__ModifyStyle((CWindow *)&self->field_0x24d0,0,1,in_R9D);
  BVar1 = IsZoomed((HWND)*this_00);
  if (BVar1 != 0) {
    ShowWindow((HWND)*this_00,9);
  }
  ATL__CWindow__ModifyStyle((CWindow *)this_00,0x2050000,0,in_R9D);
  *(undefined1 *)((longlong)&self->field_0x25a0 + 2) = 0;
  return;
}

// ==========================================================================
// PhotoPickerDialog__EndEnumerationProgress
// Address: 18003d4bc   Size: 260 bytes
// Mangled: ?EndEnumerationProgress@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog__EndEnumerationProgress(void) __ptr64 */

void __thiscall PhotoPickerDialog__EndEnumerationProgress(PhotoPickerDialog *self)

{
  undefined8 *this_00;
  longlong *plVar1;
  BorderType BVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 local_res8 [2];
  
  DeactivatePane(self,(HWND__ *)self->field_0x130);
  *(undefined4 *)&self->field_0x1f8 = 0xffffffff;
  BVar2 = BorderTypeFromItemType(0);
  *(BorderType *)&self->field_0x200 = BVar2;
  *(undefined1 *)((longlong)&self->field_0x1f8 + 4) = 0;
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&self->field_0x1f0);
  BVar3 = IsWindow((HWND)self->field_0x190);
  if (BVar3 != 0) {
    InvalidateRect((HWND)self->field_0x190,(RECT *)0x0,1);
  }
  this_00 = &self->field_0xe8;
  PhotoPickerProgressWindow__SetProgressCaption((PhotoPickerProgressWindow *)this_00,(ushort *)L"");
  PhotoPickerProgressWindow__SetProgressDescription
            ((PhotoPickerProgressWindow *)this_00,(ushort *)L"");
  PhotoPickerProgressWindow__SetProgressLookingIn
            ((PhotoPickerProgressWindow *)this_00,0,(ushort *)0x0);
  local_res8[0] = 0;
  iVar4 = (**(code **)(*(longlong *)self->field_0xd8 + 200))
                    ((longlong *)self->field_0xd8,local_res8);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  plVar1 = (longlong *)self->field_0xd8;
  *(undefined4 *)((longlong)&self->field_0x2578 + 4) = local_res8[0];
  iVar4 = (**(code **)(*plVar1 + 0x78))();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__EndSelection
// Address: 18003d5d4   Size: 1114 bytes
// Mangled: ?EndSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog__EndSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog__EndSelection(PhotoPickerDialog *self)

{
  int *piVar1;
  ushort *puVar2;
  bool bVar3;
  int iVar4;
  BOOL BVar5;
  CAtlStringMgr *pCVar6;
  wchar_t *pwVar7;
  uint uVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong *plVar11;
  int local_res8 [2];
  undefined4 local_res10;
  undefined4 uStackX_14;
  uint local_res18 [2];
  uint local_res20;
  undefined4 uStackX_24;
  undefined4 local_58;
  undefined4 uStack_54;
  longlong *local_50;
  longlong *local_48;
  IntSet local_40;
  
  local_58 = 0;
  local_48 = (longlong *)0x0;
  iVar4 = (*(code *)**(undefined8 **)self->field_0xd8)
                    ((undefined8 *)self->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
                     &local_48);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  iVar4 = (**(code **)(*local_48 + 0x40))
                    (local_48,*(char *)((longlong)&self->field_0x25a0 + 1) == '\0');
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_res18[0] = 0;
  iVar4 = (**(code **)(*(longlong *)self->field_0xd8 + 200))
                    ((longlong *)self->field_0xd8,local_res18);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  if (*(char *)((longlong)&self->field_0x25a0 + 1) == '\0') {
    GhidraArrFill((void *)&(local_40.pad_0x0), (undefined8)0xffffffff00000000, 8);
    local_40.field_0x8 = 0xffffffff;
    local_40.field_0x10 = (void *)0x0;
    PhotoPickerListView__GetSelectionSet((PhotoPickerListView *)&self->field_0xac8,&local_40);
    for (uVar8 = 0; uVar8 < local_res18[0]; uVar8 = uVar8 + 1) {
      local_res8[0] = 0;
      iVar4 = (**(code **)(*(longlong *)self->field_0xd8 + 0xd0))
                        ((longlong *)self->field_0xd8,uVar8,local_res8);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      plVar11 = (longlong *)self->field_0xd8;
      pcVar10 = *(code **)(*plVar11 + 0x108);
      bVar3 = DataStructs__IntSet__IsMember(&local_40,local_res8[0]);
      iVar4 = (*pcVar10)(plVar11,local_res8[0],bVar3);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
    }
    iVar4 = DataStructs__IntSet__MemberCount(&local_40);
    *(int *)((longlong)&self->field_0x2578 + 4) = iVar4;
    BasePrivate__Delete(local_40.field_0x10);
  }
  else {
    local_50 = (longlong *)0x0;
    iVar4 = (*(code *)**(undefined8 **)self->field_0xd8)
                      ((undefined8 *)self->field_0xd8,&_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,
                       &local_50);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    local_res8[0] = 0;
    iVar4 = (**(code **)(*local_50 + 0x60))(local_50,local_res8);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    *(undefined4 *)((longlong)&self->field_0x2578 + 4) = 0;
    for (uVar8 = 0; uVar8 < local_res18[0]; uVar8 = uVar8 + 1) {
      local_res10 = 0;
      iVar4 = (**(code **)(*(longlong *)self->field_0xd8 + 0xd0))
                        ((longlong *)self->field_0xd8,uVar8,&local_res10);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      local_res20 = 0;
      iVar4 = (**(code **)(*(longlong *)self->field_0xd8 + 0xe8))
                        ((longlong *)self->field_0xd8,local_res10,&local_res20);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      if ((local_res20 & 1) == 0) {
        iVar4 = (**(code **)(*local_50 + 0x58))(local_50,local_res10,local_res8[0]);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        piVar1 = (int *)((longlong)&self->field_0x2578 + 4);
        *piVar1 = *piVar1 + 1;
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      iVar4 = (**(code **)(*(longlong *)self->field_0xd8 + 0x108))
                        ((longlong *)self->field_0xd8,local_res10,uVar9);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
    }
    if (0 < *(int *)((longlong)&self->field_0x2578 + 4)) {
      if (*(int *)((longlong)&self->field_0x25b8 + 4) == 0) {
        pCVar6 = Base__String__GetBaseStringManager();
        ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                  ((CSimpleStringT__unsigned_short_0 *)&local_res10,(IAtlStringMgr *)pCVar6);
        local_58 = 1;
        ATL__CWindow__GetWindowTextW
                  ((CWindow *)&self->field_0x550,(CSimpleStringT__unsigned_short_0 *)&local_res10);
        puVar2 = (ushort *)CONCAT44(uStackX_14,local_res10);
        ATL__CComBSTR__CComBSTR((CComBSTR *)&local_res20,puVar2);
        ATL__CStringData__Release((CStringData *)(puVar2 + -0xc));
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                  ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                    *)&local_58,
                   (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                    *)&self->field_0x780);
        puVar2 = (ushort *)CONCAT44(uStack_54,local_58);
        ATL__CComBSTR__CComBSTR((CComBSTR *)&local_res10,puVar2);
        ATL__CStringData__Release((CStringData *)(puVar2 + -0xc));
        iVar4 = (**(code **)(*local_50 + 0x48))
                          (local_50,local_res8[0],CONCAT44(uStackX_24,local_res20));
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        iVar4 = (**(code **)(*local_50 + 0x50))
                          (local_50,local_res8[0],CONCAT44(uStackX_14,local_res10));
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        SysFreeString((BSTR)CONCAT44(uStackX_14,local_res10));
        SysFreeString((BSTR)CONCAT44(uStackX_24,local_res20));
      }
      else {
        pwVar7 = L"";
        if ((wchar_t *)self->field_0x25c8 != (wchar_t *)0x0) {
          pwVar7 = (wchar_t *)self->field_0x25c8;
        }
        Base__String__String((String *)&local_res20,(ushort *)pwVar7);
        ATL__CComBSTR__CComBSTR((CComBSTR *)&local_res10,(ushort *)CONCAT44(uStackX_24,local_res20))
        ;
        iVar4 = (**(code **)(*local_50 + 0x48))
                          (local_50,local_res8[0],CONCAT44(uStackX_14,local_res10));
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        SysFreeString((BSTR)CONCAT44(uStackX_14,local_res10));
        ATL__CStringData__Release((CStringData *)(CONCAT44(uStackX_24,local_res20) + -0x18));
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_50);
  }
  BVar5 = IsWindow((HWND)self->field_0x500);
  if (BVar5 != 0) {
    DestroyWindow((HWND)self->field_0x500);
  }
  BVar5 = IsWindow((HWND)self->field_0xa70);
  if (BVar5 != 0) {
    DestroyWindow((HWND)self->field_0xa70);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_48);
  return;
}

// ==========================================================================
// PhotoPickerDialog__EndWizard
// Address: 18003da8c   Size: 114 bytes
// Mangled: ?EndWizard@PhotoPickerDialog@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog__EndWizard(int) __ptr64 */

void __thiscall PhotoPickerDialog__EndWizard(PhotoPickerDialog *self,int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (0 < *(int *)&self->field_0xb0) {
    (**(code **)(*(longlong *)self->field_0xd8 + 0x40))();
  }
  if (*(char *)&self->field_0x25b8 == '\0') {
    iVar2 = DestroyWindow((HWND)self->field_0x70);
  }
  else {
    iVar2 = EndDialog((HWND)self->field_0x70,(longlong)param_1);
  }
  if (iVar2 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__EnsureCustomSelectionWindowCreated
// Address: 18003db08   Size: 205 bytes
// Mangled: ?EnsureCustomSelectionWindowCreated@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__EnsureCustomSelectionWindowCreated(void) __ptr64 */

void __thiscall PhotoPickerDialog__EnsureCustomSelectionWindowCreated(PhotoPickerDialog *self)

{
  undefined8 uVar1;
  code *pcVar2;
  ushort uVar3;
  BOOL BVar4;
  HWND__ *pHVar5;
  
  BVar4 = IsWindow((HWND)self->field_0xa70);
{
}
  return;
}

// ==========================================================================
// PhotoPickerDialog__EnsureProgressWindowCreated
// Address: 18003dbdc   Size: 194 bytes
// Mangled: ?EnsureProgressWindowCreated@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__EnsureProgressWindowCreated(void) __ptr64 */

void __thiscall PhotoPickerDialog__EnsureProgressWindowCreated(PhotoPickerDialog *self)

{
  undefined8 uVar1;
  code *pcVar2;
  ushort uVar3;
  BOOL BVar4;
  HWND__ *pHVar5;
  
  BVar4 = IsWindow((HWND)self->field_0x130);
{
}
  return;
}

// ==========================================================================
// PhotoPickerDialog__EnsureSimpleSelectionWindowCreated
// Address: 18003dce4   Size: 380 bytes
// Mangled: ?EnsureSimpleSelectionWindowCreated@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__EnsureSimpleSelectionWindowCreated(void) __ptr64 */

void __thiscall PhotoPickerDialog__EnsureSimpleSelectionWindowCreated(PhotoPickerDialog *self)

{
}

// ==========================================================================
// PhotoPickerDialog__GetModelessWorkRect
// Address: 18003df90   Size: 200 bytes
// Mangled: ?GetModelessWorkRect@PhotoPickerDialog@@UEAAJPEAUtagRECT@@PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoPickerDialog__GetModelessWorkRect(struct tagRECT *
   __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
PhotoPickerDialog__GetModelessWorkRect(PhotoPickerDialog *self,tagRECT *param_1,uint *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  undefined1 auStack_78[32];
  WINDOWPLACEMENT local_58;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if (param_1 == (tagRECT *)0x0) {
    uVar3 = 0x80004003;
  }
  else {
    BVar1 = IsWindow((HWND)self->field_0x70);
    if ((BVar1 == 0) || (*(char *)&self->field_0x25b8 != '\0')) {
      uVar3 = 0x8000ffff;
    }
    else {
      local_58.showCmd = 0;
      local_58.ptMinPosition.x = 0;
      local_58.length = 0x2c;
      local_58.flags = 0;
      local_58.ptMinPosition.y = 0;
      local_58.ptMaxPosition.x = 0;
      local_58.ptMaxPosition.y = 0;
      local_58.rcNormalPosition.left = 0;
      local_58.rcNormalPosition.top = 0;
      local_58.rcNormalPosition.right = 0;
      local_58.rcNormalPosition.bottom = 0;
      BVar1 = GetWindowPlacement((HWND)self->field_0x70,&local_58);
      if (BVar1 == 0) {
        DVar2 = GetLastError();
        uVar3 = DVar2 & 0xffff | 0x80070000;
      }
      else {
        param_1->left = local_58.rcNormalPosition.left;
        param_1->top = local_58.rcNormalPosition.top;
        param_1->right = local_58.rcNormalPosition.right;
        param_1->bottom = local_58.rcNormalPosition.bottom;
        *param_2 = local_58.showCmd;
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}

// ==========================================================================
// PhotoPickerDialog__GetNextWizardPage
// Address: 18003e060   Size: 58 bytes
// Mangled: ?GetNextWizardPage@PhotoPickerDialog@@AEAAHXZ
// ==========================================================================
/* private: int __cdecl PhotoPickerDialog__GetNextWizardPage(void) __ptr64 */

int __thiscall PhotoPickerDialog__GetNextWizardPage(PhotoPickerDialog *self)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(self->pad_0x2560 + 0x14);
  do {
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return -1;
    }
    bVar1 = IsWizardPageSupported(self,iVar2);
  } while (!bVar1);
  return iVar2;
}

// ==========================================================================
// PhotoPickerDialog__GetPanePlaceholderRect
// Address: 18003e0a4   Size: 184 bytes
// Mangled: ?GetPanePlaceholderRect@PhotoPickerDialog@@AEAAXPEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog__GetPanePlaceholderRect(struct tagRECT * __ptr64) __ptr64
    */

void __thiscall PhotoPickerDialog__GetPanePlaceholderRect(PhotoPickerDialog *self,tagRECT *param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined1 auStack_78[32];
  tagRECT *local_58;
  tagRECT local_40;
  tagRECT local_30;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_78;
  local_40.left = 0;
  local_40.top = 0;
  local_40.right = 0;
  local_40.bottom = 0;
  local_58 = param_1;
  BVar2 = GetClientRect((HWND)self->field_0x70,&local_40);
  if (BVar2 == 0) {
    Base__ThrowLastError();
  }
  local_30.left = 0;
  local_30.top = 0;
  local_30.right = 0;
  local_30.bottom = 0;
  UIBase__GetControlRectRelativeToParent
            ((HWND__ *)self->field_0x23f8,(HWND__ *)self->field_0x70,&local_30);
  PhotoAcquireFakeTaskDialogMessageMap__GetCommandBarRectInPixels
            ((PhotoAcquireFakeTaskDialogMessageMap *)&self->field_0x28,&local_20);
  iVar1 = *(int *)((longlong)&self->field_0x2590 + 4);
  param_1->left = local_40.left;
  param_1->top = local_30.bottom;
  param_1->right = local_40.right;
  param_1->bottom = local_20.top - iVar1;
  return;
}

// ==========================================================================
// PhotoPickerDialog__GetWindowHandle
// Address: 18003e1e0   Size: 21 bytes
// Mangled: ?GetWindowHandle@PhotoPickerDialog@@UEAAJPEAPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__GetWindowHandle(struct HWND__ * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoPickerDialog__GetWindowHandle(PhotoPickerDialog *self,HWND__ **param_1)

{
  if (param_1 == (HWND__ **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (HWND__ *)self->field_0x70;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__GetWindowSizeNeededToAccomodatePaneSize
// Address: 18003e200   Size: 240 bytes
// Mangled: ?GetWindowSizeNeededToAccomodatePaneSize@PhotoPickerDialog@@AEAAXAEBUtagSIZE@@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog__GetWindowSizeNeededToAccomodatePaneSize(struct tagSIZE
   const & __ptr64,struct tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerDialog__GetWindowSizeNeededToAccomodatePaneSize
          (PhotoPickerDialog *self,tagSIZE *param_1,tagSIZE *param_2)

{
  BOOL BVar1;
  DWORD dwExStyle;
  DWORD dwStyle;
  undefined1 auStack_68[32];
  tagRECT local_48;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  param_2->cx = 0;
  param_2->cy = 0;
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  BVar1 = GetClientRect((HWND)self->field_0x70,&local_38);
  if (BVar1 != 0) {
    dwExStyle = GetWindowLongW((HWND)self->field_0x70,-0x14);
    dwStyle = GetWindowLongW((HWND)self->field_0x70,-0x10);
    BVar1 = AdjustWindowRectEx(&local_38,dwStyle,0,dwExStyle);
    if (BVar1 != 0) {
      local_48.left = 0;
      local_48.top = 0;
      local_48.right = 0;
      local_48.bottom = 0;
      GetPanePlaceholderRect(self,&local_48);
      param_2->cx = ((param_1->cx - local_48.right) - local_38.left) + local_48.left +
                    local_38.right;
      param_2->cy = ((param_1->cy - local_48.bottom) - local_38.top) + local_48.top +
                    local_38.bottom;
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__GoToNextWizardPage
// Address: 18003e2f8   Size: 193 bytes
// Mangled: ?GoToNextWizardPage@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__GoToNextWizardPage(void) __ptr64 */

void __thiscall PhotoPickerDialog__GoToNextWizardPage(PhotoPickerDialog *self)

{
  int iVar1;
  int iVar2;
  _GUID *in_R8;
  PrivateAutoPerfTrace local_28;
  
  WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,0x10);
  iVar1 = *(int *)(self->pad_0x2560 + 0x14);
  EndCurrentPage(self);
  iVar2 = GetNextWizardPage(self);
  *(int *)(self->pad_0x2560 + 0x14) = iVar2;
  if ((iVar1 - 1U < 2) && (1 < iVar2 - 1U)) {
    EndSelection(self);
    if (*(int *)((longlong)&self->field_0x2578 + 4) == 0) {
      iVar2 = GetNextWizardPage(self);
      *(int *)(self->pad_0x2560 + 0x14) = iVar2;
    }
  }
  if (*(int *)(self->pad_0x2560 + 0x14) == -1) {
    EndWizard(self,1);
  }
  else {
    if ((1 < iVar1 - 1U) && (*(int *)(self->pad_0x2560 + 0x14) - 1U < 2)) {
      StartSelection(self);
    }
    StartCurrentPage(self);
  }
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_28);
  return;
}

// ==========================================================================
// PhotoPickerDialog__GoToPreviousWizardPage
// Address: 18003e3c0   Size: 204 bytes
// Mangled: ?GoToPreviousWizardPage@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__GoToPreviousWizardPage(void) __ptr64 */

void __thiscall PhotoPickerDialog__GoToPreviousWizardPage(PhotoPickerDialog *self)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  _GUID *in_R8;
  PrivateAutoPerfTrace local_28;
  
  WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,0x11);
  iVar1 = *(int *)(self->pad_0x2560 + 0x14);
  EndCurrentPage(self);
  iVar3 = *(int *)(self->pad_0x2560 + 0x14);
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      iVar3 = -1;
      break;
    }
    bVar2 = IsWizardPageSupported(self,iVar3);
  } while (!bVar2);
  *(int *)(self->pad_0x2560 + 0x14) = iVar3;
  if ((iVar1 - 1U < 2) && (1 < iVar3 - 1U)) {
    EndSelection(self);
  }
  if (*(int *)(self->pad_0x2560 + 0x14) == -1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  if ((1 < iVar1 - 1U) && (*(int *)(self->pad_0x2560 + 0x14) - 1U < 2)) {
    StartSelection(self);
  }
  StartCurrentPage(self);
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_28);
  return;
}

// ==========================================================================
// PhotoPickerDialog__Initialize
// Address: 18003e540   Size: 149 bytes
// Mangled: ?Initialize@PhotoPickerDialog@@UEAAJPEAUIPhotoPickerClientCallback@@PEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__Initialize(struct IPhotoPickerClientCallback *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoPickerDialog__Initialize
          (PhotoPickerDialog *self,IPhotoPickerClientCallback *param_1,ushort *param_2)

{
  undefined8 *puVar1;
  PhotoPickerThumbCache *this_00;
  long lVar2;
  PhotoPickerThumbCache *pPVar3;
  uint uVar4;
  IPhotoPickerClientCallback *pIVar5;
  
  if (param_1 == (IPhotoPickerClientCallback *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    puVar1 = &self->field_0xd8;
    if ((IPhotoPickerClientCallback *)*puVar1 != param_1) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
    }
    uVar4 = (uint)CONCAT71((int7)((ulonglong)param_1 >> 8),1);
    pPVar3 = BasePrivate__New(0x168,true);
    if (pPVar3 == (PhotoPickerThumbCache *)0x0) {
      pPVar3 = (PhotoPickerThumbCache *)0x0;
    }
    else {
      pIVar5 = (IPhotoPickerClientCallback *)*puVar1;
      pPVar3 = (PhotoPickerThumbCache *)PhotoPickerThumbCache__PhotoPickerThumbCache(pPVar3,pIVar5);
      uVar4 = (uint)pIVar5;
    }
    this_00 = (PhotoPickerThumbCache *)self->field_0xe0;
    if (this_00 != pPVar3) {
      if (this_00 != (PhotoPickerThumbCache *)0x0) {
        PhotoPickerThumbCache___scalar_deleting_destructor_(this_00,uVar4);
      }
      self->field_0xe0 = pPVar3;
    }
    self->field_0x25b0 = param_2;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog__IsDialogMessageModeless
// Address: 18003e6f0   Size: 119 bytes
// Mangled: ?IsDialogMessageModeless@PhotoPickerDialog@@UEAAJPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__IsDialogMessageModeless(struct tagMSG * __ptr64)
   __ptr64 */

long __thiscall PhotoPickerDialog__IsDialogMessageModeless(PhotoPickerDialog *self,tagMSG *param_1)

{
  uint uVar1;
  BOOL BVar2;
  
  if (param_1 == (tagMSG *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    BVar2 = IsWindow((HWND)self->field_0x70);
    if (BVar2 == 0) {
      uVar1 = 1;
    }
    else if (*(char *)&self->field_0x25b8 == '\0') {
      BVar2 = IsDialogMessageW((HWND)self->field_0x70,param_1);
      uVar1 = (uint)(BVar2 == 0);
    }
    else {
      uVar1 = 0x8000ffff;
    }
  }
  return uVar1;
}

// ==========================================================================
// PhotoPickerDialog__IsWizardPageSupported
// Address: 18003e7c0   Size: 199 bytes
// Mangled: ?IsWizardPageSupported@PhotoPickerDialog@@AEAA_NH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl PhotoPickerDialog__IsWizardPageSupported(int) __ptr64 */

bool __thiscall PhotoPickerDialog__IsWizardPageSupported(PhotoPickerDialog *self,int param_1)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  longlong *local_res18 [2];
  
  bVar3 = false;
  if (param_1 == 0) {
    pcVar2 = *(code **)(*(longlong *)self->field_0xd8 + 0x48);
LAB_18003e870:
    iVar1 = (*pcVar2)();
    bVar3 = iVar1 == 0;
  }
  else {
    if (param_1 == 1) {
      ATL__CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2__CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
                ((CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
                  *)local_res18,(IUnknown *)self->field_0xd8);
      if (local_res18[0] != (longlong *)0x0) {
        pcVar2 = *(code **)(*local_res18[0] + 0x18);
LAB_18003e84b:
        iVar1 = (*pcVar2)();
        if (iVar1 == 0) {
          bVar3 = true;
        }
      }
    }
    else {
      if (param_1 != 2) {
        if (param_1 != 3) {
          return false;
        }
        pcVar2 = *(code **)(*(longlong *)self->field_0xd8 + 0x80);
        goto LAB_18003e870;
      }
      ATL__CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2__CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
                ((CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
                  *)local_res18,(IUnknown *)self->field_0xd8);
      if ((*(char *)((longlong)&self->field_0x25a0 + 1) == '\0') &&
         (local_res18[0] != (longlong *)0x0)) {
        pcVar2 = *(code **)(*local_res18[0] + 0x20);
        goto LAB_18003e84b;
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_res18);
  }
  return bVar3;
}

// ==========================================================================
// PhotoPickerDialog__LayoutChildren
// Address: 18003e890   Size: 869 bytes
// Mangled: ?LayoutChildren@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog__LayoutChildren(void) __ptr64 */

void __thiscall PhotoPickerDialog__LayoutChildren(PhotoPickerDialog *self)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  LONG LVar5;
  LONG LVar6;
  LONG LVar7;
  bool bVar8;
  BOOL BVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStackY_b8[32];
  HDWP local_78;
  tagSIZE local_70;
  int local_68;
  int local_64;
  int local_60;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_b8;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  BVar9 = GetClientRect((HWND)self->field_0x70,&local_58);
  if (BVar9 == 0) {
    Base__ThrowLastError();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  BVar9 = IsRectEmpty(&local_58);
  if (BVar9 == 0) {
    local_78 = BeginDeferWindowPos(7);
    LVar5 = local_58.left;
    LVar6 = local_58.top;
    LVar7 = local_58.right;
    UIControls__StaticTextEx__EnsureSizeCalced((StaticTextEx *)&self->field_0x23f0);
    iVar10 = LVar5 + *(int *)&self->field_0x2588;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)self->field_0x23f8,(HWND__ *)0x0,iVar10,
               (LVar6 * 2) / 2,(LVar7 - iVar10) - *(int *)&self->field_0x2588,
               (int)((ulonglong)self->field_0x24a0 >> 0x20) +
               *(int *)((longlong)&self->field_0x2588 + 4) * 2,0x14);
    if ((HWND__ *)self->field_0xc0 != (HWND__ *)0x0) {
      LayoutPane(self,(DeferWindowPos *)&local_78,(HWND__ *)self->field_0xc0);
    }
    if (*(char *)&self->field_0x2538 == '\0') {
      CalculateButtonSizes(self);
    }
    local_70.cy = 0;
    local_70.cx = *(int *)&self->field_0x2590 * -3 +
                  (*(int *)&self->field_0x2588 + *(int *)((longlong)&self->field_0x2538 + 4)) * -2 +
                  (local_58.right - local_58.left);
    UIBase__GetSysLinkIdealSize((CLinkCtrlT__ATL_CWindow *)&self->field_0x24b8,&local_70);
    iVar1 = *(int *)&self->field_0x2540;
    iVar10 = iVar1;
    if (iVar1 < local_70.cy) {
      iVar10 = local_70.cy;
    }
    iVar10 = iVar10 + *(int *)&self->field_0x2598 * 2;
    *(int *)&self->field_0x60 = iVar10;
    LVar5 = local_58.left;
    LVar6 = local_58.bottom;
    iVar10 = local_58.bottom - iVar10;
    local_68 = ((iVar10 - iVar1) + local_58.bottom) / 2;
    iVar12 = local_58.right - *(int *)&self->field_0x2588;
    local_64 = *(int *)((longlong)&self->field_0x2538 + 4);
    iVar11 = iVar12 - local_64;
    local_60 = iVar11;
    bVar8 = PhotoPickerHelpers__IsWindowVisibleBitSet((HWND__ *)self->field_0x24c8);
    if (bVar8) {
      bVar8 = PhotoPickerHelpers__IsWindowVisibleBitSet((HWND__ *)self->field_0x24d0);
      if (bVar8) {
        iVar12 = iVar11 - *(int *)&self->field_0x2590;
        iVar11 = iVar12 - *(int *)((longlong)&self->field_0x2538 + 4);
      }
    }
    iVar2 = *(int *)((longlong)&self->field_0x2548 + 4);
    iVar3 = *(int *)&self->field_0x2590;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)self->field_0x24b8,(HWND__ *)0x1,
               LVar5 + *(int *)&self->field_0x2588,(LVar6 + (iVar10 - local_70.cy)) / 2,local_70.cx,
               local_70.cy,0x10);
    iVar10 = local_68;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)self->field_0x24c0,(HWND__ *)0x1,
               (iVar11 - iVar3) - iVar2,local_68,iVar2,iVar1,0x10);
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)self->field_0x24d0,(HWND__ *)0x1,iVar11,iVar10,
               iVar12 - iVar11,iVar1,0x10);
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)self->field_0x24c8,(HWND__ *)0x1,local_60,
               iVar10,local_64,iVar1,0x10);
    UIBase__DeferWindowPos__End((DeferWindowPos *)&local_78);
    RedrawWindow((HWND)self->field_0x70,(RECT *)0x0,(HRGN)0x0,0x81);
    InvalidateRect((HWND)self->field_0x70,(RECT *)0x0,1);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__LayoutPane
// Address: 18003ebfc   Size: 139 bytes
// Mangled: ?LayoutPane@PhotoPickerDialog@@AEAAXPEAVDeferWindowPos@UIBase@@PEAUHWND__@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__LayoutPane(class UIBase__DeferWindowPos * __ptr64,struct
   HWND__ * __ptr64) __ptr64 */

void __thiscall
PhotoPickerDialog__LayoutPane(PhotoPickerDialog *self,DeferWindowPos *param_1,HWND__ *param_2)

{
  uint uVar1;
  tagRECT local_18;
  
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  GetPanePlaceholderRect(self,&local_18);
  uVar1 = 0x11;
  if (((HWND__ *)self->field_0xa70 != (HWND__ *)0x0) &&
     (uVar1 = 0x11, (HWND__ *)self->field_0xa70 == param_2)) {
    uVar1 = 0x10;
  }
  UIBase__DeferWindowPos__DeferWndPos
            (param_1,param_2,(HWND__ *)0x0,local_18.left,local_18.top,local_18.right - local_18.left
             ,local_18.bottom - local_18.top,uVar1);
  return;
}

// ==========================================================================
// PhotoPickerDialog__LoadCustomSelectionWindowSize
// Address: 18003ec90   Size: 283 bytes
// Mangled: ?LoadCustomSelectionWindowSize@PhotoPickerDialog@@AEAAXPEAUtagSIZE@@PEA_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__LoadCustomSelectionWindowSize(struct tagSIZE *
   __ptr64,bool * __ptr64) __ptr64 */

void __thiscall
PhotoPickerDialog__LoadCustomSelectionWindowSize
          (PhotoPickerDialog *self,tagSIZE *param_1,bool *param_2)

{
  tagSIZE tVar1;
  uint uVar2;
  long lVar3;
  ulong local_res10 [2];
  ulong local_res18 [2];
  ulong local_res20 [2];
  tagSIZE local_58;
  tagSIZE local_50;
  CRegKey local_48;
  
  param_1->cx = 0;
  param_1->cy = 0;
  *param_2 = false;
  GhidraArrFill((void *)&(local_48.pad_0x0), (undefined8)0x0, 8);
  local_48.field_0x8 = 0;
  local_48.field_0x10 = 0;
  uVar2 = ATL__CRegKey__Open(&local_48,(HKEY__ *)0xffffffff80000001,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                             0x20019);
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  if (-1 < (int)uVar2) {
    local_res10[0] = 0;
    local_res18[0] = 0;
    lVar3 = ATL__CRegKey__QueryDWORDValue
                      (&local_48,(ushort *)L"PhotoPickerCustSelectWindowWidth",local_res10);
    if (lVar3 == 0) {
      lVar3 = ATL__CRegKey__QueryDWORDValue
                        (&local_48,(ushort *)L"PhotoPickerCustSelectWindowHeight",local_res18);
      if (lVar3 == 0) {
        local_50.cx = local_res10[0];
        local_50.cy = local_res18[0];
        local_58.cx = 0;
        local_58.cy = 0;
        GetWindowSizeNeededToAccomodatePaneSize(self,&local_50,&local_58);
        if ((-1 < local_58.cx) && (399 < local_58.cy)) {
          tVar1.cy = local_50.cy;
          tVar1.cx = local_50.cx;
          *param_1 = tVar1;
        }
      }
    }
    local_res20[0] = 0;
    lVar3 = ATL__CRegKey__QueryDWORDValue
                      (&local_48,(ushort *)L"PhotoPickerCustSelectMaximized",local_res20);
    if (lVar3 == 0) {
      *param_2 = local_res20[0] != 0;
    }
  }
  if ((param_1->cx == 0) || (param_1->cy == 0)) {
    param_1->cx = 0x2d0;
    param_1->cy = 0x1cc;
  }
  ATL__CRegKey__Close(&local_48);
  return;
}

// ==========================================================================
// PhotoPickerDialog__OnActionButton
// Address: 18003eeb4   Size: 182 bytes
// Mangled: ?OnActionButton@PhotoPickerDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoPickerDialog__OnActionButton(unsigned short,unsigned short,struct
   HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog__OnActionButton
          (PhotoPickerDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  undefined8 *puVar3;
  HWND__ *local_res20;
  
  local_res20 = param_3;
  puVar3 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x70,(int)&local_res20);
  BVar1 = IsWindowEnabled((HWND)*puVar3);
  if (BVar1 != 0) {
    local_res20 = (HWND__ *)0x0;
    (*(code *)**(undefined8 **)self->field_0xd8)
              ((undefined8 *)self->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
               &local_res20);
    if (local_res20 == (HWND__ *)0x0) {
      GoToNextWizardPage(self);
    }
    else {
      iVar2 = (**(code **)(*(longlong *)local_res20 + 0x50))(local_res20,self->field_0x70);
      if (iVar2 == 0) {
        GoToNextWizardPage(self);
      }
      else if (iVar2 < 0) {
        EndWizard(self,iVar2);
      }
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnAllowCustomSelect
// Address: 18003ef74   Size: 158 bytes
// Mangled: ?OnAllowCustomSelect@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog__OnAllowCustomSelect(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog__OnAllowCustomSelect
          (PhotoPickerDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  long lVar1;
  ulong in_stack_ffffffffffffffa8;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffffb8;
  ulong *in_stack_ffffffffffffffc0;
  CRegKey local_28;
  
  *(bool *)((longlong)&self->field_0x25a0 + 1) = param_3 == 0;
  if (0 < *(int *)&self->field_0x2580) {
    GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
    local_28.field_0x8 = 0;
    local_28.field_0x10 = 0;
    lVar1 = ATL__CRegKey__Create
                      (&local_28,(HKEY__ *)0xffffffff80000001,
                       (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                       (ushort *)param_3,in_stack_ffffffffffffffa8,0x20006,in_stack_ffffffffffffffb8
                       ,in_stack_ffffffffffffffc0);
    if (lVar1 == 0) {
      ATL__CRegKey__SetDWORDValue
                (&local_28,(ushort *)L"PhotoPickerDefaultToCustom",(uint)(param_3 != 0));
    }
    ATL__CRegKey__Close(&local_28);
  }
  UpdateActionButtonText(self);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnBackButton
// Address: 18003f01c   Size: 19 bytes
// Mangled: ?OnBackButton@PhotoPickerDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog__OnBackButton(unsigned short,unsigned short,struct
   HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog__OnBackButton
          (PhotoPickerDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  GoToPreviousWizardPage(self);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnCancelButton
// Address: 18003f038   Size: 30 bytes
// Mangled: ?OnCancelButton@PhotoPickerDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog__OnCancelButton(unsigned short,unsigned short,struct
   HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog__OnCancelButton
          (PhotoPickerDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  if (0 < *(int *)&self->field_0xb0) {
    AttemptCancelWizard(self,0);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnChangeCopyProgressString
// Address: 18003f060   Size: 39 bytes
// Mangled: ?OnChangeCopyProgressString@PhotoPickerDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnChangeCopyProgressString(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
PhotoPickerDialog__OnChangeCopyProgressString(PhotoPickerDialog *self,ushort *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x2508 == '\0') {
    PhotoPickerProgressWindow__SetProgressDescription
              ((PhotoPickerProgressWindow *)&self->field_0xc8,param_1);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7fff0001;
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog__OnClientAbort
// Address: 18003f090   Size: 28 bytes
// Mangled: ?OnClientAbort@PhotoPickerDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnClientAbort(void) __ptr64 */

long __thiscall PhotoPickerDialog__OnClientAbort(PhotoPickerDialog *self)

{
  EndWizard((PhotoPickerDialog *)&self[-1].field_0x25d0,2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnClose
// Address: 18003f0b8   Size: 42 bytes
// Mangled: ?OnClose@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog__OnClose(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog__OnClose
          (PhotoPickerDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  if (*(int *)&self->field_0xb0 < 2) {
    EndWizard(self,2);
  }
  else {
    AttemptCancelWizard(self,0);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnColorChange
// Address: 18003f0ec   Size: 98 bytes
// Mangled: ?OnColorChange@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog__OnColorChange(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog__OnColorChange
          (PhotoPickerDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong local_res10 [2];
  ulong local_res18 [2];
  ulong local_res20 [2];
  
  local_res10[0] = 0;
  bVar1 = UIBase__IsHighContrastOn();
  if (bVar1) {
    uVar2 = GdipUtil__GetSysGdiplusColor(8,0xff);
  }
  else {
    GetTaskDialogColors((HWND__ *)self->field_0x70,local_res18,local_res20,local_res10);
    uVar2 = local_res10[0];
  }
  UIControls__StaticTextEx__SetTextColor((StaticTextEx *)&self->field_0x23f0,uVar2);
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnCopyCompleted
// Address: 18003f160   Size: 23 bytes
// Mangled: ?OnCopyCompleted@PhotoPickerDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnCopyCompleted(void) __ptr64 */

long __thiscall PhotoPickerDialog__OnCopyCompleted(PhotoPickerDialog *self)

{
  GoToNextWizardPage((PhotoPickerDialog *)&self[-1].field_0x25b8);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnEnumerationCompleted
// Address: 18003f190   Size: 23 bytes
// Mangled: ?OnEnumerationCompleted@PhotoPickerDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnEnumerationCompleted(void) __ptr64 */

long __thiscall PhotoPickerDialog__OnEnumerationCompleted(PhotoPickerDialog *self)

{
  GoToNextWizardPage((PhotoPickerDialog *)&self[-1].field_0x25c8);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnEventDeleted
// Address: 18003f1c0   Size: 30 bytes
// Mangled: ?OnEventDeleted@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnEventDeleted(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog__OnEventDeleted(PhotoPickerDialog *self,ulong param_1)

{
  PhotoPickerThumbCache__InvalidateCookie
            ((PhotoPickerThumbCache *)self->field_0xc8,
             (CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
              *)&((PhotoPickerThumbCache *)self->field_0xc8)->field_0x78,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnFinalMessage
// Address: 18003f1f0   Size: 74 bytes
// Mangled: ?OnFinalMessage@PhotoPickerDialog@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PhotoPickerDialog__OnFinalMessage(struct HWND__ * __ptr64) __ptr64
    */

void __thiscall PhotoPickerDialog__OnFinalMessage(PhotoPickerDialog *self,HWND__ *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined8 *puVar3;
  
  puVar3 = &self->field_0x50;
  puVar2 = (uint *)&self->field_0x38;
  if (puVar3 == (undefined8 *)0x0) {
    puVar2 = (uint *)&DAT_000000a0;
  }
  *puVar2 = *puVar2 | 0x80000000;
  iVar1 = 1;
  LOCK();
  if (*(int *)puVar3 == 1) {
    *(undefined4 *)puVar3 = 0;
  }
  else {
    iVar1 = *(int *)puVar3;
  }
  UNLOCK();
  if (iVar1 != 0) {
    (**(code **)(*(longlong *)
                  (-(ulonglong)(puVar3 != (undefined8 *)0x0) &
                  (ulonglong)(self[-1].pad_0x2560 + 0x10)) + 0x10))();
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__OnHideLookingIn
// Address: 18003f250   Size: 28 bytes
// Mangled: ?OnHideLookingIn@PhotoPickerDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnHideLookingIn(void) __ptr64 */

long __thiscall PhotoPickerDialog__OnHideLookingIn(PhotoPickerDialog *self)

{
  PhotoPickerProgressWindow__SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&self->field_0xd8,0,(ushort *)0x0);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnInitDialog
// Address: 18003f274   Size: 2481 bytes
// Mangled: ?OnInitDialog@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoPickerDialog__OnInitDialog(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog__OnInitDialog
          (PhotoPickerDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
}

// ==========================================================================
// PhotoPickerDialog__OnItemCopy
// Address: 18003fc40   Size: 23 bytes
// Mangled: ?OnItemCopy@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnItemCopy(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog__OnItemCopy(PhotoPickerDialog *self,ulong param_1)

{
  UpdateCopyProgress((PhotoPickerDialog *)&self[-1].field_0x25b8,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnItemDeleteSourceCompleted
// Address: 18003fc70   Size: 49 bytes
// Mangled: ?OnItemDeleteSourceCompleted@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnItemDeleteSourceCompleted(unsigned long)
   __ptr64 */

long __thiscall
PhotoPickerDialog__OnItemDeleteSourceCompleted(PhotoPickerDialog *self,ulong param_1)

{
  *(int *)&self->field_0x2558 = *(int *)&self->field_0x2558 + 1;
  PhotoPickerProgressWindow__SetPercentComplete
            ((PhotoPickerProgressWindow *)&self->field_0xc8,
             (uint)(*(int *)&self->field_0x2558 * 100) /
             *(uint *)((longlong)&self->field_0x2558 + 4));
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnItemCopyUpdate
// Address: 18003fcb0   Size: 45 bytes
// Mangled: ?OnItemCopyUpdate@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnItemCopyUpdate(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog__OnItemCopyUpdate(PhotoPickerDialog *self,ulong param_1)

{
  PhotoPickerProgressWindow__SetPercentComplete
            ((PhotoPickerProgressWindow *)&self->field_0xc8,
             (*(int *)&self->field_0x2558 * 100 + param_1) /
             *(uint *)((longlong)&self->field_0x2558 + 4));
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnItemDeleteSource
// Address: 18003fcf0   Size: 118 bytes
// Mangled: ?OnItemDeleteSource@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnItemDeleteSource(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog__OnItemDeleteSource(PhotoPickerDialog *self,ulong param_1)

{
  CSimpleStringT__unsigned_short_0 *pCVar1;
  longlong local_res8;
  
  if (*(char *)&self->field_0x2580 == '\0') {
    pCVar1 = (CSimpleStringT__unsigned_short_0 *)
             Base__ResourceString__ResourceString((ResourceString *)&local_res8,0x6f);
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)&self->field_0x2510,pCVar1);
    ATL__CStringData__Release((CStringData *)(local_res8 + -0x18));
    *(undefined1 *)&self->field_0x2580 = 1;
    *(undefined4 *)((longlong)&self->field_0x2578 + 4) = 0xffffffff;
    *(undefined4 *)&self->field_0x2558 = 0;
  }
  UpdateCopyProgress((PhotoPickerDialog *)&self[-1].field_0x25b8,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnItemEnumerationCompleted
// Address: 18003fd80   Size: 77 bytes
// Mangled: ?OnItemEnumerationCompleted@PhotoPickerDialog@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnItemEnumerationCompleted(unsigned int) __ptr64
    */

long __thiscall PhotoPickerDialog__OnItemEnumerationCompleted(PhotoPickerDialog *self,uint param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong local_res8 [4];
  
  uVar2 = 0x4f7;
  if (param_1 < 2) {
    uVar2 = 0x4a1;
  }
  puVar1 = (undefined8 *)
           Base__ResourceStringFormat__ResourceStringFormat
                     ((ResourceStringFormat *)local_res8,uVar2);
  PhotoPickerProgressWindow__SetProgressDescription
            ((PhotoPickerProgressWindow *)&self->field_0xd8,(ushort *)*puVar1);
  ATL__CStringData__Release((CStringData *)(local_res8[0] + -0x18));
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnItemThumbnailUpdated
// Address: 18003fde0   Size: 156 bytes
// Mangled: ?OnItemThumbnailUpdated@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnItemThumbnailUpdated(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog__OnItemThumbnailUpdated(PhotoPickerDialog *self,ulong param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)self->field_0xa58);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible((HWND)self->field_0xa58);
    if (BVar1 != 0) {
      PhotoPickerListView__InvalidateItem((PhotoPickerListView *)&self->field_0xab0,param_1);
    }
  }
  BVar1 = IsWindow((HWND)self->field_0x4e8);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible((HWND)self->field_0x4e8);
    if ((BVar1 != 0) &&
       ((param_1 == *(ulong *)&self->field_0x9a0 ||
        (param_1 == *(ulong *)((longlong)&self->field_0x9a0 + 4))))) {
      PhotoPickerItemThumbView__InvalidateThumbnail((PhotoPickerItemThumbView *)&self->field_0x930);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnNumberOfItemsChanged
// Address: 18003fe90   Size: 64 bytes
// Mangled: ?OnNumberOfItemsChanged@PhotoPickerDialog@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnNumberOfItemsChanged(unsigned int) __ptr64 */

long __thiscall PhotoPickerDialog__OnNumberOfItemsChanged(PhotoPickerDialog *self,uint param_1)

{
  *(uint *)((longlong)&self->field_0x2558 + 4) = param_1;
  UpdateCopyProgressText((PhotoPickerDialog *)&self[-1].field_0x25b8);
  PhotoPickerProgressWindow__SetPercentComplete
            ((PhotoPickerProgressWindow *)&self->field_0xc8,
             (uint)(*(int *)&self->field_0x2558 * 100) /
             *(uint *)((longlong)&self->field_0x2558 + 4));
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnSetCurrentFolder
// Address: 18003fee0   Size: 31 bytes
// Mangled: ?OnSetCurrentFolder@PhotoPickerDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnSetCurrentFolder(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall PhotoPickerDialog__OnSetCurrentFolder(PhotoPickerDialog *self,ushort *param_1)

{
  PhotoPickerProgressWindow__SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&self->field_0xd8,1,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnSetEnumerationPercent
// Address: 18003ff10   Size: 23 bytes
// Mangled: ?OnSetEnumerationPercent@PhotoPickerDialog@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__OnSetEnumerationPercent(unsigned int) __ptr64 */

long __thiscall PhotoPickerDialog__OnSetEnumerationPercent(PhotoPickerDialog *self,uint param_1)

{
  PhotoPickerProgressWindow__SetPercentComplete
            ((PhotoPickerProgressWindow *)&self->field_0xd8,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnShowSettings
// Address: 18003ff30   Size: 130 bytes
// Mangled: ?OnShowSettings@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoPickerDialog__OnShowSettings(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog__OnShowSettings
          (PhotoPickerDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  undefined4 local_res10 [4];
  longlong *local_res20;
  
  local_res10[0] = 0;
  local_res20 = (longlong *)0x0;
  iVar1 = (*(code *)**(undefined8 **)self->field_0xd8)
                    ((undefined8 *)self->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
                     &local_res20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  iVar1 = (**(code **)(*local_res20 + 0x48))(local_res20,self->field_0x70,local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__OnSize
// Address: 18003ffc4   Size: 19 bytes
// Mangled: ?OnSize@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog__OnSize(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog__OnSize
          (PhotoPickerDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LayoutChildren(self);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog__ProcessWindowMessage
// Address: 180040080   Size: 952 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerDialog@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl PhotoPickerDialog__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerDialog__ProcessWindowMessage
          (PhotoPickerDialog *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  BOOL BVar5;
  UINT UVar6;
  int iVar7;
  uint *puVar8;
  __int64 _Var9;
  ushort uVar10;
  uint uVar11;
  HWND__ *pHVar12;
  PhotoPickerDialog *pPVar13;
  ushort uVar14;
  undefined4 in_register_00000084;
  __uint64 _Var15;
  uint uVar16;
  HWND__ *pHVar17;
  short sVar18;
  uint *in_stack_ffffffffffffff98;
  uint local_48 [4];
  
  _Var15 = CONCAT44(in_register_00000084,param_2);
  pHVar17 = (HWND__ *)0x1;
  local_48[0] = 1;
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 1) {
    puVar8 = (uint *)&self->field_0x48;
    if (&self->field_0x50 == (undefined8 *)0x0) {
      puVar8 = (uint *)&DAT_000000b0;
    }
    pHVar12 = param_1;
    if (*puVar8 != 0) {
      pHVar12 = (HWND__ *)(ulonglong)*puVar8;
      Base__SuspendDestructionForWindow__PhotoPickerDialog__EnsureReferenceCountIncremented
                ((SuspendDestructionForWindow__PhotoPickerDialog *)&self->field_0x50,*puVar8);
    }
    *param_5 = 0;
LAB_1800400f0:
    pPVar13 = (PhotoPickerDialog *)(self[-1].pad_0x2560 + 0x10);
    uVar16 = (uint)pHVar17;
    uVar11 = (uint)pHVar12;
    if (param_2 == 0x10) {
      local_48[0] = uVar16;
      _Var9 = OnClose(pPVar13,uVar11,_Var15,(__int64)pHVar17,(int *)in_stack_ffffffffffffff98);
      goto LAB_1800401da;
    }
    if (param_2 == 5) {
      local_48[0] = uVar16;
      _Var9 = OnSize(pPVar13,uVar11,_Var15,(__int64)pHVar17,(int *)in_stack_ffffffffffffff98);
      goto LAB_1800401da;
    }
    if (param_2 == 0x24) {
      if ((param_4 != 0) && (*(char *)((longlong)&self->field_0x2538 + 2) != '\0')) {
        iVar7 = *(int *)((longlong)&self->field_0x2518 + 4);
        iVar4 = 0;
        if (-1 < iVar7) {
          iVar4 = iVar7;
        }
        *(int *)(param_4 + 0x18) = iVar4;
        *(undefined4 *)(param_4 + 0x1c) = 400;
      }
      *param_5 = 0;
      return uVar16;
    }
    if ((param_2 == 0x15) || (param_2 == 0x31a)) {
      in_stack_ffffffffffffff98 = local_48;
      local_48[0] = uVar16;
      _Var9 = OnColorChange(pPVar13,uVar11,_Var15,(__int64)pHVar17,(int *)in_stack_ffffffffffffff98)
      ;
      goto LAB_1800401da;
    }
    if (param_2 == 0x901) {
      local_48[0] = uVar16;
      _Var9 = OnShowSettings(pPVar13,uVar11,_Var15,(__int64)pHVar17,(int *)in_stack_ffffffffffffff98
                            );
      goto LAB_1800401da;
    }
    if (param_2 == 0x902) {
      local_48[0] = uVar16;
      _Var9 = OnAllowCustomSelect(pPVar13,uVar11,_Var15,param_4,(int *)in_stack_ffffffffffffff98);
      goto LAB_1800401da;
    }
    if (param_2 != 0x903) goto LAB_1800401ec;
    plVar1 = (longlong *)self->field_0x70;
    pcVar2 = *(code **)(*plVar1 + 0xc0);
    local_48[0] = uVar16;
    bVar3 = PhotoPickerHelpers__IsWindowVisibleBitSet((HWND__ *)self->field_0x128);
    if (bVar3) {
      UVar6 = IsDlgButtonChecked((HWND)self->field_0xc8,0x42e);
      bVar3 = UVar6 == 1;
    }
    else {
      bVar3 = false;
    }
    (*pcVar2)(plVar1,bVar3);
    *param_5 = 0;
  }
  else {
    pHVar12 = (HWND__ *)0x110;
    if (param_2 != 0x110) goto LAB_1800400f0;
    in_stack_ffffffffffffff98 = local_48;
    _Var15 = param_3;
    _Var9 = OnInitDialog((PhotoPickerDialog *)(self[-1].pad_0x2560 + 0x10),0x110,param_3,param_4,
                         (int *)in_stack_ffffffffffffff98);
LAB_1800401da:
    *param_5 = _Var9;
    if (local_48[0] != 0) {
      return 1;
    }
    pHVar17 = (HWND__ *)0x1;
LAB_1800401ec:
    uVar14 = (ushort)_Var15;
    pPVar13 = (PhotoPickerDialog *)(self[-1].pad_0x2560 + 0x10);
    uVar11 = (uint)pHVar17;
    if (param_2 == 0x904) {
      local_48[0] = uVar11;
      BVar5 = IsWindowVisible((HWND)self->field_0x2468);
      if (BVar5 != 0) {
        BVar5 = IsWindowEnabled((HWND)self->field_0x2468);
        if ((uint)(BVar5 != 0) != (uint)(param_4 != 0)) {
          EnableWindow((HWND)self->field_0x2468,(uint)(param_4 != 0));
        }
      }
    }
    else {
      if (param_2 == 0x111) {
        sVar18 = (short)param_3;
        uVar10 = (ushort)pHVar12;
        if (sVar18 == 0x45d) {
          local_48[0] = uVar11;
          _Var9 = OnBackButton(pPVar13,uVar10,uVar14,pHVar17,(int *)in_stack_ffffffffffffff98);
LAB_18004031c:
          *param_5 = _Var9;
          if (local_48[0] != 0) {
            return 1;
          }
LAB_180040328:
          if ((sVar18 != 1) && (sVar18 != 0x45f)) goto LAB_1800402cc;
          local_48[0] = 1;
          _Var9 = OnActionButton(pPVar13,1,uVar14,pHVar17,(int *)in_stack_ffffffffffffff98);
        }
        else {
          if (sVar18 == 2) {
            local_48[0] = uVar11;
            _Var9 = OnCancelButton(pPVar13,uVar10,uVar14,pHVar17,(int *)in_stack_ffffffffffffff98);
            goto LAB_18004031c;
          }
          if (sVar18 != 0x45e) goto LAB_180040328;
          local_48[0] = uVar11;
          _Var9 = OnCancelButton(pPVar13,uVar10,uVar14,pHVar17,(int *)in_stack_ffffffffffffff98);
        }
        *param_5 = _Var9;
        goto joined_r0x0001800402c2;
      }
      if ((param_2 != 0x4e) || (*(longlong *)(param_4 + 8) != 0x45c)) goto LAB_1800402cc;
      if (*(int *)(param_4 + 0x10) == -2) {
        local_48[0] = uVar11;
        PostMessageW((HWND)self->field_0x8,0x901,0,0);
        *param_5 = 0;
        if (local_48[0] != 0) {
          return 1;
        }
      }
      if ((*(longlong *)(param_4 + 8) != 0x45c) || (*(int *)(param_4 + 0x10) != -4))
      goto LAB_1800402cc;
      local_48[0] = 1;
      PostMessageW((HWND)self->field_0x8,0x901,0,0);
    }
    *param_5 = 0;
  }
joined_r0x0001800402c2:
  if (local_48[0] != 0) {
    return 1;
  }
LAB_1800402cc:
  iVar7 = PhotoAcquireFakeTaskDialog__UserInputDialog__ProcessWindowMessage
                    ((PhotoAcquireFakeTaskDialog__UserInputDialog *)self,param_1,param_2,param_3,
                     param_4,param_5,0);
  return (uint)(iVar7 != 0);
}

// ==========================================================================
// PhotoPickerDialog__SaveCustomSelectionWindowSize
// Address: 18004061c   Size: 150 bytes
// Mangled: ?SaveCustomSelectionWindowSize@PhotoPickerDialog@@AEBAXAEBUtagSIZE@@_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__SaveCustomSelectionWindowSize(struct tagSIZE const &
   __ptr64,bool)const __ptr64 */

void __thiscall
PhotoPickerDialog__SaveCustomSelectionWindowSize
          (PhotoPickerDialog *self,tagSIZE *param_1,bool param_2)

{
  long lVar1;
  ushort *in_R9;
  ulong in_stack_ffffffffffffffb8;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffffc8;
  ulong *in_stack_ffffffffffffffd0;
  CRegKey local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  lVar1 = ATL__CRegKey__Create
                    (&local_28,(HKEY__ *)0xffffffff80000001,
                     (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                     in_R9,in_stack_ffffffffffffffb8,0x20006,in_stack_ffffffffffffffc8,
                     in_stack_ffffffffffffffd0);
  if (lVar1 == 0) {
    ATL__CRegKey__SetDWORDValue(&local_28,(ushort *)L"PhotoPickerCustSelectWindowWidth",param_1->cx)
    ;
    ATL__CRegKey__SetDWORDValue
              (&local_28,(ushort *)L"PhotoPickerCustSelectWindowHeight",param_1->cy);
    ATL__CRegKey__SetDWORDValue(&local_28,(ushort *)L"PhotoPickerCustSelectMaximized",(uint)param_2)
    ;
  }
  ATL__CRegKey__Close(&local_28);
  return;
}

// ==========================================================================
// PhotoPickerDialog__ShowAndEnableControl
// Address: 180040758   Size: 199 bytes
// Mangled: ?ShowAndEnableControl@PhotoPickerDialog@@AEAAXH_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__ShowAndEnableControl(int,bool) __ptr64 */

void __thiscall
PhotoPickerDialog__ShowAndEnableControl(PhotoPickerDialog *self,int param_1,bool param_2)

{
  undefined8 *puVar1;
  HWND pHVar2;
  HWND pHVar3;
  undefined8 *puVar4;
  undefined8 local_res8;
  
  puVar4 = &self->field_0x70;
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar4,(int)local_res8);
  pHVar3 = (HWND)*puVar1;
  if (!param_2) {
    pHVar2 = GetFocus();
    if (pHVar2 == pHVar3) {
      pHVar3 = GetNextDlgTabItem((HWND)*puVar4,pHVar3,0);
      SetFocus(pHVar3);
    }
  }
  puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar4,(int)local_res8);
  EnableWindow((HWND)*puVar1,(uint)param_2);
  puVar4 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar4,(int)local_res8);
  ShowWindow((HWND)*puVar4,-(uint)param_2 & 5);
  return;
}

// ==========================================================================
// PhotoPickerDialog__ShowModeless
// Address: 180040830   Size: 82 bytes
// Mangled: ?ShowModeless@PhotoPickerDialog@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog__ShowModeless(int) __ptr64 */

long __thiscall PhotoPickerDialog__ShowModeless(PhotoPickerDialog *self,int param_1)

{
  BOOL BVar1;
  long lVar2;
  
  BVar1 = IsWindow((HWND)self->field_0x70);
  if ((BVar1 == 0) || (*(char *)&self->field_0x25b8 != '\0')) {
    lVar2 = -0x7fff0001;
  }
  else {
    ShowWindow((HWND)self->field_0x70,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog__StartCopyProgress
// Address: 18004088c   Size: 751 bytes
// Mangled: ?StartCopyProgress@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x000180040af5) */
/* WARNING: Removing unreachable block (ram,0x000180040b27) */
/* private: void __cdecl PhotoPickerDialog__StartCopyProgress(void) __ptr64 */

void __thiscall PhotoPickerDialog__StartCopyProgress(PhotoPickerDialog *self)

{
  undefined8 *this_00;
  undefined8 *this_01;
  int iVar1;
  CSimpleStringT__unsigned_short_0 *pCVar2;
  CAtlStringMgr *pCVar3;
  LPCWSTR local_res10;
  BSTR local_res18;
  BSTR local_res20;
  ushort *local_38 [3];
  
  iVar1 = (**(code **)(*(longlong *)self->field_0xd8 + 0xa8))
                    ((longlong *)self->field_0xd8,
                     -(ulonglong)(self != (PhotoPickerDialog *)0x0) & (ulonglong)&self->field_0x20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  EnsureProgressWindowCreated(self);
  (**(code **)(*(longlong *)self->field_0xd8 + 0x88))();
  this_00 = &self->field_0xe8;
  PhotoPickerProgressWindow__ShowThumbnailArea((PhotoPickerProgressWindow *)this_00,true);
  *(undefined4 *)((longlong)&self->field_0x2598 + 4) = 0xffffffff;
  ShowAndEnableControl(self,0x489,true);
  ShowAndEnableControl(self,0x45c,false);
  ShowAndEnableControl(self,0x45e,true);
  ShowAndEnableControl(self,0x45d,false);
  ShowAndEnableControl(self,0x45f,false);
  local_res10 = (LPCWSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)self->field_0xd8 + 0x98))
                    ((longlong *)self->field_0xd8,&local_res10);
  if (iVar1 < 0) {
    ATL__CComBSTR__operator_assign((CComBSTR *)&local_res10,(ushort *)L"");
  }
  SetDlgItemTextW((HWND)self->field_0x70,0x48a,local_res10);
  local_res20 = (BSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)self->field_0xd8 + 0x90))();
  if (-1 < iVar1) {
    PhotoPickerProgressWindow__SetProgressCaption
              ((PhotoPickerProgressWindow *)this_00,(ushort *)local_res20);
  }
  *(undefined1 *)&self->field_0x2528 = 1;
  local_res18 = (BSTR)0x0;
  this_01 = &self->field_0x2530;
  iVar1 = (**(code **)(*(longlong *)self->field_0xd8 + 0xa0))
                    ((longlong *)self->field_0xd8,&local_res18);
  if (iVar1 < 0) {
    pCVar2 = (CSimpleStringT__unsigned_short_0 *)
             Base__ResourceString__ResourceString((ResourceString *)local_38,0x66);
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)this_01,pCVar2);
    ATL__CStringData__Release((CStringData *)(local_38[0] + -0xc));
  }
  else {
    Base__String__operator_assign((String *)this_01,(ushort *)local_res18);
  }
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)local_38,(IAtlStringMgr *)pCVar3);
  if (*(int *)((ushort *)*this_01 + -8) != 0) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                    *)local_38,(ushort *)*this_01,1);
  }
  PhotoPickerProgressWindow__SetProgressDescription
            ((PhotoPickerProgressWindow *)this_00,local_38[0]);
  ATL__CStringData__Release((CStringData *)(local_38[0] + -0xc));
  SysFreeString(local_res18);
  PhotoPickerProgressWindow__SetPercentComplete
            ((PhotoPickerProgressWindow *)this_00,
             (uint)(*(int *)&self->field_0x2578 * 100) /
             *(uint *)((longlong)&self->field_0x2578 + 4));
  ActivatePane(self,(HWND__ *)self->field_0x130);
  SysFreeString(local_res20);
  SysFreeString(local_res10);
  return;
}

// ==========================================================================
// PhotoPickerDialog__StartCurrentPage
// Address: 180040b88   Size: 66 bytes
// Mangled: ?StartCurrentPage@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__StartCurrentPage(void) __ptr64 */

void __thiscall PhotoPickerDialog__StartCurrentPage(PhotoPickerDialog *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self->pad_0x2560 + 0x14);
  if (iVar1 == 0) {
    StartEnumerationProgress(self);
  }
  else {
    if (iVar1 == 1) {
      StartSimpleSelection(self);
      return;
    }
    if (iVar1 == 2) {
      StartCustomSelection(self);
      return;
    }
    if (iVar1 == 3) {
      StartCopyProgress(self);
      return;
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__StartCustomSelection
// Address: 180040bd4   Size: 496 bytes
// Mangled: ?StartCustomSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog__StartCustomSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog__StartCustomSelection(PhotoPickerDialog *self)

{
  undefined8 *this_00;
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  uint in_R9D;
  uint uVar4;
  bool local_res8 [8];
  longlong *local_res10;
  LPCWSTR local_res18;
  tagSIZE local_res20;
  
  this_00 = &self->field_0x70;
  ATL__CWindow__ModifyStyle((CWindow *)this_00,0,0x2050000,in_R9D);
  local_res20.cx = 0;
  local_res20.cy = 0;
  local_res8[0] = false;
  LoadCustomSelectionWindowSize(self,&local_res20,local_res8);
  EnsureCustomSelectionWindowCreated(self);
  uVar4 = 0;
  SetWindowPos((HWND)self->field_0xa70,(HWND)0x0,0,0,local_res20.cx,local_res20.cy,0x16);
  ATL__CWindow__ModifyStyle((CWindow *)&self->field_0x24d0,1,0,uVar4);
  local_res18 = (LPCWSTR)0x0;
  local_res10 = (longlong *)0x0;
  iVar2 = (*(code *)**(undefined8 **)self->field_0xd8)
                    ((undefined8 *)self->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
                     &local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  iVar2 = (**(code **)(*local_res10 + 0x28))(local_res10,&local_res18);
  if (iVar2 < 0) {
    ATL__CComBSTR__operator_assign((CComBSTR *)&local_res18,(ushort *)L"");
  }
  SetDlgItemTextW((HWND)*this_00,0x48a,local_res18);
  BVar3 = SetWindowTextW((HWND)self->field_0x24d0,(LPCWSTR)self->field_0x2520);
  if (BVar3 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  ShowAndEnableControl(self,0x489,false);
  ShowAndEnableControl(self,0x45c,true);
  iVar2 = (**(code **)(*local_res10 + 0x18))();
  ShowAndEnableControl(self,0x45e,iVar2 != 0);
  iVar2 = (**(code **)(*local_res10 + 0x18))();
  ShowAndEnableControl(self,0x45d,iVar2 == 0);
  ShowAndEnableControl(self,0x45f,true);
  *(undefined1 *)((longlong)&self->field_0x25a0 + 2) = 1;
  if (local_res8[0] != false) {
    ShowWindow((HWND)*this_00,3);
  }
  ActivatePane(self,(HWND__ *)self->field_0xa70);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
  SysFreeString(local_res18);
  return;
}

// ==========================================================================
// PhotoPickerDialog__StartEnumerationProgress
// Address: 180040dd4   Size: 752 bytes
// Mangled: ?StartEnumerationProgress@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog__StartEnumerationProgress(void) __ptr64 */

void __thiscall PhotoPickerDialog__StartEnumerationProgress(PhotoPickerDialog *self)

{
  undefined8 *this_00;
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  tagPHOTOPICKER_ITEM_TYPE tVar4;
  bool bVar5;
  PhotoPickerDialog *local_res8;
  tagPHOTOPICKER_ITEM_TYPE local_res10 [2];
  WTS_ALPHATYPE local_res18 [2];
  LPCWSTR local_res20;
  Bitmap *local_68;
  HBITMAP__ *local_60;
  BSTR local_58;
  BSTR local_50;
  undefined8 *local_48;
  
  puVar3 = &self->field_0xd8;
  local_res8 = self;
  local_48 = puVar3;
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x70))
                    ((longlong *)*puVar3,
                     -(ulonglong)(self != (PhotoPickerDialog *)0x0) & (ulonglong)&self->field_0x10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  EnsureProgressWindowCreated(self);
  bVar5 = false;
  local_60 = (HBITMAP__ *)0x0;
  local_res10[0] = 0;
  local_res18[0] = 0;
  tVar4 = GhidraCast<tagPHOTOPICKER_ITEM_TYPE>(local_res10);
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x68))((longlong *)*puVar3,&local_60,local_res18);
  if (iVar1 != -0x7fffbfff) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    local_68 = (Bitmap *)0x0;
    tVar4 = local_res10[0];
    PhotoPickerThumbCache__RenderThumbnail
              ((PhotoPickerThumbCache *)self->field_0xe0,local_60,local_res18[0],local_res10[0],
               &local_68);
    PhotoPickerItemThumbView__SetItemBitmap
              ((PhotoPickerItemThumbView *)&self->field_0x188,local_68,local_res10[0]);
    bVar5 = true;
    Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
              ((Ptr__UserInputStringWindow *)&local_68);
  }
  GdiUtil__AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBRUSH_ptr64_0_GdiUtil_DeleteObjectReleaser *)&local_60);
  this_00 = &self->field_0xe8;
  PhotoPickerProgressWindow__ShowThumbnailArea((PhotoPickerProgressWindow *)this_00,bVar5);
  ShowAndEnableControl(self,0x489,true);
  ShowAndEnableControl(self,0x45c,false);
  ShowAndEnableControl(self,0x45e,true);
  ShowAndEnableControl(self,0x45d,false);
  ShowAndEnableControl(self,0x45f,false);
  local_res20 = (LPCWSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x50))((longlong *)*puVar3,&local_res20);
  if (iVar1 < 0) {
    ATL__CComBSTR__operator_assign((CComBSTR *)&local_res20,(ushort *)L"");
  }
  SetDlgItemTextW((HWND)self->field_0x70,0x48a,local_res20);
  local_50 = (BSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x58))((longlong *)*puVar3,&local_50);
  if (-1 < iVar1) {
    PhotoPickerProgressWindow__SetProgressCaption
              ((PhotoPickerProgressWindow *)this_00,(ushort *)local_50);
  }
  local_58 = (BSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x60))((longlong *)*puVar3,&local_58);
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_res8,0x6e);
    PhotoPickerProgressWindow__SetProgressDescription
              ((PhotoPickerProgressWindow *)this_00,(ushort *)*puVar3);
    ATL__CStringData__Release((CStringData *)&local_res8[-1].field_0x25c0);
  }
  else {
    PhotoPickerProgressWindow__SetProgressDescription
              ((PhotoPickerProgressWindow *)this_00,(ushort *)local_58);
  }
  PhotoPickerProgressWindow__SetProgressLookingIn
            ((PhotoPickerProgressWindow *)this_00,0,(ushort *)0x0);
  puVar3 = &self->field_0x4a0;
  uVar2 = GetWindowLongW((HWND)*puVar3,-0x10);
  if ((uVar2 & 8) == 0) {
    ATL__CWindow__ModifyStyle((CWindow *)puVar3,0,8,tVar4);
    SendMessageW((HWND)*puVar3,0x40a,1,100);
  }
  ActivatePane(self,(HWND__ *)self->field_0x130);
  SysFreeString(local_58);
  SysFreeString(local_50);
  SysFreeString(local_res20);
  return;
}

// ==========================================================================
// PhotoPickerDialog__StartSelection
// Address: 1800410e8   Size: 117 bytes
// Mangled: ?StartSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog__StartSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog__StartSelection(PhotoPickerDialog *self)

{
  int iVar1;
  longlong *local_res8 [4];
  
  local_res8[0] = (longlong *)0x0;
  iVar1 = (*(code *)**(undefined8 **)self->field_0xd8)
                    ((undefined8 *)self->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
                     local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  iVar1 = (**(code **)(*local_res8[0] + 0x38))
                    (local_res8[0],
                     -(ulonglong)(self != (PhotoPickerDialog *)0x0) & (ulonglong)&self->field_0x18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res8);
  return;
}

// ==========================================================================
// PhotoPickerDialog__StartSimpleSelection
// Address: 180041170   Size: 922 bytes
// Mangled: ?StartSimpleSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog__StartSimpleSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog__StartSimpleSelection(PhotoPickerDialog *self)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  HRESULT HVar4;
  IMAGE_DOS_HEADER *pIVar5;
  int iVar6;
  uint uVar7;
  HICON__ *pHVar8;
  uint in_R8D;
  uint in_R9D;
  BSTR local_res8;
  int local_res10 [2];
  IUserInputString *local_res18;
  ulonglong local_res20;
  ushort *in_stack_ffffffffffffff48;
  tagUSER_INPUT_STRING_TYPE in_stack_ffffffffffffff50;
  uint in_stack_ffffffffffffff58;
  HBITMAP__ *in_stack_ffffffffffffff70;
  longlong *local_78;
  LPCWSTR local_70;
  undefined8 local_68;
  BSTR pOStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  bVar1 = true;
  local_res10[0] = 0;
  local_78 = (longlong *)0x0;
  iVar2 = (**(code **)(*(longlong *)self->field_0xd8 + 0x110))
                    ((longlong *)self->field_0xd8,&local_78);
  if (iVar2 < 0) {
LAB_1800411e8:
    iVar2 = (**(code **)(*(longlong *)self->field_0xd8 + 0x120))
                      ((longlong *)self->field_0xd8,local_res10);
    if ((-1 < iVar2) && (local_res10[0] != 0)) {
      local_res8 = (BSTR)0x0;
      iVar2 = (**(code **)(*local_78 + 0x70))(local_78,&local_res8);
      if (-1 < iVar2) {
        local_res20 = 0;
        pHVar8 = (HICON__ *)0x0;
        pIVar5 = (IMAGE_DOS_HEADER *)self->field_0xd8;
        uVar7 = (uint)&local_res20;
        (**(code **)(*(longlong *)pIVar5 + 0x128))();
        if (local_res20 == 0) {
          in_stack_ffffffffffffff50 = 0;
          in_stack_ffffffffffffff48 =
               (ushort *)((ulonglong)in_stack_ffffffffffffff48 & 0xffffffff00000000);
          in_R9D = 0;
          in_R8D = 1;
          uVar7 = 7;
          pIVar5 = &IMAGE_DOS_HEADER_180000000;
          pHVar8 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_180000000,(LPCWSTR)&DAT_00000007,1,0,0,0)
          ;
        }
        local_res18 = (IUserInputString *)0x0;
        lVar3 = UserInputString_CreateInstance
                          ((ushort *)pIVar5,uVar7,in_R8D,in_R9D,in_stack_ffffffffffffff48,
                           in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,(ushort *)local_res8,
                           pHVar8,in_stack_ffffffffffffff70,&local_res18);
        if (-1 < lVar3) {
          local_58 = 0;
          local_68 = 0x1f;
          pOStack_60 = local_res8;
          local_50 = 0;
          uStack_48 = 0;
          local_40 = 0;
          iVar2 = (**(code **)(*(longlong *)self->field_0xd8 + 0x118))
                            ((longlong *)self->field_0xd8,&IID_IUserInputString,local_res18,
                             &local_50,&local_68);
          if (iVar2 < 0) {
            if (iVar2 != -0x7fffbfff) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(iVar2);
            }
          }
          else {
            bVar1 = false;
            HVar4 = PropVariantCopy((PROPVARIANT *)&self->field_0x25c0,(PROPVARIANT *)&local_50);
            if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(HVar4);
            }
            *(undefined4 *)((longlong)&self->field_0x25b8 + 4) = 1;
          }
          PropVariantClear((PROPVARIANT *)&local_50);
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
      }
      SysFreeString(local_res8);
      if (!bVar1) goto LAB_18004136a;
    }
    if (*(int *)&self->field_0x2580 < 0) {
      iVar6 = 0;
      local_res8 = (BSTR)((ulonglong)local_res8 & 0xffffffff00000000);
      iVar2 = (**(code **)(*(longlong *)self->field_0xd8 + 200))
                        ((longlong *)self->field_0xd8,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      uVar7 = 0;
      while (uVar7 < (uint)local_res8) {
        local_res18 = (IUserInputString *)((ulonglong)local_res18 & 0xffffffff00000000);
        local_res20 = local_res20 & 0xffffffff00000000;
        iVar2 = (**(code **)(*(longlong *)self->field_0xd8 + 0xd0))
                          ((longlong *)self->field_0xd8,uVar7,&local_res18);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar2);
        }
        iVar2 = (**(code **)(*(longlong *)self->field_0xd8 + 0xe8))
                          ((longlong *)self->field_0xd8,(ulonglong)local_res18 & 0xffffffff,
                           &local_res20);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar2);
        }
        uVar7 = uVar7 + 1;
        iVar2 = iVar6 + 1;
        if ((local_res20 & 1) != 0) {
          iVar2 = iVar6;
        }
        iVar6 = iVar2;
      }
      *(int *)&self->field_0x2580 = iVar6;
    }
    EnsureSimpleSelectionWindowCreated(self);
    UpdateActionButtonText(self);
    uVar7 = 0x48c;
    if (*(int *)&self->field_0x2580 == 1) {
      uVar7 = 0x4a0;
    }
    Base__ResourceStringFormat__ResourceStringFormat((ResourceStringFormat *)&local_70,uVar7);
    SetDlgItemTextW((HWND)self->field_0x70,0x48a,local_70);
    ShowAndEnableControl(self,0x489,true);
    ShowAndEnableControl(self,0x45c,true);
    ShowAndEnableControl(self,0x45e,false);
    ShowAndEnableControl(self,0x45d,false);
    ShowAndEnableControl(self,0x45f,true);
    ActivatePane(self,(HWND__ *)self->field_0x500);
    ATL__CStringData__Release((CStringData *)(local_70 + -0xc));
  }
  else {
    local_res8 = (BSTR)((ulonglong)local_res8 & 0xffffffff00000000);
    iVar2 = (**(code **)(*local_78 + 0x50))(local_78,&local_res8);
    if ((iVar2 < 0) || (((ulonglong)local_res8 & 8) == 0)) goto LAB_1800411e8;
    *(undefined4 *)((longlong)&self->field_0x25b8 + 4) = 1;
LAB_18004136a:
    *(undefined1 *)((longlong)&self->field_0x25a0 + 1) = 1;
    GoToNextWizardPage(self);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_78);
  return;
}

// ==========================================================================
// PhotoPickerDialog__UpdateActionButtonText
// Address: 180041654   Size: 224 bytes
// Mangled: ?UpdateActionButtonText@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__UpdateActionButtonText(void) __ptr64 */

void __thiscall PhotoPickerDialog__UpdateActionButtonText(PhotoPickerDialog *self)

{
  code *pcVar1;
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar2;
  BOOL BVar3;
  LPCWSTR lpString;
  LPCWSTR pWVar4;
  LPCWSTR pWVar5;
  bool bVar6;
  LPCWSTR local_res10;
  LPCWSTR local_res18;
  longlong local_res20;
  
  bVar6 = *(char *)((longlong)&self->field_0x25a0 + 1) == '\0';
  if (bVar6) {
    pCVar2 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)Base__ResourceString__ResourceString((ResourceString *)&local_res20,0x460);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res10,pCVar2);
    lpString = local_res10;
    pWVar4 = local_res18;
    pWVar5 = local_res10;
  }
  else {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res18,
               (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                *)&self->field_0x2520);
    lpString = local_res18;
    pWVar4 = local_res18;
    pWVar5 = local_res10;
  }
  BVar3 = SetWindowTextW((HWND)self->field_0x24d0,lpString);
  if (bVar6) {
    ATL__CStringData__Release((CStringData *)(pWVar5 + -0xc));
    ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
  }
  else {
    ATL__CStringData__Release((CStringData *)(pWVar4 + -0xc));
  }
  if (BVar3 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__UpdateCopyProgress
// Address: 18004173c   Size: 152 bytes
// Mangled: ?UpdateCopyProgress@PhotoPickerDialog@@AEAAXK@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__UpdateCopyProgress(unsigned long) __ptr64 */

void __thiscall PhotoPickerDialog__UpdateCopyProgress(PhotoPickerDialog *self,ulong param_1)

{
  int iVar1;
  
  if (*(ulong *)((longlong)&self->field_0x2598 + 4) == param_1) {
    iVar1 = *(int *)&self->field_0x2578 + -1;
    *(int *)&self->field_0x2578 = iVar1;
    PhotoPickerProgressWindow__SetPercentComplete
              ((PhotoPickerProgressWindow *)&self->field_0xe8,
               (uint)(iVar1 * 100) / *(uint *)((longlong)&self->field_0x2578 + 4));
  }
  else {
    *(ulong *)((longlong)&self->field_0x2598 + 4) = param_1;
    UpdateCopyProgressText(self);
    PhotoPickerProgressWindow__SetPercentComplete
              ((PhotoPickerProgressWindow *)&self->field_0xe8,
               (uint)(*(int *)&self->field_0x2578 * 100) /
               *(uint *)((longlong)&self->field_0x2578 + 4));
    if (*(ulong *)&self->field_0x1f8 != param_1) {
      *(undefined4 *)&self->field_0x200 = 0;
      *(ulong *)&self->field_0x1f8 = param_1;
      *(undefined1 *)((longlong)&self->field_0x1f8 + 4) = 0;
      PhotoPickerItemThumbView__InvalidateThumbnail((PhotoPickerItemThumbView *)&self->field_0x188);
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog__UpdateCopyProgressText
// Address: 1800417dc   Size: 121 bytes
// Mangled: ?UpdateCopyProgressText@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog__UpdateCopyProgressText(void) __ptr64 */

void __thiscall PhotoPickerDialog__UpdateCopyProgressText(PhotoPickerDialog *self)

{
  CAtlStringMgr *pCVar1;
  ushort *local_res8 [4];
  
  if (*(char *)&self->field_0x2528 != '\0') {
    pCVar1 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)local_res8,(IAtlStringMgr *)pCVar1);
    if (*(int *)((ushort *)self->field_0x2530 + -8) != 0) {
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                        *)local_res8,(ushort *)self->field_0x2530,
                       (ulonglong)(*(int *)&self->field_0x2578 + 1),
                       (ulonglong)*(uint *)((longlong)&self->field_0x2578 + 4));
    }
    PhotoPickerProgressWindow__SetProgressDescription
              ((PhotoPickerProgressWindow *)&self->field_0xe8,local_res8[0]);
    ATL__CStringData__Release((CStringData *)(local_res8[0] + -0xc));
  }
  return;
}

