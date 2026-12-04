// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerDialog
#include "../types.h"

// ==========================================================================
// PhotoPickerDialog::PhotoPickerDialog
// Address: 18003bd5c   Size: 583 bytes
// Mangled: ??0PhotoPickerDialog@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerDialog::PhotoPickerDialog(void) __ptr64 */

PhotoPickerDialog * __thiscall PhotoPickerDialog::PhotoPickerDialog(PhotoPickerDialog *this)

{
  undefined8 *this_00;
  CAtlStringMgr *pCVar1;
  FontStyle in_EDX;
  
  GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper((GdiplusStartupWrapper *)&this->field_0xa8)
  ;
  this_00 = &this->field_0x28;
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this_00);
  this->field_0x70 = 0;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *this_00 = &PhotoAcquireFakeTaskDialog<UserInputStringWindow>::
              _vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x68 =
       &PhotoAcquireFakeTaskDialog<ProgressWindow>::
        _vftable__for__ATL__CDialogImpl<ProgressWindow,ATL::CWindow>__;
  *(undefined4 *)&this->field_0xb0 = 0;
  *(undefined4 *)&this->field_0xb8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
  this->field_0x8 = &_vftable__for__IPhotoPickerDialogAbortCallback__;
  this->field_0x10 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
  this->field_0x18 = &_vftable__for__IPhotoPickerDialogSelectionCallback__;
  this->field_0x20 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
  *this_00 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x68 = &_vftable__for__ATL__CDialogImpl<PhotoPickerDialog,ATL::CWindow>__;
  this->field_0xc0 = 0;
  this->field_0xc8 = 0;
  this->field_0xd0 = 0;
  this->field_0xd8 = 0;
  this->field_0xe0 = 0;
  PhotoPickerProgressWindow::PhotoPickerProgressWindow
            ((PhotoPickerProgressWindow *)&this->field_0xe8);
  PhotoPickerSimpleSelectionWindow::PhotoPickerSimpleSelectionWindow
            ((PhotoPickerSimpleSelectionWindow *)&this->field_0x4b8);
  PhotoPickerCustomSelectionWindow::PhotoPickerCustomSelectionWindow
            ((PhotoPickerCustomSelectionWindow *)&this->field_0xa28);
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)&this->field_0x23f0,in_EDX);
  this->field_0x24b8 = 0;
  this->field_0x24c0 = 0;
  this->field_0x24c8 = 0;
  this->field_0x24d0 = 0;
  this->field_0x24e0 = 0;
  this->field_0x2500 = 0;
  this->field_0x2508 = 0;
  *(undefined4 *)&this->field_0x2510 = 0;
  this->field_0x2518 = DefWindowProcW_exref;
  this->field_0x24d8 = &PhotoPickerNoEraseBkgndControlSubclass::_vftable_;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x2520,(IAtlStringMgr *)pCVar1);
  *(undefined1 *)&this->field_0x2528 = 1;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x2530,(IAtlStringMgr *)pCVar1);
  *(undefined1 *)&this->field_0x2538 = 0;
  *(undefined4 *)(this->pad_0x2560 + 0x14) = 0xffffffff;
  this->field_0x2578 = 0;
  *(undefined4 *)&this->field_0x2580 = 0xffffffff;
  *(undefined8 *)((longlong)&this->field_0x2580 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x2588 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x2590 + 4) = 0;
  *(undefined4 *)((longlong)&this->field_0x2598 + 4) = 0xffffffff;
  *(undefined2 *)&this->field_0x25a0 = 0;
  *(undefined1 *)((longlong)&this->field_0x25a0 + 2) = 0;
  this->field_0x25b0 = 0;
  *(undefined1 *)&this->field_0x25b8 = 0;
  *(undefined4 *)((longlong)&this->field_0x25b8 + 4) = 0;
  this->field_0x25c0 = 0;
  this->field_0x25c8 = 0;
  this->field_0x25d0 = 0;
  *(undefined8 *)((longlong)&this->field_0x2538 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x2540 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x2548 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x25a0 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x2550 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x2558 + 4) = 0;
  *(undefined8 *)(this->pad_0x2560 + 4) = 0;
  *(undefined8 *)(this->pad_0x2560 + 0xc) = 0;
  return this;
}

// ==========================================================================
// PhotoPickerDialog::~PhotoPickerDialog
// Address: 18003c0d4   Size: 334 bytes
// Mangled: ??1PhotoPickerDialog@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerDialog::~PhotoPickerDialog(void) __ptr64 */

void __thiscall PhotoPickerDialog::~PhotoPickerDialog(PhotoPickerDialog *this)

{
  uint in_EDX;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
  this->field_0x8 = &_vftable__for__IPhotoPickerDialogAbortCallback__;
  this->field_0x10 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
  this->field_0x18 = &_vftable__for__IPhotoPickerDialogSelectionCallback__;
  this->field_0x20 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
  this->field_0x28 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x68 = &_vftable__for__ATL__CDialogImpl<PhotoPickerDialog,ATL::CWindow>__;
  PropVariantClear((PROPVARIANT *)&this->field_0x25c0);
  ATL::CStringData::Release((CStringData *)(this->field_0x2530 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x2520 + -0x18));
  PhotoPickerNoEraseBkgndControlSubclass::~PhotoPickerNoEraseBkgndControlSubclass
            ((PhotoPickerNoEraseBkgndControlSubclass *)&this->field_0x24d8);
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)&this->field_0x23f0);
  PhotoPickerCustomSelectionWindow::~PhotoPickerCustomSelectionWindow
            ((PhotoPickerCustomSelectionWindow *)&this->field_0xa28);
  PhotoPickerSimpleSelectionWindow::~PhotoPickerSimpleSelectionWindow
            ((PhotoPickerSimpleSelectionWindow *)&this->field_0x4b8);
  PhotoPickerProgressWindow::~PhotoPickerProgressWindow
            ((PhotoPickerProgressWindow *)&this->field_0xe8);
  if ((PhotoPickerThumbCache *)this->field_0xe0 != (PhotoPickerThumbCache *)0x0) {
    PhotoPickerThumbCache::_scalar_deleting_destructor_
              ((PhotoPickerThumbCache *)this->field_0xe0,in_EDX);
    this->field_0xe0 = 0;
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0xd8);
  if ((HGDIOBJ)this->field_0xd0 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)this->field_0xd0);
    this->field_0xd0 = 0;
  }
  if ((HGDIOBJ)this->field_0xc8 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)this->field_0xc8);
    this->field_0xc8 = 0;
  }
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
  ~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
            ((PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> *)&this->field_0x28);
                    /* WARNING: Could not recover jumptable at 0x00018003c21b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdiplusShutdown(this->field_0xa8);
  return;
}

// ==========================================================================
// PhotoPickerDialog::`vector_deleting_destructor'`adjustor{40}'
// Address: 18003c3d0   Size: 9 bytes
// Mangled: ??_EPhotoPickerDialog@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerDialog::`vector deleting
   destructor'`adjustor{40}' (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerDialog::_vector_deleting_destructor__adjustor_40__(PhotoPickerDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerDialog *)&this[-1].field_0x25b0,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerDialog::`vector_deleting_destructor'`adjustor{104}'
// Address: 18003c3e0   Size: 9 bytes
// Mangled: ??_EPhotoPickerDialog@@WGI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerDialog::`vector deleting
   destructor'`adjustor{104}' (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerDialog::_vector_deleting_destructor__adjustor_104__(PhotoPickerDialog *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerDialog *)(this[-1].pad_0x2560 + 0x10),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerDialog::`scalar_deleting_destructor'
// Address: 18003c498   Size: 52 bytes
// Mangled: ??_GPhotoPickerDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerDialog::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
PhotoPickerDialog::_scalar_deleting_destructor_(PhotoPickerDialog *this,uint param_1)

{
  ~PhotoPickerDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x25d8);
  }
  return this;
}

// ==========================================================================
// PhotoPickerDialog::ActivatePane
// Address: 18003c548   Size: 250 bytes
// Mangled: ?ActivatePane@PhotoPickerDialog@@AEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog::ActivatePane(struct HWND__ * __ptr64) __ptr64 */

void __thiscall PhotoPickerDialog::ActivatePane(PhotoPickerDialog *this,HWND__ *param_1)

{
  undefined1 auStack_58 [32];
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
  GetWindowSizeNeededToAccomodatePaneSize(this,&local_30,&local_38);
  ApplyWindowSize(this,&local_38);
  EnableWindow(param_1,1);
  local_38 = (tagSIZE)BeginDeferWindowPos(1);
  LayoutPane(this,(DeferWindowPos *)&local_38,param_1);
  UIBase::DeferWindowPos::End((DeferWindowPos *)&local_38);
  SetFocus(param_1);
  ShowWindow(param_1,5);
  this->field_0xc0 = param_1;
  return;
}

// ==========================================================================
// PhotoPickerDialog::ApplyWindowSize
// Address: 18003c6e0   Size: 223 bytes
// Mangled: ?ApplyWindowSize@PhotoPickerDialog@@AEAAXAEBUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog::ApplyWindowSize(struct tagSIZE const & __ptr64) __ptr64
    */

