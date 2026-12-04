// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerSimpleSelectionWindow
#include "../types.h"

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::ProcessWindowMessage
// Address: 10053c80   Size: 309 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerSimpleSelectionWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerSimpleSelectionWindow::ProcessWindowMessage(struct
   HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerSimpleSelectionWindow::ProcessWindowMessage
          (PhotoPickerSimpleSelectionWindow *this,HWND__ *param_1,uint param_2,uint param_3,
          long param_4,long *param_5,ulong param_6)

{
  PhotoPickerSimpleSelectionWindow *this_00;
  long lVar1;
  LRESULT LVar2;
  int iVar3;
  uint in_stack_ffffffdc;
  uint in_stack_ffffffe0;
  HWND__ *in_stack_ffffffe4;
  int *in_stack_ffffffe8;
  HWND hWnd;
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (PhotoPickerSimpleSelectionWindow *)((int)&this[-1].field_0x338 + 4);
  if (param_2 == 1) {
    lVar1 = OnCreate(this_00,in_stack_ffffffdc,in_stack_ffffffe0,(long)in_stack_ffffffe4,
                     in_stack_ffffffe8);
  }
  else {
    if (param_2 != 5) {
      if (param_2 != 2) {
        if (param_2 != 7) {
          if (param_2 != 0x111) {
LAB_10053d90:
            iVar3 = PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                    ::ProcessWindowMessage
                              ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                                *)this,param_1,param_2,param_3,param_4,param_5,0);
            return (uint)(iVar3 != 0);
          }
          if (param_3 == 0x465) {
            lVar1 = OnSimpleSelectClicked
                              (this_00,(ushort)in_stack_ffffffdc,(ushort)in_stack_ffffffe0,
                               in_stack_ffffffe4,in_stack_ffffffe8);
          }
          else {
            if (param_3 != 0x466) {
              if (param_3 == 0x468) {
                PhotoPickerAddTagsButton::Activate((PhotoPickerAddTagsButton *)&this->field_0x30);
                *param_5 = 0;
                return 1;
              }
              goto LAB_10053d90;
            }
            lVar1 = OnCustomSelectClicked
                              ((PhotoPickerSimpleSelectionWindow *)((int)&this[-1].field_0x338 + 4),
                               (ushort)in_stack_ffffffdc,(ushort)in_stack_ffffffe0,in_stack_ffffffe4
                               ,in_stack_ffffffe8);
          }
          *param_5 = lVar1;
          return 1;
        }
        LVar2 = SendMessageW(*(HWND *)(this->pad_0x0 + 0x24),0xf0,0,0);
        if (LVar2 == 1) {
          hWnd = *(HWND *)(this->pad_0x0 + 0x24);
        }
        else {
          hWnd = *(HWND *)&this->field_0x28;
        }
        SetFocus(hWnd);
      }
      *param_5 = 0;
      return 1;
    }
    lVar1 = OnSize(this_00,in_stack_ffffffdc,in_stack_ffffffe0,(long)in_stack_ffffffe4,
                   in_stack_ffffffe8);
  }
  *param_5 = lVar1;
  return 1;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::PhotoPickerSimpleSelectionWindow
// Address: 10053f57   Size: 298 bytes
// Mangled: ??0PhotoPickerSimpleSelectionWindow@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerSimpleSelectionWindow::PhotoPickerSimpleSelectionWindow(void) */

PhotoPickerSimpleSelectionWindow * __thiscall
PhotoPickerSimpleSelectionWindow::PhotoPickerSimpleSelectionWindow
          (PhotoPickerSimpleSelectionWindow *this)

