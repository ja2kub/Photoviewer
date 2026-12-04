// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerSimpleSelectionWindow
#include "../types.h"

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::PhotoPickerSimpleSelectionWindow
// Address: 18004d388   Size: 266 bytes
// Mangled: ??0PhotoPickerSimpleSelectionWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerSimpleSelectionWindow::PhotoPickerSimpleSelectionWindow(void) __ptr64
    */

PhotoPickerSimpleSelectionWindow * __thiscall
PhotoPickerSimpleSelectionWindow::PhotoPickerSimpleSelectionWindow
          (PhotoPickerSimpleSelectionWindow *this)

{
  code *pcVar1;
  int in_EDX;
  
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  pcVar1 = DefWindowProcW_exref;
  this->field_0x48 = 0;
  this->field_0x68 = 0;
  this->field_0x80 = pcVar1;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  this->field_0x88 = 0;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  PhotoPickerAddTagsButton::PhotoPickerAddTagsButton((PhotoPickerAddTagsButton *)&this->field_0xa0);
  pcVar1 = DefWindowProcW_exref;
  this->field_0x4e0 = 0;
  *(undefined2 *)&this->field_0x4e8 = 0;
  *(undefined1 *)&this->field_0x4f0 = 1;
  this->field_0x498 = 0;
  this->field_0x4b8 = 0;
  this->field_0x4d0 = pcVar1;
  this->field_0x490 = &PhotoPickerEventThumbView::_vftable_;
  this->field_0x4c0 = 0;
  *(undefined4 *)&this->field_0x4c8 = 0;
  this->field_0x4f8 = 0;
  *(undefined4 *)&this->field_0x500 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x500 + 4) = 0xffffffff;
  this->field_0x508 = 0;
  UIBase::StackThumbnailPainter::StackThumbnailPainter
            ((StackThumbnailPainter *)&this->field_0x510,in_EDX);
  this->field_0x550 = 0;
  this->field_0x558 = 0;
  this->field_0x560 = 0;
  this->field_0x568 = 0;
  *(undefined1 *)&this->field_0x8 = 0;
  return this;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::~PhotoPickerSimpleSelectionWindow
// Address: 18004d67c   Size: 99 bytes
// Mangled: ??1PhotoPickerSimpleSelectionWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerSimpleSelectionWindow::~PhotoPickerSimpleSelectionWindow(void)
   __ptr64 */