void __thiscall PhotoPickerDialog::ApplyWindowSize(PhotoPickerDialog *this,tagSIZE *param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined1 auStack_78 [32];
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
  BVar1 = GetWindowPlacement((HWND)this->field_0x70,&local_58);
  if (BVar1 != 0) {
    iVar2 = (local_58.rcNormalPosition.right + local_58.rcNormalPosition.left) / 2 - param_1->cx / 2
    ;
    local_58.rcNormalPosition.left = iVar2;
    local_58.rcNormalPosition.top =
         (local_58.rcNormalPosition.bottom + local_58.rcNormalPosition.top) / 2 - param_1->cy / 2;
    local_58.rcNormalPosition.right = iVar2 + param_1->cx;
    local_58.rcNormalPosition.bottom = local_58.rcNormalPosition.top + param_1->cy;
    UIBase::ConstrainWorkRectInWorkArea((HWND__ *)this->field_0x70,&local_58.rcNormalPosition);
    SetWindowPlacement((HWND)this->field_0x70,&local_58);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::AttemptCancelWizard
// Address: 18003c7c8   Size: 80 bytes
// Mangled: ?AttemptCancelWizard@PhotoPickerDialog@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog::AttemptCancelWizard(int) __ptr64 */

void __thiscall PhotoPickerDialog::AttemptCancelWizard(PhotoPickerDialog *this,int param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 in_register_00000014;
  
  iVar1 = (**(code **)(*(longlong *)this->field_0xd8 + 0xb8))
                    ((longlong *)this->field_0xd8,CONCAT44(in_register_00000014,param_1));
  if (iVar1 == 0) {
    BVar2 = IsWindow((HWND)this->field_0x70);
    if (BVar2 != 0) {
      ShowWindow((HWND)this->field_0x70,0);
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::CalculateButtonSizes
// Address: 18003c820   Size: 411 bytes
// Mangled: ?CalculateButtonSizes@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::CalculateButtonSizes(void) __ptr64 */

void __thiscall PhotoPickerDialog::CalculateButtonSizes(PhotoPickerDialog *this)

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
  
  ptVar1 = (tagSIZE *)((longlong)&this->field_0x2540 + 4);
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&this->field_0x24c8,false,ptVar1);
  UIBase::GetButtonIdealSize
            ((CButtonT<ATL::CWindow> *)&this->field_0x24c0,false,
             (tagSIZE *)((longlong)&this->field_0x2548 + 4));
  ptVar2 = (tagSIZE *)((longlong)&this->field_0x2538 + 4);
  this_00 = &this->field_0x24d0;
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)this_00,false,ptVar2);
  pCVar8 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res10,(IAtlStringMgr *)pCVar8);
  ATL::CWindow::GetWindowTextW((CWindow *)this_00,(CSimpleStringT<unsigned_short,0> *)&local_res10);
  iVar5 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                   *)&local_res10,(ushort *)this->field_0x2520);
  if (iVar5 == 0) {
    puVar9 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)local_res18,0x460)
    ;
    SetWindowTextW((HWND)*this_00,(LPCWSTR)*puVar9);
    ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
  }
  else {
    SetWindowTextW((HWND)*this_00,(LPCWSTR)this->field_0x2520);
  }
  local_res8.cx = 0;
  local_res8.cy = 0;
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)this_00,false,&local_res8);
  iVar5 = local_res8.cx;
  if (local_res8.cx < ptVar2->cx) {
    iVar5 = ptVar2->cx;
  }
  ptVar2->cx = iVar5;
  LVar10 = local_res8.cy;
  if (local_res8.cy < *(int *)&this->field_0x2540) {
    LVar10 = *(int *)&this->field_0x2540;
  }
  *(LONG *)&this->field_0x2540 = LVar10;
  BVar6 = SetWindowTextW((HWND)*this_00,local_res10);
  if (BVar6 == 0) {
    Base::ThrowLastError();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar5 = ptVar2->cx;
  if (ptVar2->cx <= ptVar1->cx) {
    iVar5 = ptVar1->cx;
  }
  ptVar2->cx = iVar5;
  iVar5 = *(int *)&this->field_0x2548;
  iVar3 = *(int *)&this->field_0x2550;
  iVar7 = iVar5;
  if (iVar5 <= iVar3) {
    iVar7 = iVar3;
  }
  iVar11 = *(int *)&this->field_0x2540;
  if ((*(int *)&this->field_0x2540 <= iVar7) && (iVar11 = iVar3, iVar3 < iVar5)) {
    iVar11 = iVar5;
  }
  *(int *)&this->field_0x2540 = iVar11;
  *(int *)&this->field_0x2550 = iVar11;
  *(undefined1 *)&this->field_0x2538 = 1;
  ATL::CStringData::Release((CStringData *)(local_res10 + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerDialog::CancelModeless
// Address: 18003ca00   Size: 74 bytes
// Mangled: ?CancelModeless@PhotoPickerDialog@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::CancelModeless(int) __ptr64 */

long __thiscall PhotoPickerDialog::CancelModeless(PhotoPickerDialog *this,int param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0x70);
  if (BVar1 != 0) {
    if (*(char *)&this->field_0x25b8 != '\0') {
      return -0x7fff0001;
    }
    AttemptCancelWizard(this,param_1);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::CreateModeless
// Address: 18003cfb0   Size: 112 bytes
// Mangled: ?CreateModeless@PhotoPickerDialog@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::CreateModeless(struct HWND__ * __ptr64) __ptr64
    */

long __thiscall PhotoPickerDialog::CreateModeless(PhotoPickerDialog *this,HWND__ *param_1)

{
  BOOL BVar1;
  long lVar2;
  HWND__ *pHVar3;
  __int64 in_R8;
  
  BVar1 = IsWindow((HWND)this->field_0x70);
  if (BVar1 == 0) {
    *(undefined1 *)&this->field_0x25b8 = 0;
    UIControls::ButtonEx::s_eGlobalStateAnimEnable = 1;
    DAT_1800ce2f0 = 0;
    pHVar3 = ATL::CDialogImpl<PhotoPickerDialog,ATL::CWindow>::Create
                       ((CDialogImpl<PhotoPickerDialog,ATL::CWindow> *)&this->field_0x68,param_1,
                        in_R8);
    if (pHVar3 == (HWND__ *)0x0) {
      Base::ThrowLastError();
    }
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7fff0001;
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog::DeactivatePane
// Address: 18003d02c   Size: 205 bytes
// Mangled: ?DeactivatePane@PhotoPickerDialog@@AEAAXPEAUHWND__@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::DeactivatePane(struct HWND__ * __ptr64) __ptr64 */

void __thiscall PhotoPickerDialog::DeactivatePane(PhotoPickerDialog *this,HWND__ *param_1)

{
  BOOL BVar1;
  HWND hWnd;
  HWND hCtl;
  
  hWnd = GetFocus();
  BVar1 = IsChild(param_1,hWnd);
  if (BVar1 != 0) {
    hCtl = hWnd;
    do {
      hCtl = GetNextDlgTabItem((HWND)this->field_0x70,hCtl,0);
      if ((hCtl == (HWND)0x0) || (BVar1 = IsChild(param_1,hCtl), BVar1 == 0)) goto LAB_18003d0ab;
    } while (hCtl != hWnd);
    hCtl = (HWND)0x0;
LAB_18003d0ab:
    SetFocus(hCtl);
  }
  ShowWindow(param_1,0);
  EnableWindow(param_1,0);
  this->field_0xc0 = 0;
  return;
}

// ==========================================================================
// PhotoPickerDialog::DestroyReturnedIcon
// Address: 18003d100   Size: 29 bytes
// Mangled: ?DestroyReturnedIcon@PhotoPickerDialog@@AEBAXPEAUHICON__@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::DestroyReturnedIcon(struct HICON__ * __ptr64)const
   __ptr64 */

void __thiscall PhotoPickerDialog::DestroyReturnedIcon(PhotoPickerDialog *this,HICON__ *param_1)

{
  if (param_1 != (HICON__ *)0x0) {
    DestroyIcon(param_1);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::DoModal
// Address: 18003d210   Size: 103 bytes
// Mangled: ?DoModal@PhotoPickerDialog@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::DoModal(struct HWND__ * __ptr64) __ptr64 */

long __thiscall PhotoPickerDialog::DoModal(PhotoPickerDialog *this,HWND__ *param_1)

{
  BOOL BVar1;
  uint uVar2;
  __int64 _Var3;
  __int64 in_R8;
  
  BVar1 = IsWindow((HWND)this->field_0x70);
  if (BVar1 == 0) {
    *(undefined1 *)&this->field_0x25b8 = 1;
    UIControls::ButtonEx::s_eGlobalStateAnimEnable = 1;
    DAT_1800ce2f0 = 0;
    _Var3 = ATL::CDialogImpl<PhotoPickerDialog,ATL::CWindow>::DoModal
                      ((CDialogImpl<PhotoPickerDialog,ATL::CWindow> *)&this->field_0x68,param_1,
                       in_R8);
    uVar2 = -(uint)(_Var3 != 1) & 0x80004004;
  }
  else {
    uVar2 = 0x8000ffff;
  }
  return uVar2;
}

// ==========================================================================
// PhotoPickerDialog::DoesSimpleSelectionDefaultToCustom
// Address: 18003d280   Size: 130 bytes
// Mangled: ?DoesSimpleSelectionDefaultToCustom@PhotoPickerDialog@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl PhotoPickerDialog::DoesSimpleSelectionDefaultToCustom(void) __ptr64 */

bool __thiscall PhotoPickerDialog::DoesSimpleSelectionDefaultToCustom(PhotoPickerDialog *this)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PhotoPickerDialog *local_res8 [4];
  CRegKey local_28;
  
  local_28.pad_0x0 = (undefined1  [8])0x0;
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  local_res8[0] = this;
  uVar1 = ATL::CRegKey::Open(&local_28,(HKEY__ *)0xffffffff80000001,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                             0x20019);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  if (-1 < (int)uVar1) {
    local_res8[0] = (PhotoPickerDialog *)((ulonglong)local_res8[0] & 0xffffffff00000000);
    lVar2 = ATL::CRegKey::QueryDWORDValue
                      (&local_28,(ushort *)L"PhotoPickerDefaultToCustom",(ulong *)local_res8);
    if (lVar2 == 0) {
      bVar3 = (int)local_res8[0] != 0;
      goto LAB_18003d2f0;
    }
  }
  bVar3 = true;
LAB_18003d2f0:
  ATL::CRegKey::Close(&local_28);
  return bVar3;
}

// ==========================================================================
// PhotoPickerDialog::EndCurrentPage
// Address: 18003d30c   Size: 119 bytes
// Mangled: ?EndCurrentPage@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog::EndCurrentPage(void) __ptr64 */

void __thiscall PhotoPickerDialog::EndCurrentPage(PhotoPickerDialog *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this->pad_0x2560 + 0x14);
  if (iVar1 == 0) {
    EndEnumerationProgress(this);
  }
  else {
    if (iVar1 == 1) {
      DeactivatePane(this,(HWND__ *)this->field_0x500);
      return;
    }
    if (iVar1 == 2) {
      EndCustomSelection(this);
      return;
    }
    if (iVar1 == 3) {
      DeactivatePane(this,(HWND__ *)this->field_0x130);
      iVar1 = (**(code **)(*(longlong *)this->field_0xd8 + 0xb0))();
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::EndCustomSelection
// Address: 18003d390   Size: 292 bytes
// Mangled: ?EndCustomSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog::EndCustomSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog::EndCustomSelection(PhotoPickerDialog *this)

{
  undefined8 *this_00;
  BOOL BVar1;
  PhotoPickerDialog *this_01;
  uint in_R9D;
  undefined1 auStack_78 [32];
  tagSIZE local_58;
  tagSIZE local_50;
  tagSIZE local_48;
  WINDOWPLACEMENT local_40;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_78;
  local_50.cx = 0;
  local_50.cy = 0;
  this_00 = &this->field_0x70;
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
    GetWindowSizeNeededToAccomodatePaneSize(this,&local_48,&local_58);
    local_50.cy = (local_40.rcNormalPosition.bottom - local_40.rcNormalPosition.top) - local_58.cy;
    local_50.cx = (local_40.rcNormalPosition.right - local_40.rcNormalPosition.left) - local_58.cx;
  }
  this_01 = (PhotoPickerDialog *)*this_00;
  BVar1 = IsZoomed((HWND)this_01);
  SaveCustomSelectionWindowSize(this_01,&local_50,BVar1 != 0);
  DeactivatePane(this,(HWND__ *)this->field_0xa70);
  ATL::CWindow::ModifyStyle((CWindow *)&this->field_0x24d0,0,1,in_R9D);
  BVar1 = IsZoomed((HWND)*this_00);
  if (BVar1 != 0) {
    ShowWindow((HWND)*this_00,9);
  }
  ATL::CWindow::ModifyStyle((CWindow *)this_00,0x2050000,0,in_R9D);
  *(undefined1 *)((longlong)&this->field_0x25a0 + 2) = 0;
  return;
}

// ==========================================================================
// PhotoPickerDialog::EndEnumerationProgress
// Address: 18003d4bc   Size: 260 bytes
// Mangled: ?EndEnumerationProgress@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog::EndEnumerationProgress(void) __ptr64 */

void __thiscall PhotoPickerDialog::EndEnumerationProgress(PhotoPickerDialog *this)

{
  undefined8 *this_00;
  longlong *plVar1;
  BorderType BVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 local_res8 [2];
  
  DeactivatePane(this,(HWND__ *)this->field_0x130);
  *(undefined4 *)&this->field_0x1f8 = 0xffffffff;
  BVar2 = BorderTypeFromItemType(0);
  *(BorderType *)&this->field_0x200 = BVar2;
  *(undefined1 *)((longlong)&this->field_0x1f8 + 4) = 0;
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&this->field_0x1f0);
  BVar3 = IsWindow((HWND)this->field_0x190);
  if (BVar3 != 0) {
    InvalidateRect((HWND)this->field_0x190,(RECT *)0x0,1);
  }
  this_00 = &this->field_0xe8;
  PhotoPickerProgressWindow::SetProgressCaption((PhotoPickerProgressWindow *)this_00,(ushort *)L"");
  PhotoPickerProgressWindow::SetProgressDescription
            ((PhotoPickerProgressWindow *)this_00,(ushort *)L"");
  PhotoPickerProgressWindow::SetProgressLookingIn
            ((PhotoPickerProgressWindow *)this_00,0,(ushort *)0x0);
  local_res8[0] = 0;
  iVar4 = (**(code **)(*(longlong *)this->field_0xd8 + 200))
                    ((longlong *)this->field_0xd8,local_res8);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  plVar1 = (longlong *)this->field_0xd8;
  *(undefined4 *)((longlong)&this->field_0x2578 + 4) = local_res8[0];
  iVar4 = (**(code **)(*plVar1 + 0x78))();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::EndSelection
// Address: 18003d5d4   Size: 1114 bytes
// Mangled: ?EndSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog::EndSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog::EndSelection(PhotoPickerDialog *this)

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
  iVar4 = (*(code *)**(undefined8 **)this->field_0xd8)
                    ((undefined8 *)this->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
                     &local_48);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  iVar4 = (**(code **)(*local_48 + 0x40))
                    (local_48,*(char *)((longlong)&this->field_0x25a0 + 1) == '\0');
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  local_res18[0] = 0;
  iVar4 = (**(code **)(*(longlong *)this->field_0xd8 + 200))
                    ((longlong *)this->field_0xd8,local_res18);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  if (*(char *)((longlong)&this->field_0x25a0 + 1) == '\0') {
    local_40.pad_0x0 = (undefined1  [8])0xffffffff00000000;
    local_40.field_0x8 = 0xffffffff;
    local_40.field_0x10 = (void *)0x0;
    PhotoPickerListView::GetSelectionSet((PhotoPickerListView *)&this->field_0xac8,&local_40);
    for (uVar8 = 0; uVar8 < local_res18[0]; uVar8 = uVar8 + 1) {
      local_res8[0] = 0;
      iVar4 = (**(code **)(*(longlong *)this->field_0xd8 + 0xd0))
                        ((longlong *)this->field_0xd8,uVar8,local_res8);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      plVar11 = (longlong *)this->field_0xd8;
      pcVar10 = *(code **)(*plVar11 + 0x108);
      bVar3 = DataStructs::IntSet::IsMember(&local_40,local_res8[0]);
      iVar4 = (*pcVar10)(plVar11,local_res8[0],bVar3);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
    }
    iVar4 = DataStructs::IntSet::MemberCount(&local_40);
    *(int *)((longlong)&this->field_0x2578 + 4) = iVar4;
    BasePrivate::Delete(local_40.field_0x10);
  }
  else {
    local_50 = (longlong *)0x0;
    iVar4 = (*(code *)**(undefined8 **)this->field_0xd8)
                      ((undefined8 *)this->field_0xd8,&_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,
                       &local_50);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
    local_res8[0] = 0;
    iVar4 = (**(code **)(*local_50 + 0x60))(local_50,local_res8);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
    *(undefined4 *)((longlong)&this->field_0x2578 + 4) = 0;
    for (uVar8 = 0; uVar8 < local_res18[0]; uVar8 = uVar8 + 1) {
      local_res10 = 0;
      iVar4 = (**(code **)(*(longlong *)this->field_0xd8 + 0xd0))
                        ((longlong *)this->field_0xd8,uVar8,&local_res10);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      local_res20 = 0;
      iVar4 = (**(code **)(*(longlong *)this->field_0xd8 + 0xe8))
                        ((longlong *)this->field_0xd8,local_res10,&local_res20);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      if ((local_res20 & 1) == 0) {
        iVar4 = (**(code **)(*local_50 + 0x58))(local_50,local_res10,local_res8[0]);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        piVar1 = (int *)((longlong)&this->field_0x2578 + 4);
        *piVar1 = *piVar1 + 1;
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      iVar4 = (**(code **)(*(longlong *)this->field_0xd8 + 0x108))
                        ((longlong *)this->field_0xd8,local_res10,uVar9);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
    }
    if (0 < *(int *)((longlong)&this->field_0x2578 + 4)) {
      if (*(int *)((longlong)&this->field_0x25b8 + 4) == 0) {
        pCVar6 = Base::String::GetBaseStringManager();
        ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                  ((CSimpleStringT<unsigned_short,0> *)&local_res10,(IAtlStringMgr *)pCVar6);
        local_58 = 1;
        ATL::CWindow::GetWindowTextW
                  ((CWindow *)&this->field_0x550,(CSimpleStringT<unsigned_short,0> *)&local_res10);
        puVar2 = (ushort *)CONCAT44(uStackX_14,local_res10);
        ATL::CComBSTR::CComBSTR((CComBSTR *)&local_res20,puVar2);
        ATL::CStringData::Release((CStringData *)(puVar2 + -0xc));
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    *)&local_58,
                   (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                    *)&this->field_0x780);
        puVar2 = (ushort *)CONCAT44(uStack_54,local_58);
        ATL::CComBSTR::CComBSTR((CComBSTR *)&local_res10,puVar2);
        ATL::CStringData::Release((CStringData *)(puVar2 + -0xc));
        iVar4 = (**(code **)(*local_50 + 0x48))
                          (local_50,local_res8[0],CONCAT44(uStackX_24,local_res20));
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        iVar4 = (**(code **)(*local_50 + 0x50))
                          (local_50,local_res8[0],CONCAT44(uStackX_14,local_res10));
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        SysFreeString((BSTR)CONCAT44(uStackX_14,local_res10));
        SysFreeString((BSTR)CONCAT44(uStackX_24,local_res20));
      }
      else {
        pwVar7 = L"";
        if ((wchar_t *)this->field_0x25c8 != (wchar_t *)0x0) {
          pwVar7 = (wchar_t *)this->field_0x25c8;
        }
        Base::String::String((String *)&local_res20,(ushort *)pwVar7);
        ATL::CComBSTR::CComBSTR((CComBSTR *)&local_res10,(ushort *)CONCAT44(uStackX_24,local_res20))
        ;
        iVar4 = (**(code **)(*local_50 + 0x48))
                          (local_50,local_res8[0],CONCAT44(uStackX_14,local_res10));
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        SysFreeString((BSTR)CONCAT44(uStackX_14,local_res10));
        ATL::CStringData::Release((CStringData *)(CONCAT44(uStackX_24,local_res20) + -0x18));
      }
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_50);
  }
  BVar5 = IsWindow((HWND)this->field_0x500);
  if (BVar5 != 0) {
    DestroyWindow((HWND)this->field_0x500);
  }
  BVar5 = IsWindow((HWND)this->field_0xa70);
  if (BVar5 != 0) {
    DestroyWindow((HWND)this->field_0xa70);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_48);
  return;
}

// ==========================================================================
// PhotoPickerDialog::EndWizard
// Address: 18003da8c   Size: 114 bytes
// Mangled: ?EndWizard@PhotoPickerDialog@@AEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog::EndWizard(int) __ptr64 */

void __thiscall PhotoPickerDialog::EndWizard(PhotoPickerDialog *this,int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (0 < *(int *)&this->field_0xb0) {
    (**(code **)(*(longlong *)this->field_0xd8 + 0x40))();
  }
  if (*(char *)&this->field_0x25b8 == '\0') {
    iVar2 = DestroyWindow((HWND)this->field_0x70);
  }
  else {
    iVar2 = EndDialog((HWND)this->field_0x70,(longlong)param_1);
  }
  if (iVar2 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::EnsureCustomSelectionWindowCreated
// Address: 18003db08   Size: 205 bytes
// Mangled: ?EnsureCustomSelectionWindowCreated@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::EnsureCustomSelectionWindowCreated(void) __ptr64 */

void __thiscall PhotoPickerDialog::EnsureCustomSelectionWindowCreated(PhotoPickerDialog *this)

{
  undefined8 uVar1;
  code *pcVar2;
  ushort uVar3;
  BOOL BVar4;
  HWND__ *pHVar5;
  
  BVar4 = IsWindow((HWND)this->field_0xa70);
  if (BVar4 == 0) {
    this->field_0xac0 = this->field_0xd8;
    this->field_0x1e50 = this->field_0xd8;
    this->field_0x1e48 = this->field_0xe0;
    *(undefined4 *)&this->field_0x23d0 = *(undefined4 *)&this->field_0x2588;
    uVar1 = this->field_0x70;
    if (DAT_1800cd290 == 0) {
      DAT_1800cd290 = 0;
    }
    uVar3 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
    pHVar5 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                        &this->field_0xa68,uVar1,0,0,0x42000000,0x10000,0,uVar3);
    if (pHVar5 == (HWND__ *)0x0) {
      Base::ThrowLastError();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::EnsureProgressWindowCreated
// Address: 18003dbdc   Size: 194 bytes
// Mangled: ?EnsureProgressWindowCreated@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::EnsureProgressWindowCreated(void) __ptr64 */

void __thiscall PhotoPickerDialog::EnsureProgressWindowCreated(PhotoPickerDialog *this)

{
  undefined8 uVar1;
  code *pcVar2;
  ushort uVar3;
  BOOL BVar4;
  HWND__ *pHVar5;
  
  BVar4 = IsWindow((HWND)this->field_0x130);
  if (BVar4 == 0) {
    *(undefined4 *)(this->pad_0x138 + 0x3c) = *(undefined4 *)&this->field_0x2588;
    uVar1 = this->field_0x70;
    if (DAT_1800cd490 == 0) {
      DAT_1800cd490 = 0;
    }
    uVar3 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
    pHVar5 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                        &this->field_0x128,uVar1,0,0,0x42000000,0x10000,0,uVar3);
    if (pHVar5 == (HWND__ *)0x0) {
      Base::ThrowLastError();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    this->field_0x208 = this->field_0xe0;
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::EnsureSimpleSelectionWindowCreated
// Address: 18003dce4   Size: 380 bytes
// Mangled: ?EnsureSimpleSelectionWindowCreated@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::EnsureSimpleSelectionWindowCreated(void) __ptr64 */

void __thiscall PhotoPickerDialog::EnsureSimpleSelectionWindowCreated(PhotoPickerDialog *this)

{
  undefined8 uVar1;
  code *pcVar2;
  ushort uVar3;
  BOOL BVar4;
  HWND__ *pHVar5;
  PhotoPickerDialog *this_00;
  HWND hWnd;
  bool bVar6;
  int local_res8 [2];
  int local_res10 [2];
  
  BVar4 = IsWindow((HWND)this->field_0x500);
  if (BVar4 != 0) {
    return;
  }
  uVar1 = this->field_0xe0;
  local_res8[0] = 0;
  local_res10[0] = 0;
  GetEventThumbnailItemCookies((longlong *)this->field_0xd8,local_res8,local_res10);
  this->field_0x9c0 = uVar1;
  bVar6 = *(int *)&this->field_0x9b8 != local_res8[0];
  if (bVar6) {
    *(int *)&this->field_0x9b8 = local_res8[0];
  }
  if (*(int *)((longlong)&this->field_0x9b8 + 4) == local_res10[0]) {
    if (!bVar6) goto LAB_18003dd6b;
  }
  else {
    *(int *)((longlong)&this->field_0x9b8 + 4) = local_res10[0];
  }
  PhotoPickerItemThumbView::InvalidateThumbnail((PhotoPickerItemThumbView *)&this->field_0x948);
LAB_18003dd6b:
  this_00 = (PhotoPickerDialog *)&this->field_0x4f8;
  *(undefined4 *)&this->field_0xa10 = *(undefined4 *)&this->field_0x2588;
  uVar1 = this->field_0x70;
  if (DAT_1800cd390 == 0) {
    DAT_1800cd390 = 0;
  }
  uVar3 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
  pHVar5 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)this_00,uVar1
                      ,0,0,0x42000000,0x10000,0,uVar3);
  if (pHVar5 == (HWND__ *)0x0) {
    Base::ThrowLastError();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (*(int *)&this->field_0x2580 == 0) {
    SendMessageW((HWND)this->field_0x548,0xf5,0,0);
    EnableWindow((HWND)this->field_0x540,0);
  }
  else {
    bVar6 = DoesSimpleSelectionDefaultToCustom(this_00);
    if (bVar6) {
      hWnd = (HWND)this->field_0x548;
    }
    else {
      hWnd = (HWND)this->field_0x540;
    }
    SendMessageW(hWnd,0xf5,0,0);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::GetModelessWorkRect
// Address: 18003df90   Size: 200 bytes
// Mangled: ?GetModelessWorkRect@PhotoPickerDialog@@UEAAJPEAUtagRECT@@PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoPickerDialog::GetModelessWorkRect(struct tagRECT *
   __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
PhotoPickerDialog::GetModelessWorkRect(PhotoPickerDialog *this,tagRECT *param_1,uint *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  undefined1 auStack_78 [32];
  WINDOWPLACEMENT local_58;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if (param_1 == (tagRECT *)0x0) {
    uVar3 = 0x80004003;
  }
  else {
    BVar1 = IsWindow((HWND)this->field_0x70);
    if ((BVar1 == 0) || (*(char *)&this->field_0x25b8 != '\0')) {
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
      BVar1 = GetWindowPlacement((HWND)this->field_0x70,&local_58);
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
// PhotoPickerDialog::GetNextWizardPage
// Address: 18003e060   Size: 58 bytes
// Mangled: ?GetNextWizardPage@PhotoPickerDialog@@AEAAHXZ
// ==========================================================================
/* private: int __cdecl PhotoPickerDialog::GetNextWizardPage(void) __ptr64 */

int __thiscall PhotoPickerDialog::GetNextWizardPage(PhotoPickerDialog *this)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(this->pad_0x2560 + 0x14);
  do {
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return -1;
    }
    bVar1 = IsWizardPageSupported(this,iVar2);
  } while (!bVar1);
  return iVar2;
}

// ==========================================================================
// PhotoPickerDialog::GetPanePlaceholderRect
// Address: 18003e0a4   Size: 184 bytes
// Mangled: ?GetPanePlaceholderRect@PhotoPickerDialog@@AEAAXPEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog::GetPanePlaceholderRect(struct tagRECT * __ptr64) __ptr64
    */

void __thiscall PhotoPickerDialog::GetPanePlaceholderRect(PhotoPickerDialog *this,tagRECT *param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined1 auStack_78 [32];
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
  BVar2 = GetClientRect((HWND)this->field_0x70,&local_40);
  if (BVar2 == 0) {
    Base::ThrowLastError();
  }
  local_30.left = 0;
  local_30.top = 0;
  local_30.right = 0;
  local_30.bottom = 0;
  UIBase::GetControlRectRelativeToParent
            ((HWND__ *)this->field_0x23f8,(HWND__ *)this->field_0x70,&local_30);
  PhotoAcquireFakeTaskDialogMessageMap::GetCommandBarRectInPixels
            ((PhotoAcquireFakeTaskDialogMessageMap *)&this->field_0x28,&local_20);
  iVar1 = *(int *)((longlong)&this->field_0x2590 + 4);
  param_1->left = local_40.left;
  param_1->top = local_30.bottom;
  param_1->right = local_40.right;
  param_1->bottom = local_20.top - iVar1;
  return;
}

// ==========================================================================
// PhotoPickerDialog::GetWindowHandle
// Address: 18003e1e0   Size: 21 bytes
// Mangled: ?GetWindowHandle@PhotoPickerDialog@@UEAAJPEAPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::GetWindowHandle(struct HWND__ * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoPickerDialog::GetWindowHandle(PhotoPickerDialog *this,HWND__ **param_1)

{
  if (param_1 == (HWND__ **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (HWND__ *)this->field_0x70;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::GetWindowSizeNeededToAccomodatePaneSize
// Address: 18003e200   Size: 240 bytes
// Mangled: ?GetWindowSizeNeededToAccomodatePaneSize@PhotoPickerDialog@@AEAAXAEBUtagSIZE@@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog::GetWindowSizeNeededToAccomodatePaneSize(struct tagSIZE
   const & __ptr64,struct tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerDialog::GetWindowSizeNeededToAccomodatePaneSize
          (PhotoPickerDialog *this,tagSIZE *param_1,tagSIZE *param_2)

{
  BOOL BVar1;
  DWORD dwExStyle;
  DWORD dwStyle;
  undefined1 auStack_68 [32];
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
  BVar1 = GetClientRect((HWND)this->field_0x70,&local_38);
  if (BVar1 != 0) {
    dwExStyle = GetWindowLongW((HWND)this->field_0x70,-0x14);
    dwStyle = GetWindowLongW((HWND)this->field_0x70,-0x10);
    BVar1 = AdjustWindowRectEx(&local_38,dwStyle,0,dwExStyle);
    if (BVar1 != 0) {
      local_48.left = 0;
      local_48.top = 0;
      local_48.right = 0;
      local_48.bottom = 0;
      GetPanePlaceholderRect(this,&local_48);
      param_2->cx = ((param_1->cx - local_48.right) - local_38.left) + local_48.left +
                    local_38.right;
      param_2->cy = ((param_1->cy - local_48.bottom) - local_38.top) + local_48.top +
                    local_38.bottom;
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::GoToNextWizardPage
// Address: 18003e2f8   Size: 193 bytes
// Mangled: ?GoToNextWizardPage@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::GoToNextWizardPage(void) __ptr64 */

void __thiscall PhotoPickerDialog::GoToNextWizardPage(PhotoPickerDialog *this)

{
  int iVar1;
  int iVar2;
  _GUID *in_R8;
  PrivateAutoPerfTrace local_28;
  
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,0x10);
  iVar1 = *(int *)(this->pad_0x2560 + 0x14);
  EndCurrentPage(this);
  iVar2 = GetNextWizardPage(this);
  *(int *)(this->pad_0x2560 + 0x14) = iVar2;
  if ((iVar1 - 1U < 2) && (1 < iVar2 - 1U)) {
    EndSelection(this);
    if (*(int *)((longlong)&this->field_0x2578 + 4) == 0) {
      iVar2 = GetNextWizardPage(this);
      *(int *)(this->pad_0x2560 + 0x14) = iVar2;
    }
  }
  if (*(int *)(this->pad_0x2560 + 0x14) == -1) {
    EndWizard(this,1);
  }
  else {
    if ((1 < iVar1 - 1U) && (*(int *)(this->pad_0x2560 + 0x14) - 1U < 2)) {
      StartSelection(this);
    }
    StartCurrentPage(this);
  }
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_28);
  return;
}

// ==========================================================================
// PhotoPickerDialog::GoToPreviousWizardPage
// Address: 18003e3c0   Size: 204 bytes
// Mangled: ?GoToPreviousWizardPage@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::GoToPreviousWizardPage(void) __ptr64 */

void __thiscall PhotoPickerDialog::GoToPreviousWizardPage(PhotoPickerDialog *this)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  _GUID *in_R8;
  PrivateAutoPerfTrace local_28;
  
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,0x11);
  iVar1 = *(int *)(this->pad_0x2560 + 0x14);
  EndCurrentPage(this);
  iVar3 = *(int *)(this->pad_0x2560 + 0x14);
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      iVar3 = -1;
      break;
    }
    bVar2 = IsWizardPageSupported(this,iVar3);
  } while (!bVar2);
  *(int *)(this->pad_0x2560 + 0x14) = iVar3;
  if ((iVar1 - 1U < 2) && (1 < iVar3 - 1U)) {
    EndSelection(this);
  }
  if (*(int *)(this->pad_0x2560 + 0x14) == -1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  if ((1 < iVar1 - 1U) && (*(int *)(this->pad_0x2560 + 0x14) - 1U < 2)) {
    StartSelection(this);
  }
  StartCurrentPage(this);
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_28);
  return;
}

// ==========================================================================
// PhotoPickerDialog::Initialize
// Address: 18003e540   Size: 149 bytes
// Mangled: ?Initialize@PhotoPickerDialog@@UEAAJPEAUIPhotoPickerClientCallback@@PEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::Initialize(struct IPhotoPickerClientCallback *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoPickerDialog::Initialize
          (PhotoPickerDialog *this,IPhotoPickerClientCallback *param_1,ushort *param_2)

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
    puVar1 = &this->field_0xd8;
    if ((IPhotoPickerClientCallback *)*puVar1 != param_1) {
      ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)param_1);
    }
    uVar4 = (uint)CONCAT71((int7)((ulonglong)param_1 >> 8),1);
    pPVar3 = BasePrivate::New(0x168,true);
    if (pPVar3 == (PhotoPickerThumbCache *)0x0) {
      pPVar3 = (PhotoPickerThumbCache *)0x0;
    }
    else {
      pIVar5 = (IPhotoPickerClientCallback *)*puVar1;
      pPVar3 = (PhotoPickerThumbCache *)PhotoPickerThumbCache::PhotoPickerThumbCache(pPVar3,pIVar5);
      uVar4 = (uint)pIVar5;
    }
    this_00 = (PhotoPickerThumbCache *)this->field_0xe0;
    if (this_00 != pPVar3) {
      if (this_00 != (PhotoPickerThumbCache *)0x0) {
        PhotoPickerThumbCache::_scalar_deleting_destructor_(this_00,uVar4);
      }
      this->field_0xe0 = pPVar3;
    }
    this->field_0x25b0 = param_2;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog::IsDialogMessageModeless
// Address: 18003e6f0   Size: 119 bytes
// Mangled: ?IsDialogMessageModeless@PhotoPickerDialog@@UEAAJPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::IsDialogMessageModeless(struct tagMSG * __ptr64)
   __ptr64 */

long __thiscall PhotoPickerDialog::IsDialogMessageModeless(PhotoPickerDialog *this,tagMSG *param_1)

{
  uint uVar1;
  BOOL BVar2;
  
  if (param_1 == (tagMSG *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    BVar2 = IsWindow((HWND)this->field_0x70);
    if (BVar2 == 0) {
      uVar1 = 1;
    }
    else if (*(char *)&this->field_0x25b8 == '\0') {
      BVar2 = IsDialogMessageW((HWND)this->field_0x70,param_1);
      uVar1 = (uint)(BVar2 == 0);
    }
    else {
      uVar1 = 0x8000ffff;
    }
  }
  return uVar1;
}

// ==========================================================================
// PhotoPickerDialog::IsWizardPageSupported
// Address: 18003e7c0   Size: 199 bytes
// Mangled: ?IsWizardPageSupported@PhotoPickerDialog@@AEAA_NH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl PhotoPickerDialog::IsWizardPageSupported(int) __ptr64 */

bool __thiscall PhotoPickerDialog::IsWizardPageSupported(PhotoPickerDialog *this,int param_1)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  longlong *local_res18 [2];
  
  bVar3 = false;
  if (param_1 == 0) {
    pcVar2 = *(code **)(*(longlong *)this->field_0xd8 + 0x48);
LAB_18003e870:
    iVar1 = (*pcVar2)();
    bVar3 = iVar1 == 0;
  }
  else {
    if (param_1 == 1) {
      ATL::
      CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
      ::
      CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                ((CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                  *)local_res18,(IUnknown *)this->field_0xd8);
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
        pcVar2 = *(code **)(*(longlong *)this->field_0xd8 + 0x80);
        goto LAB_18003e870;
      }
      ATL::
      CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
      ::
      CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                ((CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
                  *)local_res18,(IUnknown *)this->field_0xd8);
      if ((*(char *)((longlong)&this->field_0x25a0 + 1) == '\0') &&
         (local_res18[0] != (longlong *)0x0)) {
        pcVar2 = *(code **)(*local_res18[0] + 0x20);
        goto LAB_18003e84b;
      }
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
  }
  return bVar3;
}

// ==========================================================================
// PhotoPickerDialog::LayoutChildren
// Address: 18003e890   Size: 869 bytes
// Mangled: ?LayoutChildren@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerDialog::LayoutChildren(void) __ptr64 */

void __thiscall PhotoPickerDialog::LayoutChildren(PhotoPickerDialog *this)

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
  undefined1 auStackY_b8 [32];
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
  BVar9 = GetClientRect((HWND)this->field_0x70,&local_58);
  if (BVar9 == 0) {
    Base::ThrowLastError();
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
    UIControls::StaticTextEx::EnsureSizeCalced((StaticTextEx *)&this->field_0x23f0);
    iVar10 = LVar5 + *(int *)&this->field_0x2588;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)this->field_0x23f8,(HWND__ *)0x0,iVar10,
               (LVar6 * 2) / 2,(LVar7 - iVar10) - *(int *)&this->field_0x2588,
               (int)((ulonglong)this->field_0x24a0 >> 0x20) +
               *(int *)((longlong)&this->field_0x2588 + 4) * 2,0x14);
    if ((HWND__ *)this->field_0xc0 != (HWND__ *)0x0) {
      LayoutPane(this,(DeferWindowPos *)&local_78,(HWND__ *)this->field_0xc0);
    }
    if (*(char *)&this->field_0x2538 == '\0') {
      CalculateButtonSizes(this);
    }
    local_70.cy = 0;
    local_70.cx = *(int *)&this->field_0x2590 * -3 +
                  (*(int *)&this->field_0x2588 + *(int *)((longlong)&this->field_0x2538 + 4)) * -2 +
                  (local_58.right - local_58.left);
    UIBase::GetSysLinkIdealSize((CLinkCtrlT<ATL::CWindow> *)&this->field_0x24b8,&local_70);
    iVar1 = *(int *)&this->field_0x2540;
    iVar10 = iVar1;
    if (iVar1 < local_70.cy) {
      iVar10 = local_70.cy;
    }
    iVar10 = iVar10 + *(int *)&this->field_0x2598 * 2;
    *(int *)&this->field_0x60 = iVar10;
    LVar5 = local_58.left;
    LVar6 = local_58.bottom;
    iVar10 = local_58.bottom - iVar10;
    local_68 = ((iVar10 - iVar1) + local_58.bottom) / 2;
    iVar12 = local_58.right - *(int *)&this->field_0x2588;
    local_64 = *(int *)((longlong)&this->field_0x2538 + 4);
    iVar11 = iVar12 - local_64;
    local_60 = iVar11;
    bVar8 = PhotoPickerHelpers::IsWindowVisibleBitSet((HWND__ *)this->field_0x24c8);
    if (bVar8) {
      bVar8 = PhotoPickerHelpers::IsWindowVisibleBitSet((HWND__ *)this->field_0x24d0);
      if (bVar8) {
        iVar12 = iVar11 - *(int *)&this->field_0x2590;
        iVar11 = iVar12 - *(int *)((longlong)&this->field_0x2538 + 4);
      }
    }
    iVar2 = *(int *)((longlong)&this->field_0x2548 + 4);
    iVar3 = *(int *)&this->field_0x2590;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)this->field_0x24b8,(HWND__ *)0x1,
               LVar5 + *(int *)&this->field_0x2588,(LVar6 + (iVar10 - local_70.cy)) / 2,local_70.cx,
               local_70.cy,0x10);
    iVar10 = local_68;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)this->field_0x24c0,(HWND__ *)0x1,
               (iVar11 - iVar3) - iVar2,local_68,iVar2,iVar1,0x10);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)this->field_0x24d0,(HWND__ *)0x1,iVar11,iVar10,
               iVar12 - iVar11,iVar1,0x10);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_78,(HWND__ *)this->field_0x24c8,(HWND__ *)0x1,local_60,
               iVar10,local_64,iVar1,0x10);
    UIBase::DeferWindowPos::End((DeferWindowPos *)&local_78);
    RedrawWindow((HWND)this->field_0x70,(RECT *)0x0,(HRGN)0x0,0x81);
    InvalidateRect((HWND)this->field_0x70,(RECT *)0x0,1);
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::LayoutPane
// Address: 18003ebfc   Size: 139 bytes
// Mangled: ?LayoutPane@PhotoPickerDialog@@AEAAXPEAVDeferWindowPos@UIBase@@PEAUHWND__@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::LayoutPane(class UIBase::DeferWindowPos * __ptr64,struct
   HWND__ * __ptr64) __ptr64 */

void __thiscall
PhotoPickerDialog::LayoutPane(PhotoPickerDialog *this,DeferWindowPos *param_1,HWND__ *param_2)

{
  uint uVar1;
  tagRECT local_18;
  
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  GetPanePlaceholderRect(this,&local_18);
  uVar1 = 0x11;
  if (((HWND__ *)this->field_0xa70 != (HWND__ *)0x0) &&
     (uVar1 = 0x11, (HWND__ *)this->field_0xa70 == param_2)) {
    uVar1 = 0x10;
  }
  UIBase::DeferWindowPos::DeferWndPos
            (param_1,param_2,(HWND__ *)0x0,local_18.left,local_18.top,local_18.right - local_18.left
             ,local_18.bottom - local_18.top,uVar1);
  return;
}

// ==========================================================================
// PhotoPickerDialog::LoadCustomSelectionWindowSize
// Address: 18003ec90   Size: 283 bytes
// Mangled: ?LoadCustomSelectionWindowSize@PhotoPickerDialog@@AEAAXPEAUtagSIZE@@PEA_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::LoadCustomSelectionWindowSize(struct tagSIZE *
   __ptr64,bool * __ptr64) __ptr64 */

void __thiscall
PhotoPickerDialog::LoadCustomSelectionWindowSize
          (PhotoPickerDialog *this,tagSIZE *param_1,bool *param_2)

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
  local_48.pad_0x0 = (undefined1  [8])0x0;
  local_48.field_0x8 = 0;
  local_48.field_0x10 = 0;
  uVar2 = ATL::CRegKey::Open(&local_48,(HKEY__ *)0xffffffff80000001,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                             0x20019);
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  if (-1 < (int)uVar2) {
    local_res10[0] = 0;
    local_res18[0] = 0;
    lVar3 = ATL::CRegKey::QueryDWORDValue
                      (&local_48,(ushort *)L"PhotoPickerCustSelectWindowWidth",local_res10);
    if (lVar3 == 0) {
      lVar3 = ATL::CRegKey::QueryDWORDValue
                        (&local_48,(ushort *)L"PhotoPickerCustSelectWindowHeight",local_res18);
      if (lVar3 == 0) {
        local_50.cx = local_res10[0];
        local_50.cy = local_res18[0];
        local_58.cx = 0;
        local_58.cy = 0;
        GetWindowSizeNeededToAccomodatePaneSize(this,&local_50,&local_58);
        if ((-1 < local_58.cx) && (399 < local_58.cy)) {
          tVar1.cy = local_50.cy;
          tVar1.cx = local_50.cx;
          *param_1 = tVar1;
        }
      }
    }
    local_res20[0] = 0;
    lVar3 = ATL::CRegKey::QueryDWORDValue
                      (&local_48,(ushort *)L"PhotoPickerCustSelectMaximized",local_res20);
    if (lVar3 == 0) {
      *param_2 = local_res20[0] != 0;
    }
  }
  if ((param_1->cx == 0) || (param_1->cy == 0)) {
    param_1->cx = 0x2d0;
    param_1->cy = 0x1cc;
  }
  ATL::CRegKey::Close(&local_48);
  return;
}

// ==========================================================================
// PhotoPickerDialog::OnActionButton
// Address: 18003eeb4   Size: 182 bytes
// Mangled: ?OnActionButton@PhotoPickerDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoPickerDialog::OnActionButton(unsigned short,unsigned short,struct
   HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog::OnActionButton
          (PhotoPickerDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  undefined8 *puVar3;
  HWND__ *local_res20;
  
  local_res20 = param_3;
  puVar3 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)&this->field_0x70,(int)&local_res20);
  BVar1 = IsWindowEnabled((HWND)*puVar3);
  if (BVar1 != 0) {
    local_res20 = (HWND__ *)0x0;
    (*(code *)**(undefined8 **)this->field_0xd8)
              ((undefined8 *)this->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
               &local_res20);
    if (local_res20 == (HWND__ *)0x0) {
      GoToNextWizardPage(this);
    }
    else {
      iVar2 = (**(code **)(*(longlong *)local_res20 + 0x50))(local_res20,this->field_0x70);
      if (iVar2 == 0) {
        GoToNextWizardPage(this);
      }
      else if (iVar2 < 0) {
        EndWizard(this,iVar2);
      }
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnAllowCustomSelect
// Address: 18003ef74   Size: 158 bytes
// Mangled: ?OnAllowCustomSelect@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog::OnAllowCustomSelect(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog::OnAllowCustomSelect
          (PhotoPickerDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  long lVar1;
  ulong in_stack_ffffffffffffffa8;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffffb8;
  ulong *in_stack_ffffffffffffffc0;
  CRegKey local_28;
  
  *(bool *)((longlong)&this->field_0x25a0 + 1) = param_3 == 0;
  if (0 < *(int *)&this->field_0x2580) {
    local_28.pad_0x0 = (undefined1  [8])0x0;
    local_28.field_0x8 = 0;
    local_28.field_0x10 = 0;
    lVar1 = ATL::CRegKey::Create
                      (&local_28,(HKEY__ *)0xffffffff80000001,
                       (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                       (ushort *)param_3,in_stack_ffffffffffffffa8,0x20006,in_stack_ffffffffffffffb8
                       ,in_stack_ffffffffffffffc0);
    if (lVar1 == 0) {
      ATL::CRegKey::SetDWORDValue
                (&local_28,(ushort *)L"PhotoPickerDefaultToCustom",(uint)(param_3 != 0));
    }
    ATL::CRegKey::Close(&local_28);
  }
  UpdateActionButtonText(this);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnBackButton
// Address: 18003f01c   Size: 19 bytes
// Mangled: ?OnBackButton@PhotoPickerDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog::OnBackButton(unsigned short,unsigned short,struct
   HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog::OnBackButton
          (PhotoPickerDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  GoToPreviousWizardPage(this);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnCancelButton
// Address: 18003f038   Size: 30 bytes
// Mangled: ?OnCancelButton@PhotoPickerDialog@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog::OnCancelButton(unsigned short,unsigned short,struct
   HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog::OnCancelButton
          (PhotoPickerDialog *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  if (0 < *(int *)&this->field_0xb0) {
    AttemptCancelWizard(this,0);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnChangeCopyProgressString
// Address: 18003f060   Size: 39 bytes
// Mangled: ?OnChangeCopyProgressString@PhotoPickerDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnChangeCopyProgressString(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
PhotoPickerDialog::OnChangeCopyProgressString(PhotoPickerDialog *this,ushort *param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x2508 == '\0') {
    PhotoPickerProgressWindow::SetProgressDescription
              ((PhotoPickerProgressWindow *)&this->field_0xc8,param_1);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7fff0001;
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerDialog::OnClientAbort
// Address: 18003f090   Size: 28 bytes
// Mangled: ?OnClientAbort@PhotoPickerDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnClientAbort(void) __ptr64 */

long __thiscall PhotoPickerDialog::OnClientAbort(PhotoPickerDialog *this)

{
  EndWizard((PhotoPickerDialog *)&this[-1].field_0x25d0,2);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnClose
// Address: 18003f0b8   Size: 42 bytes
// Mangled: ?OnClose@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog::OnClose(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog::OnClose
          (PhotoPickerDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  if (*(int *)&this->field_0xb0 < 2) {
    EndWizard(this,2);
  }
  else {
    AttemptCancelWizard(this,0);
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnColorChange
// Address: 18003f0ec   Size: 98 bytes
// Mangled: ?OnColorChange@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog::OnColorChange(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog::OnColorChange
          (PhotoPickerDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong local_res10 [2];
  ulong local_res18 [2];
  ulong local_res20 [2];
  
  local_res10[0] = 0;
  bVar1 = UIBase::IsHighContrastOn();
  if (bVar1) {
    uVar2 = GdipUtil::GetSysGdiplusColor(8,0xff);
  }
  else {
    GetTaskDialogColors((HWND__ *)this->field_0x70,local_res18,local_res20,local_res10);
    uVar2 = local_res10[0];
  }
  UIControls::StaticTextEx::SetTextColor((StaticTextEx *)&this->field_0x23f0,uVar2);
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnCopyCompleted
// Address: 18003f160   Size: 23 bytes
// Mangled: ?OnCopyCompleted@PhotoPickerDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnCopyCompleted(void) __ptr64 */

long __thiscall PhotoPickerDialog::OnCopyCompleted(PhotoPickerDialog *this)

{
  GoToNextWizardPage((PhotoPickerDialog *)&this[-1].field_0x25b8);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnEnumerationCompleted
// Address: 18003f190   Size: 23 bytes
// Mangled: ?OnEnumerationCompleted@PhotoPickerDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnEnumerationCompleted(void) __ptr64 */

long __thiscall PhotoPickerDialog::OnEnumerationCompleted(PhotoPickerDialog *this)

{
  GoToNextWizardPage((PhotoPickerDialog *)&this[-1].field_0x25c8);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnEventDeleted
// Address: 18003f1c0   Size: 30 bytes
// Mangled: ?OnEventDeleted@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnEventDeleted(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog::OnEventDeleted(PhotoPickerDialog *this,ulong param_1)

{
  PhotoPickerThumbCache::InvalidateCookie
            ((PhotoPickerThumbCache *)this->field_0xc8,
             (CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
              *)&((PhotoPickerThumbCache *)this->field_0xc8)->field_0x78,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnFinalMessage
// Address: 18003f1f0   Size: 74 bytes
// Mangled: ?OnFinalMessage@PhotoPickerDialog@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PhotoPickerDialog::OnFinalMessage(struct HWND__ * __ptr64) __ptr64
    */

void __thiscall PhotoPickerDialog::OnFinalMessage(PhotoPickerDialog *this,HWND__ *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined8 *puVar3;
  
  puVar3 = &this->field_0x50;
  puVar2 = (uint *)&this->field_0x38;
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
                  (ulonglong)(this[-1].pad_0x2560 + 0x10)) + 0x10))();
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::OnHideLookingIn
// Address: 18003f250   Size: 28 bytes
// Mangled: ?OnHideLookingIn@PhotoPickerDialog@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnHideLookingIn(void) __ptr64 */

long __thiscall PhotoPickerDialog::OnHideLookingIn(PhotoPickerDialog *this)

{
  PhotoPickerProgressWindow::SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&this->field_0xd8,0,(ushort *)0x0);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnInitDialog
// Address: 18003f274   Size: 2481 bytes
// Mangled: ?OnInitDialog@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoPickerDialog::OnInitDialog(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog::OnInitDialog
          (PhotoPickerDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  undefined8 *puVar2;
  HICON pHVar3;
  undefined1 hdc [8];
  bool bVar4;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  HFONT pHVar11;
  HWND__ *pHVar12;
  HFONT__ *wParam;
  undefined8 *puVar13;
  CSimpleStringT<unsigned_short,0> *pCVar14;
  HICON__ *pHVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  PhotoPickerDialog *pPVar18;
  StringAlignment SVar19;
  ushort *puVar20;
  BSTR *ppOVar21;
  ulong *puVar22;
  undefined1 auStackY_148 [32];
  undefined4 in_stack_fffffffffffffed8;
  undefined4 in_stack_fffffffffffffedc;
  BSTR local_108;
  HICON local_100;
  HICON local_f8;
  ulong local_f0;
  undefined4 uStack_ec;
  LPCWSTR local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  CClientDC local_b8;
  tagRECT local_a8;
  LOGFONTW local_98;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_148;
  PhotoAcquireFakeTaskDialog<UserInputStringWindow>::OnInitDialog
            ((PhotoAcquireFakeTaskDialog<UserInputStringWindow> *)&this->field_0x28,param_1,param_2,
             param_3,(int *)CONCAT44(in_stack_fffffffffffffedc,in_stack_fffffffffffffed8));
  iVar6 = (**(code **)(*(longlong *)this->field_0xd8 + 0x38))();
  if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar6);
  }
  memset(&local_98,0,0x5c);
  BVar5 = SystemParametersInfoW(0x1f,0x5c,&local_98,0);
  if (BVar5 == 0) {
    Base::ThrowLastError();
  }
  puVar16 = &this->field_0xd0;
  pHVar11 = CreateFontIndirectW(&local_98);
  GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
            ((AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)puVar16,pHVar11);
  if (*puVar16 == 0) {
    Base::ThrowLastError();
  }
  this_00 = &this->field_0x70;
  WTL::CClientDC::CClientDC(&local_b8,(HWND__ *)*this_00);
  hdc = local_b8.pad_0x0;
  if (local_b8.pad_0x0 == (undefined1  [8])0x0) {
    Base::ThrowLastError();
  }
  iVar6 = GetDeviceCaps((HDC)hdc,0x58);
  iVar7 = GetDeviceCaps((HDC)hdc,0x5a);
  iVar8 = MulDiv(0xe,iVar6,0x60);
  *(int *)&this->field_0x2588 = iVar8;
  iVar7 = MulDiv(0xf,iVar7,0x60);
  *(int *)((longlong)&this->field_0x2588 + 4) = iVar7;
  iVar7 = MulDiv(6,iVar6,0x60);
  *(int *)&this->field_0x2590 = iVar7;
  iVar7 = MulDiv(0x13,iVar6,0x60);
  *(int *)((longlong)&this->field_0x2590 + 4) = iVar7;
  iVar6 = MulDiv(0xb,iVar6,0x60);
  *(int *)&this->field_0x2598 = iVar6;
  WTL::CClientDC::~CClientDC(&local_b8);
  if (((short *)this->field_0x25b0 != (short *)0x0) && (*(short *)this->field_0x25b0 != 0)) {
    local_108 = (BSTR)0x0;
    iVar6 = (**(code **)(*(longlong *)this->pad_0x0 + 0x50))(this);
    if (-1 < iVar6) {
      local_b8.pad_0x0 = (undefined1  [8])0x0;
      iVar6 = SHGetPropertyStoreForWindow
                        (local_108,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_b8);
      if (-1 < iVar6) {
        local_e0 = 0;
        uStack_d8 = 0;
        local_d0 = 0;
        lVar9 = InitPropVariantFromString((ushort *)this->field_0x25b0,(tagPROPVARIANT *)&local_e0);
        if (-1 < lVar9) {
          (**(code **)(*(longlong *)local_b8.pad_0x0 + 0x30))
                    (local_b8.pad_0x0,&PKEY_AppUserModel_ID,&local_e0);
          PropVariantClear((PROPVARIANT *)&local_e0);
        }
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_b8);
    }
  }
  puVar1 = &this->field_0x2478;
  if (puVar1 != (undefined8 *)0x0) {
    Gdiplus::StringFormat::SetHotkeyPrefix((StringFormat *)puVar1,0);
  }
  puVar13 = &this->field_0x23f0;
  iVar6 = 0x54000000;
  pHVar12 = ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::
            Create((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>
                    *)puVar13,*this_00,0);
  if (pHVar12 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  local_f0 = 0;
  puVar22 = &local_f0;
  ppOVar21 = &local_108;
  GetTaskDialogColors((HWND__ *)*this_00,(ulong *)&local_b8,(ulong *)ppOVar21,puVar22);
  iVar8 = (int)puVar22;
  iVar7 = (int)ppOVar21;
  puVar20 = (ushort *)(ulonglong)local_f0;
  UIControls::StaticTextEx::SetTextColor((StaticTextEx *)puVar13,local_f0);
  puVar2 = &this->field_0xc8;
  ThemeUtilPrivate::GetThemeFont((HWND__ *)*this_00,puVar20,iVar7,iVar8,iVar6,(HFONT__ **)puVar2);
  SVar19 = (StringAlignment)puVar20;
  wParam = (HFONT__ *)*puVar2;
  if (wParam == (HFONT__ *)0x0) {
    wParam = ThemeUtilPrivate::GetFallbackTitleFont();
    *puVar2 = wParam;
    if (wParam == (HFONT__ *)0x0) goto LAB_18003f5e6;
  }
  SVar19 = 0x30;
  SendMessageW((HWND)this->field_0x23f8,0x30,(WPARAM)wParam,0);
LAB_18003f5e6:
  UIControls::StaticTextEx::SetAlignment((StaticTextEx *)puVar13,SVar19);
  UIControls::StaticTextEx::SetLineAlignment((StaticTextEx *)puVar13,SVar19);
  uVar10 = Gdiplus::StringFormat::GetFormatFlags((StringFormat *)puVar1);
  Gdiplus::StringFormat::SetFormatFlags((StringFormat *)puVar1,uVar10 | 0x1000);
  Gdiplus::StringFormat::SetTrimming((StringFormat *)puVar1,3);
  puVar1 = &this->field_0x24b8;
  pHVar12 = WTL::CLinkCtrlT<ATL::CWindow>::Create((CLinkCtrlT<ATL::CWindow> *)puVar1,*this_00,0);
  if (pHVar12 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar16,1);
  iVar6 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
                    ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                     &this->field_0x24d8,(HWND__ *)*puVar1);
  if (iVar6 == 0) {
    Base::ThrowLastError();
  }
  puVar13 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_b8,0x462);
  BVar5 = SetWindowTextW((HWND)*puVar1,(LPCWSTR)*puVar13);
  ATL::CStringData::Release((CStringData *)((longlong)local_b8.pad_0x0 + -0x18));
  if (BVar5 == 0) {
    Base::ThrowLastError();
  }
  puVar1 = &this->field_0x24c0;
  pHVar12 = WTL::CButtonT<ATL::CWindow>::Create((CButtonT<ATL::CWindow> *)puVar1,*this_00,0);
  if (pHVar12 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar16,1);
  puVar13 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_b8,0x49f);
  BVar5 = SetWindowTextW((HWND)*puVar1,(LPCWSTR)*puVar13);
  ATL::CStringData::Release((CStringData *)((longlong)local_b8.pad_0x0 + -0x18));
  if (BVar5 == 0) {
    Base::ThrowLastError();
  }
  puVar1 = &this->field_0x24d0;
  pHVar12 = WTL::CButtonT<ATL::CWindow>::Create((CButtonT<ATL::CWindow> *)puVar1,*this_00,0);
  if (pHVar12 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar16,1);
  ATL::
  CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
  ::
  CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
            ((CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
              *)&local_b8,(IUnknown *)this->field_0xd8);
  if ((local_b8.pad_0x0 != (undefined1  [8])0x0) &&
     ((iVar6 = (**(code **)(*(longlong *)local_b8.pad_0x0 + 0x18))(), iVar6 == 0 ||
      (iVar6 = (**(code **)(*(longlong *)local_b8.pad_0x0 + 0x20))(), iVar6 == 0)))) {
    local_108 = (BSTR)0x0;
    iVar6 = (**(code **)(*(longlong *)local_b8.pad_0x0 + 0x30))(local_b8.pad_0x0,&local_108);
    if (iVar6 < 0) {
      pCVar14 = (CSimpleStringT<unsigned_short,0> *)
                Base::ResourceString::ResourceString((ResourceString *)&local_f0,0x461);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&this->field_0x2520,pCVar14);
      ATL::CStringData::Release((CStringData *)(CONCAT44(uStack_ec,local_f0) + -0x18));
    }
    else {
      Base::String::operator=((String *)&this->field_0x2520,(ushort *)local_108);
    }
    SysFreeString(local_108);
  }
  BVar5 = SetWindowTextW((HWND)*puVar1,(LPCWSTR)this->field_0x2520);
  if (BVar5 == 0) {
    Base::ThrowLastError();
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_b8);
  puVar1 = &this->field_0x24c8;
  pHVar12 = WTL::CButtonT<ATL::CWindow>::Create((CButtonT<ATL::CWindow> *)puVar1,*this_00,0);
  if (pHVar12 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*puVar16,1);
  local_b8.pad_0x0 = (undefined1  [8])0x0;
  uVar10 = (uint)&local_b8;
  iVar6 = (**(code **)(*(longlong *)this->field_0xd8 + 0x30))();
  if ((iVar6 < 0) && (bVar4 = ATL::CComBSTR::LoadStringW((CComBSTR *)&local_b8,uVar10), !bVar4)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  BVar5 = SetWindowTextW((HWND)*puVar1,(LPCWSTR)local_b8.pad_0x0);
  if (BVar5 == 0) {
    Base::ThrowLastError();
  }
  SysFreeString((BSTR)local_b8.pad_0x0);
  LayoutChildren(this);
  local_e8 = (LPCWSTR)0x0;
  iVar6 = (**(code **)(*(longlong *)this->field_0xd8 + 0x18))
                    ((longlong *)this->field_0xd8,&local_e8);
  if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar6);
  }
  BVar5 = SetWindowTextW((HWND)*this_00,local_e8);
  if (BVar5 == 0) {
    Base::ThrowLastError();
  }
  local_f8 = (HICON)0x0;
  local_100 = (HICON)0x0;
  iVar6 = (**(code **)(*(longlong *)this->field_0xd8 + 0x20))
                    ((longlong *)this->field_0xd8,&local_f8);
  pHVar3 = local_f8;
  if (-1 < iVar6) {
    local_f8 = (HICON)0x0;
    pPVar18 = (PhotoPickerDialog *)*this_00;
    pHVar15 = (HICON__ *)SendMessageW((HWND)pPVar18,0x80,0,(LPARAM)pHVar3);
    DestroyReturnedIcon(pPVar18,pHVar15);
    pHVar3 = local_100;
    local_100 = (HICON)0x0;
    pPVar18 = (PhotoPickerDialog *)*this_00;
    pHVar15 = (HICON__ *)SendMessageW((HWND)pPVar18,0x80,1,(LPARAM)pHVar3);
    DestroyReturnedIcon(pPVar18,pHVar15);
  }
  GoToNextWizardPage(this);
  local_a8.left = 0;
  local_a8.top = 0;
  local_a8.right = 0;
  local_a8.bottom = 0;
  BVar5 = GetWindowRect((HWND)*this_00,&local_a8);
  if (BVar5 != 0) {
    *(LONG *)((longlong)&this->field_0x2580 + 4) = local_a8.right - local_a8.left;
  }
  puVar16 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)this_00);
  pHVar12 = (HWND__ *)*puVar16;
  if (pHVar12 == (HWND__ *)0x0) {
    local_b8.pad_0x0 = (undefined1  [8])0x0;
    local_b8.field_0x8 = 0;
    BVar5 = SystemParametersInfoW(0x30,0,&local_b8,0);
    if (BVar5 != 0) {
      SetWindowPos((HWND)*this_00,(HWND)0x0,
                   (((int)local_b8.field_0x8 - (local_a8.right - local_a8.left)) +
                   local_b8.pad_0x0._0_4_) / 2,
                   ((local_b8.field_0x8._4_4_ - (local_a8.bottom - local_a8.top)) +
                   local_b8.pad_0x0._4_4_) / 2,0,0,0x15);
    }
  }
  else {
    uVar17 = GetWindowLongPtrW((HWND)*this_00,-0x10);
    SetWindowLongPtrW((HWND)*this_00,-0x10,uVar17 & 0xfffffffffffdffff);
    ATL::CWindow::CenterWindow((CWindow *)this_00,pHVar12);
  }
  SetForegroundWindow((HWND)*this_00);
  if (local_100 != (HICON)0x0) {
    DestroyIcon(local_100);
    local_100 = (HICON)0x0;
  }
  if (local_f8 != (HICON)0x0) {
    DestroyIcon(local_f8);
    local_f8 = (HICON)0x0;
  }
  SysFreeString(local_e8);
  if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
    WPP::PrivateTraceEvent
              ((_GUID *)&PIX_PHOTOACQUIRE_PERF_TRACE_GUID,0x12,
               *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\0');
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnItemCopy
// Address: 18003fc40   Size: 23 bytes
// Mangled: ?OnItemCopy@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnItemCopy(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog::OnItemCopy(PhotoPickerDialog *this,ulong param_1)

{
  UpdateCopyProgress((PhotoPickerDialog *)&this[-1].field_0x25b8,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnItemDeleteSourceCompleted
// Address: 18003fc70   Size: 49 bytes
// Mangled: ?OnItemDeleteSourceCompleted@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnItemDeleteSourceCompleted(unsigned long)
   __ptr64 */

long __thiscall
PhotoPickerDialog::OnItemDeleteSourceCompleted(PhotoPickerDialog *this,ulong param_1)

{
  *(int *)&this->field_0x2558 = *(int *)&this->field_0x2558 + 1;
  PhotoPickerProgressWindow::SetPercentComplete
            ((PhotoPickerProgressWindow *)&this->field_0xc8,
             (uint)(*(int *)&this->field_0x2558 * 100) /
             *(uint *)((longlong)&this->field_0x2558 + 4));
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnItemCopyUpdate
// Address: 18003fcb0   Size: 45 bytes
// Mangled: ?OnItemCopyUpdate@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnItemCopyUpdate(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog::OnItemCopyUpdate(PhotoPickerDialog *this,ulong param_1)

{
  PhotoPickerProgressWindow::SetPercentComplete
            ((PhotoPickerProgressWindow *)&this->field_0xc8,
             (*(int *)&this->field_0x2558 * 100 + param_1) /
             *(uint *)((longlong)&this->field_0x2558 + 4));
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnItemDeleteSource
// Address: 18003fcf0   Size: 118 bytes
// Mangled: ?OnItemDeleteSource@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnItemDeleteSource(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog::OnItemDeleteSource(PhotoPickerDialog *this,ulong param_1)

{
  CSimpleStringT<unsigned_short,0> *pCVar1;
  longlong local_res8;
  
  if (*(char *)&this->field_0x2580 == '\0') {
    pCVar1 = (CSimpleStringT<unsigned_short,0> *)
             Base::ResourceString::ResourceString((ResourceString *)&local_res8,0x6f);
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)&this->field_0x2510,pCVar1);
    ATL::CStringData::Release((CStringData *)(local_res8 + -0x18));
    *(undefined1 *)&this->field_0x2580 = 1;
    *(undefined4 *)((longlong)&this->field_0x2578 + 4) = 0xffffffff;
    *(undefined4 *)&this->field_0x2558 = 0;
  }
  UpdateCopyProgress((PhotoPickerDialog *)&this[-1].field_0x25b8,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnItemEnumerationCompleted
// Address: 18003fd80   Size: 77 bytes
// Mangled: ?OnItemEnumerationCompleted@PhotoPickerDialog@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnItemEnumerationCompleted(unsigned int) __ptr64
    */

long __thiscall PhotoPickerDialog::OnItemEnumerationCompleted(PhotoPickerDialog *this,uint param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong local_res8 [4];
  
  uVar2 = 0x4f7;
  if (param_1 < 2) {
    uVar2 = 0x4a1;
  }
  puVar1 = (undefined8 *)
           Base::ResourceStringFormat::ResourceStringFormat
                     ((ResourceStringFormat *)local_res8,uVar2);
  PhotoPickerProgressWindow::SetProgressDescription
            ((PhotoPickerProgressWindow *)&this->field_0xd8,(ushort *)*puVar1);
  ATL::CStringData::Release((CStringData *)(local_res8[0] + -0x18));
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnItemThumbnailUpdated
// Address: 18003fde0   Size: 156 bytes
// Mangled: ?OnItemThumbnailUpdated@PhotoPickerDialog@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnItemThumbnailUpdated(unsigned long) __ptr64 */

long __thiscall PhotoPickerDialog::OnItemThumbnailUpdated(PhotoPickerDialog *this,ulong param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0xa58);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible((HWND)this->field_0xa58);
    if (BVar1 != 0) {
      PhotoPickerListView::InvalidateItem((PhotoPickerListView *)&this->field_0xab0,param_1);
    }
  }
  BVar1 = IsWindow((HWND)this->field_0x4e8);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible((HWND)this->field_0x4e8);
    if ((BVar1 != 0) &&
       ((param_1 == *(ulong *)&this->field_0x9a0 ||
        (param_1 == *(ulong *)((longlong)&this->field_0x9a0 + 4))))) {
      PhotoPickerItemThumbView::InvalidateThumbnail((PhotoPickerItemThumbView *)&this->field_0x930);
    }
  }
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnNumberOfItemsChanged
// Address: 18003fe90   Size: 64 bytes
// Mangled: ?OnNumberOfItemsChanged@PhotoPickerDialog@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnNumberOfItemsChanged(unsigned int) __ptr64 */

long __thiscall PhotoPickerDialog::OnNumberOfItemsChanged(PhotoPickerDialog *this,uint param_1)

{
  *(uint *)((longlong)&this->field_0x2558 + 4) = param_1;
  UpdateCopyProgressText((PhotoPickerDialog *)&this[-1].field_0x25b8);
  PhotoPickerProgressWindow::SetPercentComplete
            ((PhotoPickerProgressWindow *)&this->field_0xc8,
             (uint)(*(int *)&this->field_0x2558 * 100) /
             *(uint *)((longlong)&this->field_0x2558 + 4));
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnSetCurrentFolder
// Address: 18003fee0   Size: 31 bytes
// Mangled: ?OnSetCurrentFolder@PhotoPickerDialog@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnSetCurrentFolder(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall PhotoPickerDialog::OnSetCurrentFolder(PhotoPickerDialog *this,ushort *param_1)

{
  PhotoPickerProgressWindow::SetProgressLookingIn
            ((PhotoPickerProgressWindow *)&this->field_0xd8,1,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnSetEnumerationPercent
// Address: 18003ff10   Size: 23 bytes
// Mangled: ?OnSetEnumerationPercent@PhotoPickerDialog@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::OnSetEnumerationPercent(unsigned int) __ptr64 */

long __thiscall PhotoPickerDialog::OnSetEnumerationPercent(PhotoPickerDialog *this,uint param_1)

{
  PhotoPickerProgressWindow::SetPercentComplete
            ((PhotoPickerProgressWindow *)&this->field_0xd8,param_1);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnShowSettings
// Address: 18003ff30   Size: 130 bytes
// Mangled: ?OnShowSettings@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PhotoPickerDialog::OnShowSettings(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog::OnShowSettings
          (PhotoPickerDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  undefined4 local_res10 [4];
  longlong *local_res20;
  
  local_res10[0] = 0;
  local_res20 = (longlong *)0x0;
  iVar1 = (*(code *)**(undefined8 **)this->field_0xd8)
                    ((undefined8 *)this->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
                     &local_res20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  iVar1 = (**(code **)(*local_res20 + 0x48))(local_res20,this->field_0x70,local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::OnSize
// Address: 18003ffc4   Size: 19 bytes
// Mangled: ?OnSize@PhotoPickerDialog@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerDialog::OnSize(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerDialog::OnSize
          (PhotoPickerDialog *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LayoutChildren(this);
  return 0;
}

// ==========================================================================
// PhotoPickerDialog::ProcessWindowMessage
// Address: 180040080   Size: 952 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerDialog@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl PhotoPickerDialog::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerDialog::ProcessWindowMessage
          (PhotoPickerDialog *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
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
    puVar8 = (uint *)&this->field_0x48;
    if (&this->field_0x50 == (undefined8 *)0x0) {
      puVar8 = (uint *)&DAT_000000b0;
    }
    pHVar12 = param_1;
    if (*puVar8 != 0) {
      pHVar12 = (HWND__ *)(ulonglong)*puVar8;
      Base::SuspendDestructionForWindow<PhotoPickerDialog>::EnsureReferenceCountIncremented
                ((SuspendDestructionForWindow<PhotoPickerDialog> *)&this->field_0x50,*puVar8);
    }
    *param_5 = 0;
LAB_1800400f0:
    pPVar13 = (PhotoPickerDialog *)(this[-1].pad_0x2560 + 0x10);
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
      if ((param_4 != 0) && (*(char *)((longlong)&this->field_0x2538 + 2) != '\0')) {
        iVar7 = *(int *)((longlong)&this->field_0x2518 + 4);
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
    plVar1 = (longlong *)this->field_0x70;
    pcVar2 = *(code **)(*plVar1 + 0xc0);
    local_48[0] = uVar16;
    bVar3 = PhotoPickerHelpers::IsWindowVisibleBitSet((HWND__ *)this->field_0x128);
    if (bVar3) {
      UVar6 = IsDlgButtonChecked((HWND)this->field_0xc8,0x42e);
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
    _Var9 = OnInitDialog((PhotoPickerDialog *)(this[-1].pad_0x2560 + 0x10),0x110,param_3,param_4,
                         (int *)in_stack_ffffffffffffff98);
LAB_1800401da:
    *param_5 = _Var9;
    if (local_48[0] != 0) {
      return 1;
    }
    pHVar17 = (HWND__ *)0x1;
LAB_1800401ec:
    uVar14 = (ushort)_Var15;
    pPVar13 = (PhotoPickerDialog *)(this[-1].pad_0x2560 + 0x10);
    uVar11 = (uint)pHVar17;
    if (param_2 == 0x904) {
      local_48[0] = uVar11;
      BVar5 = IsWindowVisible((HWND)this->field_0x2468);
      if (BVar5 != 0) {
        BVar5 = IsWindowEnabled((HWND)this->field_0x2468);
        if ((uint)(BVar5 != 0) != (uint)(param_4 != 0)) {
          EnableWindow((HWND)this->field_0x2468,(uint)(param_4 != 0));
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
        PostMessageW((HWND)this->field_0x8,0x901,0,0);
        *param_5 = 0;
        if (local_48[0] != 0) {
          return 1;
        }
      }
      if ((*(longlong *)(param_4 + 8) != 0x45c) || (*(int *)(param_4 + 0x10) != -4))
      goto LAB_1800402cc;
      local_48[0] = 1;
      PostMessageW((HWND)this->field_0x8,0x901,0,0);
    }
    *param_5 = 0;
  }
joined_r0x0001800402c2:
  if (local_48[0] != 0) {
    return 1;
  }
LAB_1800402cc:
  iVar7 = PhotoAcquireFakeTaskDialog<UserInputDialog>::ProcessWindowMessage
                    ((PhotoAcquireFakeTaskDialog<UserInputDialog> *)this,param_1,param_2,param_3,
                     param_4,param_5,0);
  return (uint)(iVar7 != 0);
}

// ==========================================================================
// PhotoPickerDialog::SaveCustomSelectionWindowSize
// Address: 18004061c   Size: 150 bytes
// Mangled: ?SaveCustomSelectionWindowSize@PhotoPickerDialog@@AEBAXAEBUtagSIZE@@_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::SaveCustomSelectionWindowSize(struct tagSIZE const &
   __ptr64,bool)const __ptr64 */

void __thiscall
PhotoPickerDialog::SaveCustomSelectionWindowSize
          (PhotoPickerDialog *this,tagSIZE *param_1,bool param_2)

{
  long lVar1;
  ushort *in_R9;
  ulong in_stack_ffffffffffffffb8;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffffc8;
  ulong *in_stack_ffffffffffffffd0;
  CRegKey local_28;
  
  local_28.pad_0x0 = (undefined1  [8])0x0;
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  lVar1 = ATL::CRegKey::Create
                    (&local_28,(HKEY__ *)0xffffffff80000001,
                     (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition",
                     in_R9,in_stack_ffffffffffffffb8,0x20006,in_stack_ffffffffffffffc8,
                     in_stack_ffffffffffffffd0);
  if (lVar1 == 0) {
    ATL::CRegKey::SetDWORDValue(&local_28,(ushort *)L"PhotoPickerCustSelectWindowWidth",param_1->cx)
    ;
    ATL::CRegKey::SetDWORDValue
              (&local_28,(ushort *)L"PhotoPickerCustSelectWindowHeight",param_1->cy);
    ATL::CRegKey::SetDWORDValue(&local_28,(ushort *)L"PhotoPickerCustSelectMaximized",(uint)param_2)
    ;
  }
  ATL::CRegKey::Close(&local_28);
  return;
}

// ==========================================================================
// PhotoPickerDialog::ShowAndEnableControl
// Address: 180040758   Size: 199 bytes
// Mangled: ?ShowAndEnableControl@PhotoPickerDialog@@AEAAXH_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::ShowAndEnableControl(int,bool) __ptr64 */

void __thiscall
PhotoPickerDialog::ShowAndEnableControl(PhotoPickerDialog *this,int param_1,bool param_2)

{
  undefined8 *puVar1;
  HWND pHVar2;
  HWND pHVar3;
  undefined8 *puVar4;
  undefined1 local_res8 [8];
  
  puVar4 = &this->field_0x70;
  puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar4,(int)local_res8);
  pHVar3 = (HWND)*puVar1;
  if (!param_2) {
    pHVar2 = GetFocus();
    if (pHVar2 == pHVar3) {
      pHVar3 = GetNextDlgTabItem((HWND)*puVar4,pHVar3,0);
      SetFocus(pHVar3);
    }
  }
  puVar1 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar4,(int)local_res8);
  EnableWindow((HWND)*puVar1,(uint)param_2);
  puVar4 = (undefined8 *)ATL::CWindow::GetDlgItem((CWindow *)puVar4,(int)local_res8);
  ShowWindow((HWND)*puVar4,-(uint)param_2 & 5);
  return;
}

// ==========================================================================
// PhotoPickerDialog::ShowModeless
// Address: 180040830   Size: 82 bytes
// Mangled: ?ShowModeless@PhotoPickerDialog@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerDialog::ShowModeless(int) __ptr64 */

long __thiscall PhotoPickerDialog::ShowModeless(PhotoPickerDialog *this,int param_1)

{
  BOOL BVar1;
  long lVar2;
  
  BVar1 = IsWindow((HWND)this->field_0x70);
  if ((BVar1 == 0) || (*(char *)&this->field_0x25b8 != '\0')) {
    lVar2 = -0x7fff0001;
  }
  else {
    ShowWindow((HWND)this->field_0x70,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerDialog::StartCopyProgress
// Address: 18004088c   Size: 751 bytes
// Mangled: ?StartCopyProgress@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x000180040af5) */
/* WARNING: Removing unreachable block (ram,0x000180040b27) */
/* private: void __cdecl PhotoPickerDialog::StartCopyProgress(void) __ptr64 */

void __thiscall PhotoPickerDialog::StartCopyProgress(PhotoPickerDialog *this)

{
  undefined8 *this_00;
  undefined8 *this_01;
  int iVar1;
  CSimpleStringT<unsigned_short,0> *pCVar2;
  CAtlStringMgr *pCVar3;
  LPCWSTR local_res10;
  BSTR local_res18;
  BSTR local_res20;
  ushort *local_38 [3];
  
  iVar1 = (**(code **)(*(longlong *)this->field_0xd8 + 0xa8))
                    ((longlong *)this->field_0xd8,
                     -(ulonglong)(this != (PhotoPickerDialog *)0x0) & (ulonglong)&this->field_0x20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  EnsureProgressWindowCreated(this);
  (**(code **)(*(longlong *)this->field_0xd8 + 0x88))();
  this_00 = &this->field_0xe8;
  PhotoPickerProgressWindow::ShowThumbnailArea((PhotoPickerProgressWindow *)this_00,true);
  *(undefined4 *)((longlong)&this->field_0x2598 + 4) = 0xffffffff;
  ShowAndEnableControl(this,0x489,true);
  ShowAndEnableControl(this,0x45c,false);
  ShowAndEnableControl(this,0x45e,true);
  ShowAndEnableControl(this,0x45d,false);
  ShowAndEnableControl(this,0x45f,false);
  local_res10 = (LPCWSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)this->field_0xd8 + 0x98))
                    ((longlong *)this->field_0xd8,&local_res10);
  if (iVar1 < 0) {
    ATL::CComBSTR::operator=((CComBSTR *)&local_res10,(ushort *)L"");
  }
  SetDlgItemTextW((HWND)this->field_0x70,0x48a,local_res10);
  local_res20 = (BSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)this->field_0xd8 + 0x90))();
  if (-1 < iVar1) {
    PhotoPickerProgressWindow::SetProgressCaption
              ((PhotoPickerProgressWindow *)this_00,(ushort *)local_res20);
  }
  *(undefined1 *)&this->field_0x2528 = 1;
  local_res18 = (BSTR)0x0;
  this_01 = &this->field_0x2530;
  iVar1 = (**(code **)(*(longlong *)this->field_0xd8 + 0xa0))
                    ((longlong *)this->field_0xd8,&local_res18);
  if (iVar1 < 0) {
    pCVar2 = (CSimpleStringT<unsigned_short,0> *)
             Base::ResourceString::ResourceString((ResourceString *)local_38,0x66);
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)this_01,pCVar2);
    ATL::CStringData::Release((CStringData *)(local_38[0] + -0xc));
  }
  else {
    Base::String::operator=((String *)this_01,(ushort *)local_res18);
  }
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)local_38,(IAtlStringMgr *)pCVar3);
  if (*(int *)((ushort *)*this_01 + -8) != 0) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    FormatMessageW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    *)local_38,(ushort *)*this_01,1);
  }
  PhotoPickerProgressWindow::SetProgressDescription
            ((PhotoPickerProgressWindow *)this_00,local_38[0]);
  ATL::CStringData::Release((CStringData *)(local_38[0] + -0xc));
  SysFreeString(local_res18);
  PhotoPickerProgressWindow::SetPercentComplete
            ((PhotoPickerProgressWindow *)this_00,
             (uint)(*(int *)&this->field_0x2578 * 100) /
             *(uint *)((longlong)&this->field_0x2578 + 4));
  ActivatePane(this,(HWND__ *)this->field_0x130);
  SysFreeString(local_res20);
  SysFreeString(local_res10);
  return;
}

// ==========================================================================
// PhotoPickerDialog::StartCurrentPage
// Address: 180040b88   Size: 66 bytes
// Mangled: ?StartCurrentPage@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::StartCurrentPage(void) __ptr64 */

void __thiscall PhotoPickerDialog::StartCurrentPage(PhotoPickerDialog *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this->pad_0x2560 + 0x14);
  if (iVar1 == 0) {
    StartEnumerationProgress(this);
  }
  else {
    if (iVar1 == 1) {
      StartSimpleSelection(this);
      return;
    }
    if (iVar1 == 2) {
      StartCustomSelection(this);
      return;
    }
    if (iVar1 == 3) {
      StartCopyProgress(this);
      return;
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::StartCustomSelection
// Address: 180040bd4   Size: 496 bytes
// Mangled: ?StartCustomSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog::StartCustomSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog::StartCustomSelection(PhotoPickerDialog *this)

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
  
  this_00 = &this->field_0x70;
  ATL::CWindow::ModifyStyle((CWindow *)this_00,0,0x2050000,in_R9D);
  local_res20.cx = 0;
  local_res20.cy = 0;
  local_res8[0] = false;
  LoadCustomSelectionWindowSize(this,&local_res20,local_res8);
  EnsureCustomSelectionWindowCreated(this);
  uVar4 = 0;
  SetWindowPos((HWND)this->field_0xa70,(HWND)0x0,0,0,local_res20.cx,local_res20.cy,0x16);
  ATL::CWindow::ModifyStyle((CWindow *)&this->field_0x24d0,1,0,uVar4);
  local_res18 = (LPCWSTR)0x0;
  local_res10 = (longlong *)0x0;
  iVar2 = (*(code *)**(undefined8 **)this->field_0xd8)
                    ((undefined8 *)this->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
                     &local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  iVar2 = (**(code **)(*local_res10 + 0x28))(local_res10,&local_res18);
  if (iVar2 < 0) {
    ATL::CComBSTR::operator=((CComBSTR *)&local_res18,(ushort *)L"");
  }
  SetDlgItemTextW((HWND)*this_00,0x48a,local_res18);
  BVar3 = SetWindowTextW((HWND)this->field_0x24d0,(LPCWSTR)this->field_0x2520);
  if (BVar3 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  ShowAndEnableControl(this,0x489,false);
  ShowAndEnableControl(this,0x45c,true);
  iVar2 = (**(code **)(*local_res10 + 0x18))();
  ShowAndEnableControl(this,0x45e,iVar2 != 0);
  iVar2 = (**(code **)(*local_res10 + 0x18))();
  ShowAndEnableControl(this,0x45d,iVar2 == 0);
  ShowAndEnableControl(this,0x45f,true);
  *(undefined1 *)((longlong)&this->field_0x25a0 + 2) = 1;
  if (local_res8[0] != false) {
    ShowWindow((HWND)*this_00,3);
  }
  ActivatePane(this,(HWND__ *)this->field_0xa70);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
  SysFreeString(local_res18);
  return;
}

// ==========================================================================
// PhotoPickerDialog::StartEnumerationProgress
// Address: 180040dd4   Size: 752 bytes
// Mangled: ?StartEnumerationProgress@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog::StartEnumerationProgress(void) __ptr64 */

void __thiscall PhotoPickerDialog::StartEnumerationProgress(PhotoPickerDialog *this)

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
  
  puVar3 = &this->field_0xd8;
  local_res8 = this;
  local_48 = puVar3;
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x70))
                    ((longlong *)*puVar3,
                     -(ulonglong)(this != (PhotoPickerDialog *)0x0) & (ulonglong)&this->field_0x10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  EnsureProgressWindowCreated(this);
  bVar5 = false;
  local_60 = (HBITMAP__ *)0x0;
  local_res10[0] = 0;
  local_res18[0] = 0;
  tVar4 = (tagPHOTOPICKER_ITEM_TYPE)local_res10;
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x68))((longlong *)*puVar3,&local_60,local_res18);
  if (iVar1 != -0x7fffbfff) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    local_68 = (Bitmap *)0x0;
    tVar4 = local_res10[0];
    PhotoPickerThumbCache::RenderThumbnail
              ((PhotoPickerThumbCache *)this->field_0xe0,local_60,local_res18[0],local_res10[0],
               &local_68);
    PhotoPickerItemThumbView::SetItemBitmap
              ((PhotoPickerItemThumbView *)&this->field_0x188,local_68,local_res10[0]);
    bVar5 = true;
    Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
              ((Ptr<UserInputStringWindow> *)&local_68);
  }
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_60);
  this_00 = &this->field_0xe8;
  PhotoPickerProgressWindow::ShowThumbnailArea((PhotoPickerProgressWindow *)this_00,bVar5);
  ShowAndEnableControl(this,0x489,true);
  ShowAndEnableControl(this,0x45c,false);
  ShowAndEnableControl(this,0x45e,true);
  ShowAndEnableControl(this,0x45d,false);
  ShowAndEnableControl(this,0x45f,false);
  local_res20 = (LPCWSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x50))((longlong *)*puVar3,&local_res20);
  if (iVar1 < 0) {
    ATL::CComBSTR::operator=((CComBSTR *)&local_res20,(ushort *)L"");
  }
  SetDlgItemTextW((HWND)this->field_0x70,0x48a,local_res20);
  local_50 = (BSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x58))((longlong *)*puVar3,&local_50);
  if (-1 < iVar1) {
    PhotoPickerProgressWindow::SetProgressCaption
              ((PhotoPickerProgressWindow *)this_00,(ushort *)local_50);
  }
  local_58 = (BSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x60))((longlong *)*puVar3,&local_58);
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_res8,0x6e);
    PhotoPickerProgressWindow::SetProgressDescription
              ((PhotoPickerProgressWindow *)this_00,(ushort *)*puVar3);
    ATL::CStringData::Release((CStringData *)&local_res8[-1].field_0x25c0);
  }
  else {
    PhotoPickerProgressWindow::SetProgressDescription
              ((PhotoPickerProgressWindow *)this_00,(ushort *)local_58);
  }
  PhotoPickerProgressWindow::SetProgressLookingIn
            ((PhotoPickerProgressWindow *)this_00,0,(ushort *)0x0);
  puVar3 = &this->field_0x4a0;
  uVar2 = GetWindowLongW((HWND)*puVar3,-0x10);
  if ((uVar2 & 8) == 0) {
    ATL::CWindow::ModifyStyle((CWindow *)puVar3,0,8,tVar4);
    SendMessageW((HWND)*puVar3,0x40a,1,100);
  }
  ActivatePane(this,(HWND__ *)this->field_0x130);
  SysFreeString(local_58);
  SysFreeString(local_50);
  SysFreeString(local_res20);
  return;
}

// ==========================================================================
// PhotoPickerDialog::StartSelection
// Address: 1800410e8   Size: 117 bytes
// Mangled: ?StartSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog::StartSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog::StartSelection(PhotoPickerDialog *this)

{
  int iVar1;
  longlong *local_res8 [4];
  
  local_res8[0] = (longlong *)0x0;
  iVar1 = (*(code *)**(undefined8 **)this->field_0xd8)
                    ((undefined8 *)this->field_0xd8,&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,
                     local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  iVar1 = (**(code **)(*local_res8[0] + 0x38))
                    (local_res8[0],
                     -(ulonglong)(this != (PhotoPickerDialog *)0x0) & (ulonglong)&this->field_0x18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_res8);
  return;
}

// ==========================================================================
// PhotoPickerDialog::StartSimpleSelection
// Address: 180041170   Size: 922 bytes
// Mangled: ?StartSimpleSelection@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerDialog::StartSimpleSelection(void) __ptr64 */

void __thiscall PhotoPickerDialog::StartSimpleSelection(PhotoPickerDialog *this)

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
  iVar2 = (**(code **)(*(longlong *)this->field_0xd8 + 0x110))
                    ((longlong *)this->field_0xd8,&local_78);
  if (iVar2 < 0) {
LAB_1800411e8:
    iVar2 = (**(code **)(*(longlong *)this->field_0xd8 + 0x120))
                      ((longlong *)this->field_0xd8,local_res10);
    if ((-1 < iVar2) && (local_res10[0] != 0)) {
      local_res8 = (BSTR)0x0;
      iVar2 = (**(code **)(*local_78 + 0x70))(local_78,&local_res8);
      if (-1 < iVar2) {
        local_res20 = 0;
        pHVar8 = (HICON__ *)0x0;
        pIVar5 = (IMAGE_DOS_HEADER *)this->field_0xd8;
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
          iVar2 = (**(code **)(*(longlong *)this->field_0xd8 + 0x118))
                            ((longlong *)this->field_0xd8,&IID_IUserInputString,local_res18,
                             &local_50,&local_68);
          if (iVar2 < 0) {
            if (iVar2 != -0x7fffbfff) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(iVar2);
            }
          }
          else {
            bVar1 = false;
            HVar4 = PropVariantCopy((PROPVARIANT *)&this->field_0x25c0,(PROPVARIANT *)&local_50);
            if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(HVar4);
            }
            *(undefined4 *)((longlong)&this->field_0x25b8 + 4) = 1;
          }
          PropVariantClear((PROPVARIANT *)&local_50);
        }
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
      }
      SysFreeString(local_res8);
      if (!bVar1) goto LAB_18004136a;
    }
    if (*(int *)&this->field_0x2580 < 0) {
      iVar6 = 0;
      local_res8 = (BSTR)((ulonglong)local_res8 & 0xffffffff00000000);
      iVar2 = (**(code **)(*(longlong *)this->field_0xd8 + 200))
                        ((longlong *)this->field_0xd8,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
      uVar7 = 0;
      while (uVar7 < (uint)local_res8) {
        local_res18 = (IUserInputString *)((ulonglong)local_res18 & 0xffffffff00000000);
        local_res20 = local_res20 & 0xffffffff00000000;
        iVar2 = (**(code **)(*(longlong *)this->field_0xd8 + 0xd0))
                          ((longlong *)this->field_0xd8,uVar7,&local_res18);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar2);
        }
        iVar2 = (**(code **)(*(longlong *)this->field_0xd8 + 0xe8))
                          ((longlong *)this->field_0xd8,(ulonglong)local_res18 & 0xffffffff,
                           &local_res20);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar2);
        }
        uVar7 = uVar7 + 1;
        iVar2 = iVar6 + 1;
        if ((local_res20 & 1) != 0) {
          iVar2 = iVar6;
        }
        iVar6 = iVar2;
      }
      *(int *)&this->field_0x2580 = iVar6;
    }
    EnsureSimpleSelectionWindowCreated(this);
    UpdateActionButtonText(this);
    uVar7 = 0x48c;
    if (*(int *)&this->field_0x2580 == 1) {
      uVar7 = 0x4a0;
    }
    Base::ResourceStringFormat::ResourceStringFormat((ResourceStringFormat *)&local_70,uVar7);
    SetDlgItemTextW((HWND)this->field_0x70,0x48a,local_70);
    ShowAndEnableControl(this,0x489,true);
    ShowAndEnableControl(this,0x45c,true);
    ShowAndEnableControl(this,0x45e,false);
    ShowAndEnableControl(this,0x45d,false);
    ShowAndEnableControl(this,0x45f,true);
    ActivatePane(this,(HWND__ *)this->field_0x500);
    ATL::CStringData::Release((CStringData *)(local_70 + -0xc));
  }
  else {
    local_res8 = (BSTR)((ulonglong)local_res8 & 0xffffffff00000000);
    iVar2 = (**(code **)(*local_78 + 0x50))(local_78,&local_res8);
    if ((iVar2 < 0) || (((ulonglong)local_res8 & 8) == 0)) goto LAB_1800411e8;
    *(undefined4 *)((longlong)&this->field_0x25b8 + 4) = 1;
LAB_18004136a:
    *(undefined1 *)((longlong)&this->field_0x25a0 + 1) = 1;
    GoToNextWizardPage(this);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_78);
  return;
}