{
  code *pcVar1;
  int extraout_ECX;
  
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  pcVar1 = DefWindowProcW_exref;
  *(code **)((int)&this->field_0x40 + 4) = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined ***)((int)&this->field_0x50 + 4) = &UIControls::IInPlaceEditNotify::_vftable_;
  UIControls::ButtonEx::ButtonEx((ButtonEx *)&this->field_0x58);
  *(undefined ***)((int)&this->field_0x50 + 4) = &PhotoPickerAddTagsButton::_vftable_;
  *(undefined ***)&this->field_0x58 =
       &PhotoPickerAddTagsButton::
        _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  *(undefined ***)(this->pad_0x60 + 0x1c) =
       &PhotoPickerAddTagsButton::_vftable__for__UIBase__ShowFocusSetter__;
  *(undefined ***)&this->field_0x88 =
       &PhotoPickerAddTagsButton::_vftable__for__UIBase__WantWmMouseLeave__;
  Base::String::String((String *)&this->field_0x1c8);
  PhotoPickerInPlaceEdit::PhotoPickerInPlaceEdit
            ((PhotoPickerInPlaceEdit *)((int)&this->field_0x1c8 + 4));
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0x2b8,extraout_ECX);
  *(undefined4 *)&this->field_0x2f8 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x2f8 + 4) = 0xffffffff;
  *(code **)&this->field_0x2e0 = pcVar1;
  *(undefined4 *)&this->field_0x2e8 = 0;
  *(undefined2 *)((int)&this->field_0x2e8 + 4) = 0;
  *(undefined1 *)&this->field_0x2f0 = 1;
  *(undefined4 *)((int)&this->field_0x2c0 + 4) = 0;
  *(undefined4 *)(this->pad_0x2c8 + 0xc) = 0;
  *(undefined4 *)&this->field_0x2d8 = 0;
  *(undefined4 *)((int)&this->field_0x2d8 + 4) = 0;
  *(undefined ***)&this->field_0x2c0 = &PhotoPickerEventThumbView::_vftable_;
  *(undefined4 *)((int)&this->field_0x2f0 + 4) = 0;
  *(undefined4 *)&this->field_0x300 = 0;
  UIBase::ThumbnailAdornmentPainter::ThumbnailAdornmentPainter
            ((ThumbnailAdornmentPainter *)&this->field_0x308,0x50);
  *(undefined4 *)&this->field_0x338 = 0x50;
  *(undefined4 *)&this->field_0x340 = 0;
  *(undefined4 *)((int)&this->field_0x340 + 4) = 0;
  *(undefined4 *)&this->field_0x348 = 0;
  *(undefined4 *)((int)&this->field_0x348 + 4) = 0;
  *(undefined4 *)&this->field_0x350 = 0;
  *(undefined4 *)((int)&this->field_0x350 + 4) = 0;
  *(undefined4 *)&this->field_0x358 = 0;
  this->pad_0x0[4] = 0;
  return this;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::`scalar_deleting_destructor'
// Address: 10054090   Size: 39 bytes
// Mangled: ??_GPhotoPickerSimpleSelectionWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerSimpleSelectionWindow::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoPickerSimpleSelectionWindow::_scalar_deleting_destructor_
          (PhotoPickerSimpleSelectionWindow *this,uint param_1)

{
  ~PhotoPickerSimpleSelectionWindow(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x360);
  }
  return this;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::~PhotoPickerSimpleSelectionWindow
// Address: 10054122   Size: 69 bytes
// Mangled: ??1PhotoPickerSimpleSelectionWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall
   PhotoPickerSimpleSelectionWindow::~PhotoPickerSimpleSelectionWindow(void) */

void __thiscall
PhotoPickerSimpleSelectionWindow::~PhotoPickerSimpleSelectionWindow
          (PhotoPickerSimpleSelectionWindow *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)(this->pad_0x0 + 0x24) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  if (*(HGDIOBJ *)&this->field_0x340 != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)&this->field_0x340);
    *(undefined4 *)&this->field_0x340 = 0;
  }
  PhotoPickerEventThumbView::~PhotoPickerEventThumbView
            ((PhotoPickerEventThumbView *)&this->field_0x2c0);
  PhotoPickerAddTagsButton::~PhotoPickerAddTagsButton
            ((PhotoPickerAddTagsButton *)((int)&this->field_0x50 + 4));
  PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
  ::
  ~PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
              *)this);
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::Initialize
// Address: 1005416d   Size: 82 bytes
// Mangled: ?Initialize@PhotoPickerSimpleSelectionWindow@@QAEXPAUIPhotoPickerClientCallback@@PAVPhotoPickerThumbCache@@@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerSimpleSelectionWindow::Initialize(struct
   IPhotoPickerClientCallback *,class PhotoPickerThumbCache *) */

void __thiscall
PhotoPickerSimpleSelectionWindow::Initialize
          (PhotoPickerSimpleSelectionWindow *this,IPhotoPickerClientCallback *param_1,
          PhotoPickerThumbCache *param_2)

{
  bool bVar1;
  PhotoPickerSimpleSelectionWindow *local_c;
  PhotoPickerSimpleSelectionWindow *local_8;
  
  local_c = this;
  local_8 = this;
  GetEventThumbnailItemCookies((ItemData *)param_1,(int *)&local_8,&local_c);
  *(PhotoPickerThumbCache **)&this->field_0x300 = param_2;
  bVar1 = *(PhotoPickerSimpleSelectionWindow **)&this->field_0x2f8 == local_8;
  if (!bVar1) {
    *(PhotoPickerSimpleSelectionWindow **)&this->field_0x2f8 = local_8;
  }
  if (*(PhotoPickerSimpleSelectionWindow **)((int)&this->field_0x2f8 + 4) == local_c) {
    if (bVar1) {
      return;
    }
  }
  else {
    *(PhotoPickerSimpleSelectionWindow **)((int)&this->field_0x2f8 + 4) = local_c;
  }
  PhotoPickerItemThumbView::InvalidateThumbnail((PhotoPickerItemThumbView *)&this->field_0x2c0);
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::OnCreate
// Address: 100541c5   Size: 903 bytes
// Mangled: ?OnCreate@PhotoPickerSimpleSelectionWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerSimpleSelectionWindow::OnCreate(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerSimpleSelectionWindow::OnCreate
          (PhotoPickerSimpleSelectionWindow *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  PhotoPickerSimpleSelectionWindow *pPVar3;
  LPCWSTR pWVar4;
  ushort uVar5;
  BOOL BVar6;
  HFONT pHVar7;
  HDC hdc;
  int iVar8;
  int iVar9;
  int iVar10;
  HWND__ *pHVar11;
  long lVar12;
  uint uVar13;
  undefined4 extraout_ECX;
  uint uStack_ac;
  HDC local_90;
  HWND local_8c;
  tagSIZE local_88;
  IShellFolder *local_80;
  PhotoPickerSimpleSelectionWindow *local_7c;
  LPCWSTR local_78;
  LOGFONTW local_74;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_10091ddd;
  local_10 = ExceptionList;
  uStack_ac = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = (undefined1 *)&uStack_ac;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  local_7c = this;
  local_18 = uStack_ac;
  PhotoAcquireFakeTaskDialogMessageMap::RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)this);
  BVar6 = SystemParametersInfoW(0x1f,0x5c,&local_74,0);
  if (BVar6 != 0) goto LAB_10054220;
  while( true ) {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  Base::ThrowLastError();
LAB_10054220:
                  puVar1 = &this->field_0x340;
                  local_88.cy = (LONG)puVar1;
                  pHVar7 = CreateFontIndirectW(&local_74);
                  GdiUtil::AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser>::Attach
                            ((AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser> *)puVar1,
                             (HBRUSH__ *)pHVar7);
                } while (*(int *)puVar1 == 0);
                local_8c = *(HWND *)&this->field_0x28;
                hdc = GetDC(local_8c);
                local_8 = 1;
                local_90 = hdc;
              } while (hdc == (HDC)0x0);
              iVar8 = GetDeviceCaps(hdc,0x58);
              iVar9 = GetDeviceCaps(hdc,0x5a);
              iVar10 = MulDiv(6,iVar9,0x60);
              *(int *)&local_7c->field_0x348 = iVar10;
              iVar10 = MulDiv(4,iVar9,0x60);
              *(int *)((int)&local_7c->field_0x348 + 4) = iVar10;
              iVar9 = MulDiv(0xc,iVar9,0x60);
              pPVar3 = local_7c;
              *(int *)&local_7c->field_0x350 = iVar9;
              iVar9 = MulDiv(3,iVar8,0x60);
              *(int *)((int)&pPVar3->field_0x350 + 4) = iVar9;
              iVar8 = MulDiv(10,iVar8,0x60);
              uVar2 = *(undefined4 *)&pPVar3->field_0x28;
              this = (PhotoPickerSimpleSelectionWindow *)((int)&pPVar3->field_0x48 + 4);
              *(int *)&pPVar3->field_0x358 = iVar8;
              pHVar11 = WTL::CButtonT<ATL::CWindow>::Create
                                  ((CButtonT<ATL::CWindow> *)this,uVar2,0,uVar2,0x54032009,uVar2,
                                   0x466,uVar2);
            } while (pHVar11 == (HWND__ *)0x0);
            SendMessageW(*(HWND *)this->pad_0x0,0x30,*(WPARAM *)&pPVar3->field_0x340,1);
            Base::String::String((String *)&local_78);
            local_8 = 2;
            ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)&local_78,0x4a6);
            pWVar4 = local_78;
            local_8 = 1;
            this = (PhotoPickerSimpleSelectionWindow *)
                   SetWindowTextW(*(HWND *)this->pad_0x0,local_78);
            ATL::CStringData::Release((CStringData *)(pWVar4 + -8));
          } while (this == (PhotoPickerSimpleSelectionWindow *)0x0);
          uVar2 = *(undefined4 *)&local_7c->field_0x28;
          this = (PhotoPickerSimpleSelectionWindow *)&local_7c->field_0x48;
          pHVar11 = WTL::CButtonT<ATL::CWindow>::Create
                              ((CButtonT<ATL::CWindow> *)this,uVar2,0,uVar2,0x54002009,uVar2,0x465,
                               uVar2);
        } while (pHVar11 == (HWND__ *)0x0);
        SendMessageW(*(HWND *)this,0x30,*(WPARAM *)local_88.cy,1);
        Base::String::String((String *)&local_78);
        local_8 = 3;
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_78,0x4a5);
        pWVar4 = local_78;
        local_8 = 1;
        this = (PhotoPickerSimpleSelectionWindow *)SetWindowTextW(*(HWND *)this,local_78);
        ATL::CStringData::Release((CStringData *)(pWVar4 + -8));
        pPVar3 = local_7c;
      } while (this == (PhotoPickerSimpleSelectionWindow *)0x0);
      uVar2 = *(undefined4 *)&local_7c->field_0x28;
      pHVar11 = ATL::CWindow::Create
                          ((CWindow *)&local_7c->field_0x50,L"EDIT",uVar2,0,uVar2,0x54030080,0x200,
                           0x467,uVar2);
      this = pPVar3;
    } while (pHVar11 == (HWND__ *)0x0);
    SendMessageW(*(HWND *)&pPVar3->field_0x50,0x30,*(WPARAM *)&pPVar3->field_0x340,1);
    Base::String::String((String *)&local_78);
    local_8 = 4;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_78,0x491);
    pWVar4 = local_78;
    SendMessageW(*(HWND *)&pPVar3->field_0x50,0x1501,0,(LPARAM)local_78);
    ATL::CStringData::Release((CStringData *)(pWVar4 + -8));
    local_80 = (IShellFolder *)0x0;
    local_8 = 5;
    lVar12 = SHGetDesktopFolder(&local_80);
    if (lVar12 < 0) break;
    lVar12 = SHLimitInputEdit(*(undefined4 *)&pPVar3->field_0x50,local_80);
    if (lVar12 < 0) break;
    uVar13 = SendMessageW(*(HWND *)&pPVar3->field_0x50,0xd5,0,0);
    if (0x104 < uVar13) {
      SendMessageW(*(HWND *)&pPVar3->field_0x50,0xc5,0x104,0);
    }
    puVar1 = &pPVar3->field_0x58;
    UIControls::ButtonEx::CreateButton
              ((ButtonEx *)puVar1,*(HWND__ **)&pPVar3->field_0x28,0x499,0x4a4,(uint)puVar1,
               (uint)puVar1,0x468,(EImagePlacement)puVar1,(EHoverStyle)puVar1,5,0x490);
    local_88.cy = *(LONG *)&pPVar3->field_0x28;
    if (DAT_100a44b0 == 0) {
      DAT_100a44b0 = 0;
    }
    uVar5 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                      (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoPickerEventThumbView::GetWndClassInfo(void)'
                        ::__l2::wc,&pPVar3->field_0x2e0,local_88.cy);
    pHVar11 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::Create
                        ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> *)
                         &pPVar3->field_0x2c0,local_88.cy,0,0,0x54000000,0,0,uVar5,extraout_ECX);
    if (pHVar11 != (HWND__ *)0x0) {
      GetIdealSize(pPVar3,local_90,&local_88);
      SetWindowPos(*(HWND *)&pPVar3->field_0x28,(HWND)0x0,0,0,local_88.cx,local_88.cy,0x16);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_80);
      WTL::CClientDC::~CClientDC((CClientDC *)&local_90);
      lVar12 = FUN_10054561();
      return lVar12;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar12);
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::OnSize
// Address: 10054583   Size: 10 bytes
// Mangled: ?OnSize@PhotoPickerSimpleSelectionWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerSimpleSelectionWindow::OnSize(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerSimpleSelectionWindow::OnSize
          (PhotoPickerSimpleSelectionWindow *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  LayoutChildren(this);
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::OnSimpleSelectClicked
// Address: 10054593   Size: 156 bytes
// Mangled: ?OnSimpleSelectClicked@PhotoPickerSimpleSelectionWindow@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerSimpleSelectionWindow::OnSimpleSelectClicked(unsigned
   short,unsigned short,struct HWND__ *,int &) */

long __thiscall
PhotoPickerSimpleSelectionWindow::OnSimpleSelectClicked
          (PhotoPickerSimpleSelectionWindow *this,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  PhotoPickerSimpleSelectionWindow *pPVar1;
  HWND hWnd;
  PhotoPickerSimpleSelectionWindow *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = this;
  EnableWindow(*(HWND *)&this->field_0x50,1);
  Base::String::String((String *)&local_14);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_14,0x491);
  pPVar1 = local_14;
  SendMessageW(*(HWND *)&this->field_0x50,0x1501,0,(LPARAM)local_14);
  ATL::CStringData::Release((CStringData *)&pPVar1[-1].field_0x350);
  EnableWindow(*(HWND *)((int)&this->field_0x58 + 4),1);
  hWnd = GetParent(*(HWND *)&this->field_0x28);
  SendMessageW(hWnd,0x902,0,0);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::OnCustomSelectClicked
// Address: 1005463a   Size: 79 bytes
// Mangled: ?OnCustomSelectClicked@PhotoPickerSimpleSelectionWindow@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerSimpleSelectionWindow::OnCustomSelectClicked(unsigned
   short,unsigned short,struct HWND__ *,int &) */

long __thiscall
PhotoPickerSimpleSelectionWindow::OnCustomSelectClicked
          (PhotoPickerSimpleSelectionWindow *this,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  HWND hWnd;
  
  EnableWindow(*(HWND *)&this->field_0x50,0);
  SendMessageW(*(HWND *)&this->field_0x50,0x1501,0,0x1000a2b8);
  EnableWindow(*(HWND *)((int)&this->field_0x58 + 4),0);
  hWnd = GetParent(*(HWND *)&this->field_0x28);
  SendMessageW(hWnd,0x902,0,1);
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::LayoutChildren
// Address: 1005468f   Size: 597 bytes
// Mangled: ?LayoutChildren@PhotoPickerSimpleSelectionWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerSimpleSelectionWindow::LayoutChildren(void) */

void __thiscall
PhotoPickerSimpleSelectionWindow::LayoutChildren(PhotoPickerSimpleSelectionWindow *this)

{
  int iVar1;
  CEditT<ATL::CWindow> *pCVar2;
  BOOL BVar3;
  int iVar4;
  tagSIZE *unaff_EDI;
  Exception aEStack_74 [2];
  Exception aEStack_72 [10];
  int local_68;
  int local_64;
  undefined8 local_60;
  undefined8 local_58;
  tagSIZE local_50;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  HDWP local_2c;
  tagRECT local_28;
  CEditT<ATL::CWindow> *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091e0d;
  local_10 = ExceptionList;
  pCVar2 = (CEditT<ATL::CWindow> *)(___security_cookie ^ (uint)(aEStack_72 + 0x6e));
  local_14 = aEStack_74 + -0x10;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = pCVar2;
  BVar3 = GetClientRect(*(HWND *)&this->field_0x28,&local_28);
  if (BVar3 == 0) {
    Base::ThrowLastError();
    Base::Exception::~Exception(aEStack_74);
    return;
  }
  BVar3 = IsRectEmpty(&local_28);
  if (BVar3 == 0) {
    local_28.left = local_28.left + *(int *)((int)&this->field_0x340 + 4);
    local_2c = BeginDeferWindowPos(5);
    local_68 = local_28.left;
    local_64 = local_28.top;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_2c,*(HWND__ **)((int)&this->field_0x2c0 + 4),(HWND__ *)0x0,
               (local_28.right - *(int *)&this->field_0x358) + -0xaa,local_28.top,0xaa,0x78,0x14);
    local_44 = 0;
    local_34 = 0;
    local_60 = 0;
    local_28.right = local_28.right + (-0x55 - *(int *)&this->field_0x358) * 2;
    local_50.cx = 0;
    local_50.cy = 0;
    local_38 = local_28.right - local_28.left;
    local_48 = local_28.right - local_28.left;
    UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&local_48,SUB41(pCVar2,0),unaff_EDI);
    UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&local_38,SUB41(pCVar2,0),unaff_EDI);
    UIBase::GetEditIdealSize(pCVar2,unaff_EDI);
    local_30 = 0;
    iVar4 = GdipCreateFromHWND(*(undefined4 *)&this->field_0x28,&local_30);
    local_40 = local_30;
    local_3c = 0;
    if (iVar4 == 0) {
      UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0x58,(Graphics *)&local_40,&local_50);
    }
    GdipDeleteGraphics(local_40);
    iVar1 = local_60._4_4_;
    local_28.bottom =
         *(int *)((int)&this->field_0x348 + 4) + *(int *)&this->field_0x350 + local_28.top +
         local_50.cy + local_60._4_4_ + local_34 + local_44 + *(int *)&this->field_0x348;
    iVar4 = local_28.top + local_44;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_2c,*(HWND__ **)((int)&this->field_0x48 + 4),(HWND__ *)0x0,
               local_28.left,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,0x14);
    local_28.top = *(int *)&this->field_0x350 + iVar4;
    iVar4 = local_34 + local_28.top;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_2c,*(HWND__ **)&this->field_0x48,(HWND__ *)0x0,local_28.left
               ,local_28.top,local_28.right - local_28.left,iVar4 - local_28.top,0x14);
    local_28.top = *(int *)&this->field_0x348 + iVar4;
    local_58 = 0;
    UIBase::CheckBoxPainter::GetSystemCheckBoxSize((HWND__ *)pCVar2,unaff_EDI);
    local_28.left = local_28.left + *(int *)((int)&this->field_0x350 + 4) + (int)local_58;
    iVar1 = local_28.top + iVar1;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_2c,*(HWND__ **)&this->field_0x50,(HWND__ *)0x0,local_28.left
               ,local_28.top,local_28.right - local_28.left,iVar1 - local_28.top,0x14);
    local_28.top = *(int *)((int)&this->field_0x348 + 4) + iVar1;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_2c,*(HWND__ **)((int)&this->field_0x58 + 4),(HWND__ *)0x0,
               local_28.left,local_28.top,local_28.right - local_28.left,local_50.cy,0x14);
    if (local_2c != (HDWP)0x0) {
      EndDeferWindowPos(local_2c);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)(aEStack_72 + 0x6e));
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::GetIdealSize
// Address: 100548fe   Size: 259 bytes
// Mangled: ?GetIdealSize@PhotoPickerSimpleSelectionWindow@@AAEXPAUHDC__@@PAUtagSIZE@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerSimpleSelectionWindow::GetIdealSize(struct HDC__ *,struct
   tagSIZE *) */

void __thiscall
PhotoPickerSimpleSelectionWindow::GetIdealSize
          (PhotoPickerSimpleSelectionWindow *this,HDC__ *param_1,tagSIZE *param_2)

{
  int iVar1;
  tagSIZE *unaff_ESI;
  CEditT<ATL::CWindow> *unaff_EDI;
  int nDenominator;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  tagSIZE local_18;
  undefined8 local_10;
  
  nDenominator = 0x60;
  iVar1 = GetDeviceCaps(param_1,0x58);
  iVar1 = MulDiv(500,iVar1,nDenominator);
  local_10 = 0;
  local_1c = 0;
  local_24 = 0;
  param_2->cx = iVar1;
  local_18.cx = 0;
  local_18.cy = 0;
  local_28 = (iVar1 - (*(int *)&this->field_0x358 * 2 + 0xaa)) -
             *(int *)((int)&this->field_0x340 + 4);
  local_20 = local_28;
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&local_20,SUB41(unaff_EDI,0),unaff_ESI);
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&local_28,SUB41(unaff_EDI,0),unaff_ESI);
  UIBase::GetEditIdealSize(unaff_EDI,unaff_ESI);
  local_34 = 0;
  iVar1 = GdipCreateFromHDC(param_1,&local_34);
  local_30 = local_34;
  local_2c = 0;
  if (iVar1 == 0) {
    UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0x58,(Graphics *)&local_30,&local_18);
  }
  GdipDeleteGraphics(local_30);
  local_1c = *(int *)&this->field_0x350 + *(int *)((int)&this->field_0x348 + 4) +
             *(int *)&this->field_0x348 + local_18.cy + local_10._4_4_ + local_24 + local_1c;
  iVar1 = 0x78;
  if (0x78 < local_1c) {
    iVar1 = local_1c;
  }
  param_2->cy = iVar1;
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::`vector_deleting_destructor'`adjustor{36}'
// Address: 100561c0   Size: 8 bytes
// Mangled: ??_EPhotoPickerSimpleSelectionWindow@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerSimpleSelectionWindow::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
PhotoPickerSimpleSelectionWindow::_vector_deleting_destructor__adjustor_36__
          (PhotoPickerSimpleSelectionWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerSimpleSelectionWindow *)((int)&this[-1].field_0x338 + 4),param_1);
  return pvVar1;
}