void __thiscall
PhotoPickerSimpleSelectionWindow::~PhotoPickerSimpleSelectionWindow
          (PhotoPickerSimpleSelectionWindow *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x40 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  if ((HGDIOBJ)this->field_0x550 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)this->field_0x550);
    this->field_0x550 = 0;
  }
  PhotoPickerEventThumbView::~PhotoPickerEventThumbView
            ((PhotoPickerEventThumbView *)&this->field_0x490);
  PhotoPickerAddTagsButton::~PhotoPickerAddTagsButton((PhotoPickerAddTagsButton *)&this->field_0xa0)
  ;
  PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
  ::
  ~PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
              *)this);
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::`vector_deleting_destructor'`adjustor{64}'
// Address: 18004d830   Size: 9 bytes
// Mangled: ??_EPhotoPickerSimpleSelectionWindow@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerSimpleSelectionWindow::`vector deleting
   destructor'`adjustor{64}' (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerSimpleSelectionWindow::_vector_deleting_destructor__adjustor_64__
          (PhotoPickerSimpleSelectionWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerSimpleSelectionWindow *)(this[-1].pad_0x518 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::`scalar_deleting_destructor'
// Address: 18004d8f0   Size: 52 bytes
// Mangled: ??_GPhotoPickerSimpleSelectionWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerSimpleSelectionWindow::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerSimpleSelectionWindow::_scalar_deleting_destructor_
          (PhotoPickerSimpleSelectionWindow *this,uint param_1)

{
  ~PhotoPickerSimpleSelectionWindow(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x570);
  }
  return this;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::GetIdealSize
// Address: 18004e394   Size: 286 bytes
// Mangled: ?GetIdealSize@PhotoPickerSimpleSelectionWindow@@AEAAXPEAUHDC__@@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerSimpleSelectionWindow::GetIdealSize(struct HDC__ *
   __ptr64,struct tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerSimpleSelectionWindow::GetIdealSize
          (PhotoPickerSimpleSelectionWindow *this,HDC__ *param_1,tagSIZE *param_2)

{
  int iVar1;
  int iVar2;
  tagSIZE local_res8;
  tagSIZE local_res18;
  tagSIZE local_res20;
  tagSIZE local_38;
  Graphics local_30;
  
  iVar1 = GetDeviceCaps(param_1,0x58);
  iVar1 = MulDiv(500,iVar1,0x60);
  local_res18.cy = 0;
  local_res8.cy = 0;
  local_38.cx = 0;
  local_38.cy = 0;
  local_res20.cx = 0;
  local_res20.cy = 0;
  param_2->cx = iVar1;
  local_res8.cx =
       (iVar1 - (*(int *)((longlong)&this->field_0x568 + 4) * 2 + 0xaa)) -
       *(int *)&this->field_0x558;
  local_res18.cx = local_res8.cx;
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&this->field_0x88,false,&local_res18);
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&this->field_0x90,false,&local_res8);
  UIBase::GetEditIdealSize((CEditT<ATL::CWindow> *)&this->field_0x98,&local_38);
  Gdiplus::Graphics::Graphics(&local_30,param_1);
  iVar1 = (int)local_30.field_0x8;
  local_30.field_0x8._0_4_ = 0;
  if (iVar1 == 0) {
    UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0xa8,&local_30,&local_res20);
  }
  GdipDeleteGraphics(local_30.pad_0x0);
  iVar2 = *(int *)((longlong)&this->field_0x560 + 4) + *(int *)&this->field_0x560 +
          *(int *)((longlong)&this->field_0x558 + 4) + local_res20.cy + local_38.cy + local_res8.cy
          + local_res18.cy;
  iVar1 = 0x78;
  if (0x78 < iVar2) {
    iVar1 = iVar2;
  }
  param_2->cy = iVar1;
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::LayoutChildren
// Address: 18004eb44   Size: 955 bytes
// Mangled: ?LayoutChildren@PhotoPickerSimpleSelectionWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerSimpleSelectionWindow::LayoutChildren(void) __ptr64 */

void __thiscall
PhotoPickerSimpleSelectionWindow::LayoutChildren(PhotoPickerSimpleSelectionWindow *this)

{
  LONG LVar1;
  BOOL BVar2;
  int iVar3;
  tagSIZE *ptVar4;
  undefined1 auStackY_c8 [32];
  HDWP local_88;
  tagSIZE local_80;
  tagSIZE local_78;
  tagSIZE local_70;
  Graphics local_68;
  tagSIZE local_58;
  tagSIZE local_50 [3];
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_c8;
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  BVar2 = GetClientRect((HWND)this->field_0x48,&local_38);
  if (BVar2 == 0) {
    Base::ThrowLastError();
  }
  BVar2 = IsRectEmpty(&local_38);
  if (BVar2 == 0) {
    local_38.left = local_38.left + *(int *)&this->field_0x558;
    local_88 = BeginDeferWindowPos(5);
    local_68.pad_0x0._0_4_ = local_38.left;
    local_68.pad_0x0._4_4_ = local_38.top;
    local_68.field_0x8._0_4_ = local_38.right;
    local_68.field_0x8._4_4_ = local_38.bottom;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0x498,(HWND__ *)0x0,
               (local_38.right - *(int *)((longlong)&this->field_0x568 + 4)) + -0xaa,local_38.top,
               0xaa,0x78,0x14);
    local_80.cx = local_38.right + (-0x55 - *(int *)((longlong)&this->field_0x568 + 4)) * 2;
    local_38.right = local_80.cx;
    local_78.cx = local_80.cx - local_38.left;
    local_78.cy = 0;
    local_80.cx = local_80.cx - local_38.left;
    local_80.cy = 0;
    local_58.cx = 0;
    local_58.cy = 0;
    local_70.cx = 0;
    local_70.cy = 0;
    UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&this->field_0x90,false,&local_78);
    ptVar4 = &local_80;
    UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&this->field_0x88,false,ptVar4);
    iVar3 = (int)ptVar4;
    UIBase::GetEditIdealSize((CEditT<ATL::CWindow> *)&this->field_0x98,&local_58);
    Gdiplus::Graphics::Graphics(&local_68,(HWND__ *)this->field_0x48,iVar3);
    iVar3 = (int)local_68.field_0x8;
    local_68.field_0x8._0_4_ = 0;
    if (iVar3 == 0) {
      UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0xa8,&local_68,&local_70);
    }
    GdipDeleteGraphics(CONCAT44(local_68.pad_0x0._4_4_,local_68.pad_0x0._0_4_));
    LVar1 = local_58.cy;
    local_38.bottom =
         *(int *)((longlong)&this->field_0x558 + 4) + *(int *)&this->field_0x560 + local_70.cy +
         local_58.cy + local_80.cy + local_78.cy + *(int *)((longlong)&this->field_0x560 + 4) +
         local_38.top;
    iVar3 = local_38.top + local_78.cy;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0x90,(HWND__ *)0x0,local_38.left,
               local_38.top,local_38.right - local_38.left,iVar3 - local_38.top,0x14);
    local_38.top = *(int *)((longlong)&this->field_0x560 + 4) + iVar3;
    iVar3 = local_80.cy + local_38.top;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0x88,(HWND__ *)0x0,local_38.left,
               local_38.top,local_38.right - local_38.left,iVar3 - local_38.top,0x14);
    local_50[0].cx = 0;
    local_50[0].cy = 0;
    local_38.top = *(int *)((longlong)&this->field_0x558 + 4) + iVar3;
    UIBase::CheckBoxPainter::GetSystemCheckBoxSize((HWND__ *)this->field_0x48,local_50);
    local_38.left = local_38.left + *(int *)&this->field_0x568 + local_50[0].cx;
    iVar3 = LVar1 + local_38.top;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0x98,(HWND__ *)0x0,local_38.left,
               local_38.top,local_38.right - local_38.left,iVar3 - local_38.top,0x14);
    iVar3 = *(int *)&this->field_0x560 + iVar3;
    local_38.top = iVar3;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_88,(HWND__ *)this->field_0xb0,(HWND__ *)0x0,local_38.left,
               iVar3,local_38.right - local_38.left,local_70.cy,0x14);
    UIBase::DeferWindowPos::End((DeferWindowPos *)&local_88);
  }
  return;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::OnCreate
// Address: 18004f230   Size: 1270 bytes
// Mangled: ?OnCreate@PhotoPickerSimpleSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PhotoPickerSimpleSelectionWindow::OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerSimpleSelectionWindow::OnCreate
          (PhotoPickerSimpleSelectionWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  undefined8 uVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  HRESULT HVar7;
  HFONT pHVar8;
  HWND__ *pHVar9;
  undefined8 *puVar10;
  LPARAM *pLVar11;
  LRESULT LVar12;
  undefined1 auStackY_118 [32];
  uint uVar13;
  uint uVar14;
  EImagePlacement EVar15;
  EHoverStyle in_stack_ffffffffffffff28;
  tagSIZE local_b8;
  IShellFolder *local_b0;
  CClientDC local_a8 [2];
  LOGFONTW local_88;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_118;
  PhotoAcquireFakeTaskDialogMessageMap::RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)this);
  memset(&local_88,0,0x5c);
  BVar3 = SystemParametersInfoW(0x1f,0x5c,&local_88,0);
  if (BVar3 == 0) {
    Base::ThrowLastError();
  }
  this_00 = &this->field_0x550;
  pHVar8 = CreateFontIndirectW(&local_88);
  GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
            ((AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)this_00,pHVar8);
  if (*this_00 == 0) {
    Base::ThrowLastError();
  }
  WTL::CClientDC::CClientDC(local_a8,(HWND__ *)this->field_0x48);
  if (local_a8[0].pad_0x0 == (undefined1  [8])0x0) {
    Base::ThrowLastError();
  }
  iVar4 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x58);
  iVar5 = GetDeviceCaps((HDC)local_a8[0].pad_0x0,0x5a);
  iVar6 = MulDiv(6,iVar5,0x60);
  *(int *)((longlong)&this->field_0x558 + 4) = iVar6;
  iVar6 = MulDiv(4,iVar5,0x60);
  *(int *)&this->field_0x560 = iVar6;
  iVar5 = MulDiv(0xc,iVar5,0x60);
  *(int *)((longlong)&this->field_0x560 + 4) = iVar5;
  iVar5 = MulDiv(3,iVar4,0x60);
  *(int *)&this->field_0x568 = iVar5;
  iVar4 = MulDiv(10,iVar4,0x60);
  *(int *)((longlong)&this->field_0x568 + 4) = iVar4;
  puVar1 = &this->field_0x90;
  pHVar9 = WTL::CButtonT<ATL::CWindow>::Create((CButtonT<ATL::CWindow> *)puVar1,this->field_0x48,0);
  if (pHVar9 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*this_00,1);
  puVar10 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_b8,0x4a6);
  BVar3 = SetWindowTextW((HWND)*puVar1,(LPCWSTR)*puVar10);
  ATL::CStringData::Release((CStringData *)((longlong)local_b8 + -0x18));
  if (BVar3 == 0) {
    Base::ThrowLastError();
  }
  puVar1 = &this->field_0x88;
  uVar13 = 0x54002009;
  pHVar9 = WTL::CButtonT<ATL::CWindow>::Create((CButtonT<ATL::CWindow> *)puVar1,this->field_0x48,0);
  if (pHVar9 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*this_00,1);
  puVar10 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_b8,0x4a5);
  BVar3 = SetWindowTextW((HWND)*puVar1,(LPCWSTR)*puVar10);
  ATL::CStringData::Release((CStringData *)((longlong)local_b8 + -0x18));
  if (BVar3 == 0) {
    Base::ThrowLastError();
  }
  puVar1 = &this->field_0x98;
  EVar15 = 0x467;
  uVar14 = 0x54030080;
  pHVar9 = ATL::CWindow::Create((CWindow *)puVar1,L"EDIT",this->field_0x48,0);
  if (pHVar9 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)*puVar1,0x30,*this_00,1);
  pLVar11 = (LPARAM *)Base::ResourceString::ResourceString((ResourceString *)&local_b8,0x491);
  SendMessageW((HWND)*puVar1,0x1501,0,*pLVar11);
  ATL::CStringData::Release((CStringData *)((longlong)local_b8 + -0x18));
  local_b0 = (IShellFolder *)0x0;
  HVar7 = SHGetDesktopFolder(&local_b0);
  if (HVar7 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar7);
  }
  iVar4 = SHLimitInputEdit(*puVar1,local_b0);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  LVar12 = SendMessageW((HWND)*puVar1,0xd5,0,0);
  if (0x104 < (uint)LVar12) {
    SendMessageW((HWND)*puVar1,0xc5,0x104,0);
  }
  UIControls::ButtonEx::CreateButton
            ((ButtonEx *)&this->field_0xa8,(HWND__ *)this->field_0x48,0x499,0x4a4,uVar13,uVar14,
             0x468,EVar15,in_stack_ffffffffffffff28,5,0x490);
  uVar2 = this->field_0x48;
  if (DAT_1800cd890 == 0) {
    DAT_1800cd890 = 0;
  }
  ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
  pHVar9 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                      &this->field_0x490,uVar2,0);
  if (pHVar9 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  local_b8.cx = 0;
  local_b8.cy = 0;
  GetIdealSize(this,(HDC__ *)local_a8[0].pad_0x0,&local_b8);
  SetWindowPos((HWND)this->field_0x48,(HWND)0x0,0,0,local_b8.cx,local_b8.cy,0x16);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_b0);
  WTL::CClientDC::~CClientDC(local_a8);
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::OnCustomSelectClicked
// Address: 18004f73c   Size: 140 bytes
// Mangled: ?OnCustomSelectClicked@PhotoPickerSimpleSelectionWindow@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerSimpleSelectionWindow::OnCustomSelectClicked(unsigned
   short,unsigned short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerSimpleSelectionWindow::OnCustomSelectClicked
          (PhotoPickerSimpleSelectionWindow *this,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  undefined8 *puVar1;
  
  EnableWindow((HWND)this->field_0x98,0);
  SendMessageW((HWND)this->field_0x98,0x1501,0,0x1800af9ac);
  EnableWindow((HWND)this->field_0xb0,0);
  puVar1 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x48);
  SendMessageW((HWND)*puVar1,0x902,0,1);
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::OnSimpleSelectClicked
// Address: 18004f9bc   Size: 168 bytes
// Mangled: ?OnSimpleSelectClicked@PhotoPickerSimpleSelectionWindow@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerSimpleSelectionWindow::OnSimpleSelectClicked(unsigned
   short,unsigned short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerSimpleSelectionWindow::OnSimpleSelectClicked
          (PhotoPickerSimpleSelectionWindow *this,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  LPARAM *pLVar1;
  undefined8 *puVar2;
  HWND__ *local_res20;
  
  local_res20 = param_3;
  EnableWindow((HWND)this->field_0x98,1);
  pLVar1 = (LPARAM *)Base::ResourceString::ResourceString((ResourceString *)&local_res20,0x491);
  SendMessageW((HWND)this->field_0x98,0x1501,0,*pLVar1);
  ATL::CStringData::Release((CStringData *)(local_res20 + -6));
  EnableWindow((HWND)this->field_0xb0,1);
  puVar2 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x48);
  SendMessageW((HWND)*puVar2,0x902,0,0);
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::OnSize
// Address: 18004fa6c   Size: 19 bytes
// Mangled: ?OnSize@PhotoPickerSimpleSelectionWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PhotoPickerSimpleSelectionWindow::OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerSimpleSelectionWindow::OnSize
          (PhotoPickerSimpleSelectionWindow *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  LayoutChildren(this);
  return 0;
}

// ==========================================================================
// PhotoPickerSimpleSelectionWindow::ProcessWindowMessage
// Address: 180050380   Size: 318 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerSimpleSelectionWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerSimpleSelectionWindow::ProcessWindowMessage(struct HWND__
   * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerSimpleSelectionWindow::ProcessWindowMessage
          (PhotoPickerSimpleSelectionWindow *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  short sVar1;
  int iVar2;
  __int64 _Var3;
  LRESULT LVar4;
  PhotoPickerSimpleSelectionWindow *this_00;
  HWND hWnd;
  undefined4 in_register_00000084;
  short sVar5;
  int *in_stack_ffffffffffffffd8;
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = (PhotoPickerSimpleSelectionWindow *)(this[-1].pad_0x518 + 0x18);
  if (param_2 == 1) {
    _Var3 = OnCreate(this_00,(uint)param_1,CONCAT44(in_register_00000084,param_2),param_3,
                     in_stack_ffffffffffffffd8);
  }
  else {
    if (param_2 != 5) {
      if (param_2 != 2) {
        if (param_2 != 7) {
          if (param_2 != 0x111) {
LAB_180050483:
            iVar2 = PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                    ::ProcessWindowMessage
                              ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                                *)this,param_1,param_2,param_3,param_4,param_5,0);
            return (uint)(iVar2 != 0);
          }
          sVar5 = (short)param_3;
          sVar1 = (short)(param_3 >> 0x10);
          if ((sVar5 == 0x465) && (sVar1 == 0)) {
            _Var3 = OnSimpleSelectClicked
                              (this_00,(ushort)param_1,0x111,(HWND__ *)param_3,
                               in_stack_ffffffffffffffd8);
          }
          else {
            if ((sVar5 != 0x466) || (sVar1 != 0)) {
              if ((sVar5 == 0x468) && (sVar1 == 0)) {
                PhotoPickerAddTagsButton::Activate((PhotoPickerAddTagsButton *)&this->field_0x60);
                goto LAB_18005040c;
              }
              goto LAB_180050483;
            }
            _Var3 = OnCustomSelectClicked
                              ((PhotoPickerSimpleSelectionWindow *)(this[-1].pad_0x518 + 0x18),
                               (ushort)param_1,0x111,(HWND__ *)param_3,in_stack_ffffffffffffffd8);
          }
          goto LAB_1800503b2;
        }
        LVar4 = SendMessageW((HWND)this->field_0x48,0xf0,0,0);
        if ((int)LVar4 == 1) {
          hWnd = (HWND)this->field_0x48;
        }
        else {
          hWnd = (HWND)this->field_0x50;
        }
        SetFocus(hWnd);
      }
LAB_18005040c:
      *param_5 = 0;
      return 1;
    }
    _Var3 = OnSize(this_00,(uint)param_1,CONCAT44(in_register_00000084,param_2),param_3,
                   in_stack_ffffffffffffffd8);
  }
LAB_1800503b2:
  *param_5 = _Var3;
  return 1;
}