// ==========================================================================
// PhotoPickerDialog::UpdateActionButtonText
// Address: 180041654   Size: 224 bytes
// Mangled: ?UpdateActionButtonText@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::UpdateActionButtonText(void) __ptr64 */

void __thiscall PhotoPickerDialog::UpdateActionButtonText(PhotoPickerDialog *this)

{
  code *pcVar1;
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
  *pCVar2;
  BOOL BVar3;
  LPCWSTR lpString;
  LPCWSTR pWVar4;
  LPCWSTR pWVar5;
  bool bVar6;
  LPCWSTR local_res10;
  LPCWSTR local_res18;
  longlong local_res20;
  
  bVar6 = *(char *)((longlong)&this->field_0x25a0 + 1) == '\0';
  if (bVar6) {
    pCVar2 = (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
              *)Base::ResourceString::ResourceString((ResourceString *)&local_res20,0x460);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res10,pCVar2);
    lpString = local_res10;
    pWVar4 = local_res18;
    pWVar5 = local_res10;
  }
  else {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res18,
               (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&this->field_0x2520);
    lpString = local_res18;
    pWVar4 = local_res18;
    pWVar5 = local_res10;
  }
  BVar3 = SetWindowTextW((HWND)this->field_0x24d0,lpString);
  if (bVar6) {
    ATL::CStringData::Release((CStringData *)(pWVar5 + -0xc));
    ATL::CStringData::Release((CStringData *)(local_res20 + -0x18));
  }
  else {
    ATL::CStringData::Release((CStringData *)(pWVar4 + -0xc));
  }
  if (BVar3 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::UpdateCopyProgress
// Address: 18004173c   Size: 152 bytes
// Mangled: ?UpdateCopyProgress@PhotoPickerDialog@@AEAAXK@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::UpdateCopyProgress(unsigned long) __ptr64 */

void __thiscall PhotoPickerDialog::UpdateCopyProgress(PhotoPickerDialog *this,ulong param_1)

{
  int iVar1;
  
  if (*(ulong *)((longlong)&this->field_0x2598 + 4) == param_1) {
    iVar1 = *(int *)&this->field_0x2578 + -1;
    *(int *)&this->field_0x2578 = iVar1;
    PhotoPickerProgressWindow::SetPercentComplete
              ((PhotoPickerProgressWindow *)&this->field_0xe8,
               (uint)(iVar1 * 100) / *(uint *)((longlong)&this->field_0x2578 + 4));
  }
  else {
    *(ulong *)((longlong)&this->field_0x2598 + 4) = param_1;
    UpdateCopyProgressText(this);
    PhotoPickerProgressWindow::SetPercentComplete
              ((PhotoPickerProgressWindow *)&this->field_0xe8,
               (uint)(*(int *)&this->field_0x2578 * 100) /
               *(uint *)((longlong)&this->field_0x2578 + 4));
    if (*(ulong *)&this->field_0x1f8 != param_1) {
      *(undefined4 *)&this->field_0x200 = 0;
      *(ulong *)&this->field_0x1f8 = param_1;
      *(undefined1 *)((longlong)&this->field_0x1f8 + 4) = 0;
      PhotoPickerItemThumbView::InvalidateThumbnail((PhotoPickerItemThumbView *)&this->field_0x188);
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerDialog::UpdateCopyProgressText
// Address: 1800417dc   Size: 121 bytes
// Mangled: ?UpdateCopyProgressText@PhotoPickerDialog@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerDialog::UpdateCopyProgressText(void) __ptr64 */

void __thiscall PhotoPickerDialog::UpdateCopyProgressText(PhotoPickerDialog *this)

{
  CAtlStringMgr *pCVar1;
  ushort *local_res8 [4];
  
  if (*(char *)&this->field_0x2528 != '\0') {
    pCVar1 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)local_res8,(IAtlStringMgr *)pCVar1);
    if (*(int *)((ushort *)this->field_0x2530 + -8) != 0) {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::FormatMessageW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                        *)local_res8,(ushort *)this->field_0x2530,
                       (ulonglong)(*(int *)&this->field_0x2578 + 1),
                       (ulonglong)*(uint *)((longlong)&this->field_0x2578 + 4));
    }
    PhotoPickerProgressWindow::SetProgressDescription
              ((PhotoPickerProgressWindow *)&this->field_0xe8,local_res8[0]);
    ATL::CStringData::Release((CStringData *)(local_res8[0] + -0xc));
  }
  return;
}

