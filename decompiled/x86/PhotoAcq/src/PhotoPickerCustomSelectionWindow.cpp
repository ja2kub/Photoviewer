// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerCustomSelectionWindow
#include "../types.h"

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnContentChanged
// Address: 10011e60   Size: 3 bytes
// Mangled: ?OnContentChanged@PhotoPickerCustomSelectionWindow@@UAGXXZ
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerCustomSelectionWindow::OnContentChanged(void) */

void PhotoPickerCustomSelectionWindow::OnContentChanged(PhotoPickerCustomSelectionWindow *this)

{
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::AddRef
// Address: 10011e90   Size: 6 bytes
// Mangled: ?AddRef@PhotoPickerCustomSelectionWindow@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall PhotoPickerCustomSelectionWindow::AddRef(void) */

ulong PhotoPickerCustomSelectionWindow::AddRef(PhotoPickerCustomSelectionWindow *this)

{
  return 1;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnFocusChanged
// Address: 1004e600   Size: 3 bytes
// Mangled: ?OnFocusChanged@PhotoPickerCustomSelectionWindow@@UAGXKK@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerCustomSelectionWindow::OnFocusChanged(unsigned
   long,unsigned long) */

void PhotoPickerCustomSelectionWindow::OnFocusChanged
               (PhotoPickerCustomSelectionWindow *this,ulong param_2,ulong param_3)

{
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::ProcessWindowMessage
// Address: 10051aa0   Size: 725 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerCustomSelectionWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerCustomSelectionWindow::ProcessWindowMessage(struct
   HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerCustomSelectionWindow::ProcessWindowMessage
          (PhotoPickerCustomSelectionWindow *this,HWND__ *param_1,uint param_2,uint param_3,
          long param_4,long *param_5,ulong param_6)

{
  short sVar1;
  long lVar2;
  HWND pHVar3;
  int iVar4;
  LRESULT LVar5;
  uint uVar6;
  PhotoPickerCustomSelectionWindow *in_stack_ffffffd8;
  PhotoPickerCustomSelectionWindow *pPVar7;
  uint in_stack_ffffffdc;
  PhotoPickerCustomSelectionWindow *in_stack_ffffffe0;
  bool bVar8;
  int *in_stack_ffffffe4;
  int *local_c;
  int local_8;
  
  local_8 = 1;
  if (param_6 != 0) {
    return 0;
  }
  pPVar7 = (PhotoPickerCustomSelectionWindow *)((int)&this[-1].field_0x1670 + 4);
  if (param_2 != 1) {
    if (param_2 == 2) {
      *param_5 = 0;
      return 1;
    }
    if (param_2 == 5) {
      local_8 = 1;
      lVar2 = OnSize(pPVar7,(uint)in_stack_ffffffd8,in_stack_ffffffdc,(long)in_stack_ffffffe0,
                     in_stack_ffffffe4);
      pPVar7 = in_stack_ffffffd8;
LAB_10051b0f:
      *param_5 = lVar2;
      in_stack_ffffffd8 = pPVar7;
      goto joined_r0x10051b15;
    }
    if (param_2 == 0x18) {
      local_8 = 1;
      in_stack_ffffffdc = param_3;
      in_stack_ffffffe0 = pPVar7;
      lVar2 = OnShowWindow(pPVar7,(uint)pPVar7,param_3,(long)pPVar7,(int *)pPVar7);
      goto LAB_10051b0f;
    }
    if (param_2 == 7) {
      local_8 = 1;
      in_stack_ffffffe0 = (PhotoPickerCustomSelectionWindow *)0x10051b66;
      SetFocus(*(HWND *)((int)&this->field_0x68 + 4));
      *param_5 = 0;
      goto joined_r0x10051b15;
    }
    if (param_2 != 0x7b) goto LAB_10051b24;
    local_8 = 1;
    lVar2 = OnContextMenu(pPVar7,(uint)pPVar7,(uint)pPVar7,param_4,(int *)pPVar7);
    goto LAB_10051b9b;
  }
  in_stack_ffffffd8 = (PhotoPickerCustomSelectionWindow *)0x1;
  in_stack_ffffffdc = param_3;
  in_stack_ffffffe0 = (PhotoPickerCustomSelectionWindow *)param_4;
  lVar2 = OnCreate(pPVar7,1,param_3,param_4,&local_8);
  *param_5 = lVar2;
joined_r0x10051b15:
  if (local_8 == 0) {
LAB_10051b24:
    pPVar7 = (PhotoPickerCustomSelectionWindow *)((int)&this[-1].field_0x1670 + 4);
    if (param_2 == 0x31a) {
      local_8 = 1;
      lVar2 = OnThemeChanged(pPVar7,(uint)in_stack_ffffffd8,in_stack_ffffffdc,
                             (long)in_stack_ffffffe0,&local_8);
LAB_10051b9b:
      *param_5 = lVar2;
LAB_10051d02:
      if (local_8 != 0) goto LAB_10051d67;
    }
    else {
      if (param_2 == 0x114) {
        local_8 = 1;
        lVar2 = OnHScroll(pPVar7,(uint)pPVar7,param_3,param_4,&local_8);
        goto LAB_10051b9b;
      }
      if (param_2 != 0x4e) {
        if (param_2 != 0x111) goto LAB_10051d08;
        sVar1 = (short)param_3;
        if (sVar1 == 0x473) {
          bVar8 = false;
        }
        else {
          if (sVar1 != 0x474) {
            if ((sVar1 == 0x4b2) && ((short)(param_3 >> 0x10) == 0)) {
              local_8 = 1;
              LVar5 = SendMessageW(*(HWND *)(this->pad_0x1488 + 0x144),0xf0,0,0);
              PicList::ListView::HrSelectAll((ListView *)&this->field_0x68,(uint)(LVar5 == 1));
              goto LAB_10051cff;
            }
            goto LAB_10051d08;
          }
          bVar8 = true;
        }
        local_8 = 1;
        PhotoPickerListView::ExpandCollapseAll((PhotoPickerListView *)&this->field_0x30,bVar8);
LAB_10051cff:
        *param_5 = 0;
        goto LAB_10051d02;
      }
      if (*(int *)(param_4 + 8) == -0x212) {
        local_8 = 1;
        lVar2 = OnTTNGetDispInfo(pPVar7,(int)pPVar7,(tagNMHDR *)param_4,(int *)pPVar7);
        *param_5 = lVar2;
        if (local_8 != 0) goto LAB_10051d67;
      }
      if (*(int *)(param_4 + 8) == -0x209) {
        local_8 = 1;
        if ((*(int *)param_4 == *(int *)(this->pad_0x98 + 0x1244)) &&
           (pHVar3 = GetFocus(), *(HWND *)&this->field_0x15d8 == pHVar3)) {
          TrackTooltip((PhotoPickerCustomSelectionWindow *)((int)&this[-1].field_0x1670 + 4),false);
        }
        *param_5 = 0;
        if (local_8 != 0) goto LAB_10051d67;
      }
      if (*(int *)(param_4 + 8) == -0x20a) {
        local_8 = 1;
        if ((*(int *)param_4 == *(int *)(this->pad_0x98 + 0x1244)) &&
           (pHVar3 = GetFocus(), *(HWND *)&this->field_0x15d8 == pHVar3)) {
          TrackTooltip((PhotoPickerCustomSelectionWindow *)((int)&this[-1].field_0x1670 + 4),true);
        }
        *param_5 = 0;
        if (local_8 != 0) goto LAB_10051d67;
      }
      local_c = (int *)(param_4 + 8);
      if (*(int *)(param_4 + 4) == 0x4af) {
        if (*(int *)(param_4 + 8) == -7) {
          local_8 = 1;
          TrackTooltip((PhotoPickerCustomSelectionWindow *)((int)&this[-1].field_0x1670 + 4),true);
          *param_5 = 0;
          if (local_8 != 0) goto LAB_10051d67;
        }
        if ((*(int *)(param_4 + 4) == 0x4af) && (*local_c == -8)) {
          local_8 = 1;
          TrackTooltip((PhotoPickerCustomSelectionWindow *)((int)&this[-1].field_0x1670 + 4),false);
          goto LAB_10051cff;
        }
      }
    }
LAB_10051d08:
    iVar4 = PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            ::ProcessWindowMessage
                      ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                        *)this,param_1,param_2,param_3,param_4,param_5,0);
    uVar6 = (uint)(iVar4 != 0);
  }
  else {
LAB_10051d67:
    uVar6 = 1;
  }
  return uVar6;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnScroll
// Address: 10051d80   Size: 3 bytes
// Mangled: ?OnScroll@PhotoPickerCustomSelectionWindow@@UAGXABUListViewScrollInfo@PicList@@@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerCustomSelectionWindow::OnScroll(struct
   PicList::ListViewScrollInfo const &) */

void PhotoPickerCustomSelectionWindow::OnScroll
               (PhotoPickerCustomSelectionWindow *this,ListViewScrollInfo *param_2)

{
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::PhotoPickerCustomSelectionWindow
// Address: 10051d89   Size: 397 bytes
// Mangled: ??0PhotoPickerCustomSelectionWindow@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerCustomSelectionWindow::PhotoPickerCustomSelectionWindow(void) */

PhotoPickerCustomSelectionWindow * __thiscall
PhotoPickerCustomSelectionWindow::PhotoPickerCustomSelectionWindow
          (PhotoPickerCustomSelectionWindow *this)

{
  code *pcVar1;
  uint unaff_ESI;
  float unaff_EDI;
  uint in_stack_ffffffe8;
  float fVar2;
  
  fVar2 = 2.6252414e-29;
  PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)this);
  pcVar1 = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(code **)((int)&this->field_0x40 + 4) = pcVar1;
  this->vftable =
       (PhotoPickerCustomSelectionWindow_vtbl *)
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x24 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  *(undefined ***)&this->field_0x48 = &_vftable_;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined ***)((int)&this->field_0x50 + 4) = &PhotoPickerListView::_vftable_;
  ATL::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  ::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
            ((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)&this->field_0x58,in_stack_ffffffe8,2.25,fVar2,unaff_EDI,unaff_ESI);
  *(undefined4 *)&this->field_0x88 = 0;
  PicList::ListView::ListView((ListView *)((int)&this->field_0x88 + 4));
  *(undefined4 *)(this->pad_0x98 + 0x125c) = 0;
  *(undefined1 *)&this->field_0x12f8 = 0;
  *(undefined4 *)((int)&this->field_0x12f8 + 4) = 0;
  *(undefined4 *)&this->field_0x1300 = 0;
  *(undefined4 *)((int)&this->field_0x1300 + 4) = 0;
  *(undefined4 *)&this->field_0x1308 = 0;
  *(undefined4 *)((int)&this->field_0x1308 + 4) = 0;
  UIControls::ButtonEx::ButtonEx((ButtonEx *)&this->field_0x1310);
  UIControls::ButtonEx::ButtonEx((ButtonEx *)&this->field_0x1480);
  *(undefined4 *)&this->field_0x1668 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x1668 + 4) = 0xffffffff;
  *(undefined ***)((int)&this->field_0x1618 + 4) =
       &PhotoPickerNoEraseBkgndControlSubclass::_vftable_;
  *(undefined ***)&this->field_0x1640 = &PhotoPickerNoEraseBkgndControlSubclass::_vftable_;
  *(undefined4 *)&this->field_0x15f0 = 0;
  *(undefined4 *)((int)&this->field_0x15f0 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x15f8 + 4) = 0;
  *(undefined4 *)(this->pad_0x1600 + 0xc) = 0;
  *(undefined4 *)&this->field_0x1610 = 0;
  *(undefined4 *)((int)&this->field_0x1610 + 4) = 0;
  *(code **)&this->field_0x1618 = pcVar1;
  *(undefined4 *)&this->field_0x1620 = 0;
  *(undefined4 *)&this->field_0x1630 = 0;
  *(undefined4 *)((int)&this->field_0x1630 + 4) = 0;
  *(undefined4 *)&this->field_0x1638 = 0;
  *(code **)((int)&this->field_0x1638 + 4) = pcVar1;
  *(undefined4 *)((int)&this->field_0x1640 + 4) = 0;
  *(undefined4 *)(this->pad_0x1648 + 0xc) = 0;
  *(undefined4 *)&this->field_0x1658 = 0;
  *(undefined4 *)((int)&this->field_0x1658 + 4) = 0;
  *(code **)&this->field_0x1660 = pcVar1;
  *(undefined4 *)((int)&this->field_0x1660 + 4) = 0;
  *(undefined4 *)&this->field_0x1670 = 0;
  *(undefined4 *)((int)&this->field_0x1670 + 4) = 0;
  *(undefined4 *)&this->field_0x1678 = 0;
  *(undefined4 *)((int)&this->field_0x1678 + 4) = 0;
  *(undefined4 *)&this->field_0x1680 = 0;
  *(undefined4 *)((int)&this->field_0x1680 + 4) = 0;
  *(undefined4 *)&this->field_0x1688 = 0;
  *(undefined4 *)((int)&this->field_0x1688 + 4) = 0;
  *(undefined2 *)&this->field_0x1690 = 0;
  this->field_0x4 = 0;
  *(undefined ***)&this->field_0x15f8 = &PhotoPickerTrackBar::_vftable_;
  return this;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::`scalar_deleting_destructor'
// Address: 10051f20   Size: 39 bytes
// Mangled: ??_GPhotoPickerCustomSelectionWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerCustomSelectionWindow::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoPickerCustomSelectionWindow::_scalar_deleting_destructor_
          (PhotoPickerCustomSelectionWindow *this,uint param_1)

{
  ~PhotoPickerCustomSelectionWindow(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1694);
  }
  return this;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::~PhotoPickerCustomSelectionWindow
// Address: 10051fb6   Size: 184 bytes
// Mangled: ??1PhotoPickerCustomSelectionWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall
   PhotoPickerCustomSelectionWindow::~PhotoPickerCustomSelectionWindow(void) */

void __thiscall
PhotoPickerCustomSelectionWindow::~PhotoPickerCustomSelectionWindow
          (PhotoPickerCustomSelectionWindow *this)

{
  void *pvVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pvVar1 = *(void **)((int)&this->field_0x1670 + 4);
  this->vftable =
       (PhotoPickerCustomSelectionWindow_vtbl *)
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x24 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>__
  ;
  *(undefined ***)&this->field_0x48 = &_vftable_;
  BasePrivate::Delete(pvVar1);
  PhotoPickerNoEraseBkgndControlSubclass::~PhotoPickerNoEraseBkgndControlSubclass
            ((PhotoPickerNoEraseBkgndControlSubclass *)&this->field_0x1640);
  PhotoPickerNoEraseBkgndControlSubclass::~PhotoPickerNoEraseBkgndControlSubclass
            ((PhotoPickerNoEraseBkgndControlSubclass *)((int)&this->field_0x1618 + 4));
  local_8 = 0;
  if (*(int **)(this->pad_0x1600 + 0xc) != (int *)0x0) {
    _AtlThunk_FreeData_4(*(int **)(this->pad_0x1600 + 0xc));
  }
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0x1480);
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0x1310);
  PhotoPickerListView::~PhotoPickerListView((PhotoPickerListView *)((int)&this->field_0x50 + 4));
  if (*(int *)((int)&this->field_0x48 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&this->field_0x48 + 4));
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  }
  PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
  ::
  ~PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
            ((PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
              *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnSelectionChanged
// Address: 10052080   Size: 240 bytes
// Mangled: ?OnSelectionChanged@PhotoPickerCustomSelectionWindow@@UAGXK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __stdcall PhotoPickerCustomSelectionWindow::OnSelectionChanged(unsigned
   long) */

void PhotoPickerCustomSelectionWindow::OnSelectionChanged
               (PhotoPickerCustomSelectionWindow *this,ulong param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  IntSet *this_00;
  undefined1 local_40 [16];
  void *local_30;
  undefined1 local_2c [16];
  void *local_1c;
  IntSet *local_18;
  int local_14;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_30 = (void *)0x0;
  local_40._0_4_ = 0;
  local_40._4_4_ = 0xffffffff;
  local_40._8_4_ = 0xffffffff;
  local_40._12_4_ = 0;
  local_8 = 0;
  UpdateControlsForSelectionChange
            ((PhotoPickerCustomSelectionWindow *)(this[-1].pad_0x1648 + 8),(IntSet *)local_40);
  this_00 = (IntSet *)((int)&this->field_0x1618 + 4);
  local_18 = this_00;
  iVar2 = DataStructs::IntSet::MemberCount(this_00);
  iVar3 = DataStructs::IntSet::MemberCount((IntSet *)local_40);
  if (iVar3 != iVar2) {
    local_1c = (void *)0x0;
    local_2c._0_4_ = 0;
    local_2c._4_4_ = 0xffffffff;
    local_2c._8_4_ = 0xffffffff;
    local_2c._12_4_ = 0;
    DataStructs::IntSet::operator=((IntSet *)local_2c,(IntSet *)local_40);
    local_8 = CONCAT31(local_8._1_3_,1);
    DataStructs::IntSet::Subtract((IntSet *)local_2c,this_00);
    local_14 = DataStructs::IntSet::MemberCount((IntSet *)local_2c);
    uVar4 = local_2c._4_4_;
    if (-1 < (int)local_2c._4_4_) {
      do {
        if (local_14 <= (int)uVar4) break;
        pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x8 + 0x7c);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(*(ItemData **)&this->field_0x8,uVar4);
        (*pcVar1)();
        uVar4 = DataStructs::IntSet::GetNextMember((IntSet *)local_2c,uVar4);
      } while (-1 < (int)uVar4);
      this_00 = local_18;
    }
    DataStructs::IntSet::operator=(this_00,(IntSet *)local_40);
    local_8 = local_8 & 0xffffff00;
    BasePrivate::Delete(local_1c);
  }
  UpdateSubHeaderText((PhotoPickerCustomSelectionWindow *)(this[-1].pad_0x1648 + 8));
  BasePrivate::Delete(local_30);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnExpandCollapse
// Address: 10052180   Size: 327 bytes
// Mangled: ?OnExpandCollapse@PhotoPickerCustomSelectionWindow@@UAGX_N@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerCustomSelectionWindow::OnExpandCollapse(bool) */

void PhotoPickerCustomSelectionWindow::OnExpandCollapse(bool param_1)

{
  byte bVar1;
  HWND pHVar2;
  bool bVar3;
  bool bVar4;
  LONG LVar5;
  HWND pHVar6;
  int iVar7;
  undefined4 extraout_ECX;
  PhotoPickerCustomSelectionWindow *this;
  PhotoPickerCustomSelectionWindow *extraout_ECX_00;
  undefined1 uVar8;
  ulong uVar9;
  int iVar10;
  undefined3 in_stack_00000005;
  char in_stack_00000008;
  byte local_c;
  
  if (*(char *)(_param_1 + 0x1649) == '\0') {
    if (in_stack_00000008 == '\0') {
      uVar8 = 0;
      uVar9 = 0;
      if (*(int *)(*(int *)(_param_1 + 0xa4) + 0x48) != 0) {
        do {
          bVar3 = PicList::ListView::IsGroupExpanded((ListView *)(_param_1 + 0x44),uVar9);
          if (bVar3) goto LAB_100521d0;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(*(int *)(_param_1 + 0xa4) + 0x48));
      }
    }
    else {
LAB_100521d0:
      uVar8 = 1;
    }
    *(undefined1 *)(_param_1 + 0x1648) = uVar8;
    LVar5 = GetWindowLongW(*(HWND *)(_param_1 + 0x143c),-0x10);
    local_c = (byte)((uint)LVar5 >> 0x1c) & 1;
    LVar5 = GetWindowLongW(*(HWND *)(_param_1 + 0x12cc),-0x10);
    bVar3 = (bool)((byte)((uint)LVar5 >> 0x1c) & 1);
    if ((local_c != 0) || (bVar3 != false)) {
      pHVar6 = GetFocus();
      iVar7 = 0x12cc;
      if (local_c != 0) {
        iVar7 = 0x143c;
      }
      iVar10 = 0x145c;
      pHVar2 = *(HWND *)(iVar7 + _param_1);
      iVar7 = 0x12ec;
      if (local_c != 0) {
        iVar7 = 0x145c;
      }
      bVar4 = UIBase::ShowFocusSetter::GetShowFocus((ShowFocusSetter *)(iVar7 + _param_1));
      bVar1 = *(byte *)(_param_1 + 0x1648);
      this = (PhotoPickerCustomSelectionWindow *)CONCAT31((int3)((uint)extraout_ECX >> 8),bVar1);
      if (local_c == bVar1) {
        ShowAndEnableControl
                  ((PhotoPickerCustomSelectionWindow *)(uint)(bVar1 == 0),
                   *(HWND__ **)(_param_1 + 0x143c),bVar1 == 0);
        this = extraout_ECX_00;
      }
      if (bVar3 != *(bool *)(_param_1 + 0x1648)) {
        ShowAndEnableControl(this,*(HWND__ **)(_param_1 + 0x12cc),*(bool *)(_param_1 + 0x1648));
      }
      if (pHVar6 == pHVar2) {
        if (bVar4) {
          iVar7 = 0x143c;
          if (*(char *)(_param_1 + 0x1648) != '\0') {
            iVar7 = 0x12cc;
          }
          SetFocus(*(HWND *)(iVar7 + _param_1));
        }
        else {
          if (*(char *)(_param_1 + 0x1648) != '\0') {
            iVar10 = 0x12ec;
          }
          UIBase::ShowFocusSetter::SetFocusNoShow((ShowFocusSetter *)(_param_1 + iVar10));
        }
      }
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnCreate
// Address: 100522cd   Size: 1525 bytes
// Mangled: ?OnCreate@PhotoPickerCustomSelectionWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerCustomSelectionWindow::OnCreate(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerCustomSelectionWindow::OnCreate
          (PhotoPickerCustomSelectionWindow *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  CWindow *pCVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  LPCWSTR pWVar5;
  ushort uVar6;
  ushort *puVar7;
  BOOL BVar8;
  HFONT pHVar9;
  HDC hdc;
  int iVar10;
  HWND__ *pHVar11;
  long lVar12;
  undefined4 extraout_ECX;
  PhotoPickerCustomSelectionWindow *this_00;
  PhotoPickerListView *this_01;
  ushort *unaff_EDI;
  bool bVar13;
  ItemData *pIVar14;
  undefined2 *puVar15;
  int *piVar16;
  undefined1 auStack_a2 [10];
  HDC local_98;
  HWND local_94;
  undefined2 local_90 [2];
  int local_8c;
  PhotoPickerCustomSelectionWindow *local_88;
  LPARAM local_84;
  int local_80;
  ItemData *local_7c;
  LPCWSTR local_78;
  LOGFONTW local_74;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091b01;
  local_10 = ExceptionList;
  puVar7 = (ushort *)(___security_cookie ^ (uint)&(&local_74)[1].lfItalic);
  local_14 = auStack_a2 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  local_88 = this;
  local_18 = puVar7;
  PhotoAcquireFakeTaskDialogMessageMap::RefreshColors((PhotoAcquireFakeTaskDialogMessageMap *)this);
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_8c,*(IUnknown **)&this->field_0x50);
  local_8._0_1_ = 1;
  BVar8 = SystemParametersInfoW(0x1f,0x5c,&local_74,0);
  if (BVar8 != 0) goto LAB_1005233d;
LAB_10052337:
  do {
    do {
      Base::ThrowLastError();
LAB_1005233d:
      pHVar9 = CreateFontIndirectW(&local_74);
      GdiUtil::AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser>::Attach
                ((AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser> *)
                 ((int)&this->field_0x48 + 4),(HBRUSH__ *)pHVar9);
    } while (*(int *)((int)&this->field_0x48 + 4) == 0);
    local_94 = *(HWND *)&this->field_0x28;
    hdc = GetDC(local_94);
    local_8._0_1_ = 2;
    local_98 = hdc;
  } while (hdc == (HDC)0x0);
  iVar10 = GetDeviceCaps(hdc,0x58);
  iVar10 = MulDiv(0xe,iVar10,0x60);
  *(int *)((int)&this->field_0x1678 + 4) = iVar10;
  iVar10 = GetDeviceCaps(hdc,0x58);
  iVar10 = MulDiv(5,iVar10,0x60);
  *(int *)&this->field_0x1680 = iVar10;
  iVar10 = GetDeviceCaps(hdc,0x5a);
  iVar10 = MulDiv(0xf,iVar10,0x60);
  *(int *)((int)&this->field_0x1680 + 4) = iVar10;
  iVar10 = GetDeviceCaps(hdc,0x5a);
  iVar10 = MulDiv(6,iVar10,0x60);
  *(int *)&this->field_0x1688 = iVar10;
  iVar10 = GetDeviceCaps(hdc,0x5a);
  iVar10 = MulDiv(1,iVar10,0x60);
  *(int *)((int)&this->field_0x1688 + 4) = iVar10;
  if (local_8c != 0) {
    uVar3 = *(undefined4 *)&this->field_0x28;
    pHVar11 = ATL::CWindow::Create
                        ((CWindow *)&this->field_0x1308,L"STATIC",uVar3,0,uVar3,0x54000000,0,
                         0xffffffff,uVar3);
    if (pHVar11 == (HWND__ *)0x0) goto LAB_10052337;
    SendMessageW(*(HWND *)&this->field_0x1308,0x30,*(WPARAM *)((int)&this->field_0x48 + 4),1);
  }
  uVar3 = *(undefined4 *)&this->field_0x28;
  pCVar1 = (CWindow *)((int)&this->field_0x1308 + 4);
  pHVar11 = ATL::CWindow::Create(pCVar1,L"SysLink",uVar3,0,uVar3,0x54010000,0,0x4a3,uVar3);
  if (pHVar11 != (HWND__ *)0x0) {
    iVar10 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                        &this->field_0x1640,*(HWND__ **)pCVar1);
    if (iVar10 != 0) {
      SendMessageW(*(HWND *)pCVar1,0x30,*(WPARAM *)((int)&this->field_0x48 + 4),1);
      local_7c = (ItemData *)0x0;
      Base::String::String((String *)&local_78);
      local_8._0_1_ = 4;
      pcVar4 = *(code **)(*(int *)*(ItemData **)&this->field_0x50 + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(*(ItemData **)&this->field_0x50,(uint)&local_7c);
      iVar10 = (*pcVar4)();
      if (iVar10 < 0) {
        Base::String::String((String *)&local_80);
        local_8._0_1_ = 5;
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_80,0x4a2);
        local_8._0_1_ = 6;
        ATL::CSimpleStringT<unsigned_short,0>::operator=
                  ((CSimpleStringT<unsigned_short,0> *)&local_78,
                   (CSimpleStringT<unsigned_short,0> *)&local_80);
        local_8._0_1_ = 4;
        ATL::CStringData::Release((CStringData *)(local_80 + -0x10));
      }
      else {
        iVar10 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(puVar7);
        ATL::CSimpleStringT<unsigned_short,0>::SetString
                  ((CSimpleStringT<unsigned_short,0> *)&local_78,(ushort *)local_7c,iVar10);
      }
      pWVar5 = local_78;
      BVar8 = SetWindowTextW(*(HWND *)((int)&this->field_0x1308 + 4),local_78);
      if (BVar8 != 0) {
        ATL::CStringData::Release((CStringData *)(pWVar5 + -8));
        local_8._0_1_ = 2;
        SysFreeString((BSTR)local_7c);
        uVar3 = *(undefined4 *)&this->field_0x28;
        pHVar11 = WTL::CButtonT<ATL::CWindow>::Create
                            ((CButtonT<ATL::CWindow> *)&this->field_0x15f0,uVar3,0,uVar3,0x54010003,
                             uVar3,0x4b2,uVar3);
        if (pHVar11 != (HWND__ *)0x0) {
          SendMessageW(*(HWND *)&this->field_0x15f0,0x30,*(WPARAM *)((int)&this->field_0x48 + 4),1);
          Base::String::String((String *)&local_78);
          local_8._0_1_ = 7;
          ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&local_78,0x5a1);
          pWVar5 = local_78;
          local_8._0_1_ = 2;
          this = (PhotoPickerCustomSelectionWindow *)
                 SetWindowTextW(*(HWND *)&this->field_0x15f0,local_78);
          ATL::CStringData::Release((CStringData *)(pWVar5 + -8));
          this_00 = local_88;
          if (this != (PhotoPickerCustomSelectionWindow *)0x0) {
            this_01 = (PhotoPickerListView *)((int)&local_88->field_0x50 + 4);
            PhotoPickerListView::Create(this_01,*(HWND__ **)&local_88->field_0x28);
            PhotoPickerListView::RefreshData(this_01);
            PhotoPickerListView::RefreshSelectionState(this_01);
            PhotoPickerListView::GetSelectionSet
                      (this_01,(IntSet *)((int)&this_00->field_0x1660 + 4));
            Base::AdviseImpl<PicList::IListViewNotify>::HrAdvise
                      ((AdviseImpl<PicList::IListViewNotify> *)(this_00->pad_0x98 + 0x68),
                       (IListViewNotify *)
                       (-(uint)(this_00 != (PhotoPickerCustomSelectionWindow *)0x0) &
                       (uint)&this_00->field_0x48));
            SetWindowLongW(*(HWND *)&this_00->field_0x90,-0xc,0x496);
            if (local_8c == 0) goto LAB_100528a8;
            UpdateSubHeaderText(this_00);
            puVar2 = &this_00->field_0x1310;
            UIControls::ButtonEx::CreateButton
                      ((ButtonEx *)puVar2,*(HWND__ **)&this_00->field_0x28,0,0x46f,(uint)puVar2,
                       (uint)puVar2,0x473,(EImagePlacement)puVar2,(EHoverStyle)puVar2,
                       *(int *)&this_00->field_0x1680,0x59f);
            puVar2 = &this_00->field_0x1480;
            UIControls::ButtonEx::CreateButton
                      ((ButtonEx *)puVar2,*(HWND__ **)&this_00->field_0x28,0,0x470,(uint)puVar2,
                       (uint)puVar2,0x474,(EImagePlacement)puVar2,(EHoverStyle)puVar2,
                       *(int *)&this_00->field_0x1680,0x5a0);
            ATL::
            CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
            ::
            CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
                      ((CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
                        *)&local_7c,*(IUnknown **)&this_00->field_0x50);
            local_8._0_1_ = 8;
            if (local_7c == (ItemData *)0x0) goto LAB_1005287f;
            uVar3 = *(undefined4 *)&this_00->field_0x28;
            pCVar1 = (CWindow *)((int)&this_00->field_0x15f0 + 4);
            pHVar11 = ATL::CWindow::Create(pCVar1,L"STATIC",uVar3,0,uVar3,0x54000002,0,0,uVar3);
            this = this_00;
            if (pHVar11 != (HWND__ *)0x0) {
              SendMessageW(*(HWND *)pCVar1,0x30,*(WPARAM *)((int)&this_00->field_0x48 + 4),1);
              Base::String::String((String *)&local_78);
              local_8._0_1_ = 9;
              ATL::
              CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)&local_78,0x4bc);
              pWVar5 = local_78;
              local_8._0_1_ = 8;
              this = (PhotoPickerCustomSelectionWindow *)
                     SetWindowTextW(*(HWND *)((int)&this_00->field_0x15f0 + 4),local_78);
              ATL::CStringData::Release((CStringData *)(pWVar5 + -8));
              this_00 = local_88;
              if (this != (PhotoPickerCustomSelectionWindow *)0x0) {
                local_78 = *(LPCWSTR *)&local_88->field_0x28;
                puVar2 = &local_88->field_0x15f8;
                if (DAT_100a4420 == (wchar_t *)0x0) {
                  DAT_100a4420 = L"msctls_trackbar32";
                }
                uVar6 = ATL::
                        AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                                  (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoPickerTrackBar::GetWndClassInfo(void)'
                                    ::__l2::wc,&local_88->field_0x1618,local_84);
                pHVar11 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::Create
                                    ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>
                                      *)puVar2,local_78,0,0,0x54010058,0,0x4af,uVar6,extraout_ECX);
                this = this_00;
                if (pHVar11 != (HWND__ *)0x0) {
                  iVar10 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::
                           SubclassWindow((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>
                                           *)((int)&this_00->field_0x1618 + 4),
                                          *(HWND__ **)((int)&this_00->field_0x15f8 + 4));
                  if (iVar10 != 0) {
                    pcVar4 = *(code **)(*(int *)local_7c + 0xc);
                    piVar16 = &local_80;
                    puVar15 = local_90;
                    pIVar14 = local_7c;
                    ATL::
                    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                    ::CallConstructors(local_7c,(uint)puVar15);
                    lVar12 = (*pcVar4)(pIVar14,puVar15,piVar16);
                    if (-1 < lVar12) {
                      SendMessageW(*(HWND *)((int)&this_00->field_0x15f8 + 4),0x406,1,
                                   CONCAT22((undefined2)local_80,local_90[0]));
                      pcVar4 = *(code **)(*(int *)local_7c + 0x10);
                      ATL::
                      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                      ::CallConstructors(local_7c,(uint)&local_84);
                      lVar12 = (*pcVar4)();
                      if (-1 < lVar12) {
                        SendMessageW(*(HWND *)((int)&this_00->field_0x15f8 + 4),0x405,1,local_84);
                        SendMessageW(*(HWND *)((int)&this_00->field_0x15f8 + 4),0x417,0,1);
                        SendMessageW(*(HWND *)((int)&this_00->field_0x15f8 + 4),0x415,0,5);
                        Base::String::String((String *)&local_78);
                        local_8._0_1_ = 10;
                        ATL::
                        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                        ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                                       *)&local_78,0x4b0);
                        pWVar5 = local_78;
                        pHVar11 = UIBase::CreateTooltip
                                            ((HWND__ *)&DAT_00000011,0,(uint)local_78,(uint)puVar7,
                                             unaff_EDI);
                        *(HWND__ **)&this_00->field_0x1300 = pHVar11;
                        ATL::CStringData::Release((CStringData *)(pWVar5 + -8));
                        pHVar11 = UIBase::CreateTooltip
                                            ((HWND__ *)0x23,0,0xffffffff,(uint)puVar7,unaff_EDI);
                        *(HWND__ **)((int)&this_00->field_0x1300 + 4) = pHVar11;
                        this_01 = (PhotoPickerListView *)((int)&this_00->field_0x50 + 4);
LAB_1005287f:
                        bVar13 = *(int *)(*(int *)(this_00->pad_0x98 + 0x54) + 0x48) == 1;
                        PhotoPickerListView::ExpandCollapseAll(this_01,bVar13);
                        *(bool *)&local_88->field_0x1690 = bVar13;
                        ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                        ~CComPtrBase<IPhotoAcquisitionWizard>
                                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_7c);
LAB_100528a8:
                        WTL::CClientDC::~CClientDC((CClientDC *)&local_98);
                        ATL::CComPtrBase<IPhotoAcquisitionWizard>::
                        ~CComPtrBase<IPhotoAcquisitionWizard>
                                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8c);
                        lVar12 = FUN_100528d7();
                        return lVar12;
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    Base::Throw(lVar12);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_10052337;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnSize
// Address: 100528f9   Size: 74 bytes
// Mangled: ?OnSize@PhotoPickerCustomSelectionWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerCustomSelectionWindow::OnSize(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerCustomSelectionWindow::OnSize
          (PhotoPickerCustomSelectionWindow *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091b31;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  LayoutChildren(this);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnShowWindow
// Address: 1005295d   Size: 82 bytes
// Mangled: ?OnShowWindow@PhotoPickerCustomSelectionWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerCustomSelectionWindow::OnShowWindow(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerCustomSelectionWindow::OnShowWindow
          (PhotoPickerCustomSelectionWindow *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091b54;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 != 0) {
    UpdateControlsForSelectionChange(this,(IntSet *)0x0);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnContextMenu
// Address: 100529c9   Size: 99 bytes
// Mangled: ?OnContextMenu@PhotoPickerCustomSelectionWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerCustomSelectionWindow::OnContextMenu(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerCustomSelectionWindow::OnContextMenu
          (PhotoPickerCustomSelectionWindow *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  uint uStack_38;
  tagPOINT local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091b77;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c.x = (LONG)(short)param_3;
  local_1c.y = (LONG)(short)((uint)param_3 >> 0x10);
  PhotoPickerListView::ShowContextMenu
            ((PhotoPickerListView *)((int)&this->field_0x50 + 4),&local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnThemeChanged
// Address: 10052a46   Size: 83 bytes
// Mangled: ?OnThemeChanged@PhotoPickerCustomSelectionWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerCustomSelectionWindow::OnThemeChanged(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerCustomSelectionWindow::OnThemeChanged
          (PhotoPickerCustomSelectionWindow *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091b9a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  PhotoPickerListView::RefreshViews((PhotoPickerListView *)((int)&this->field_0x50 + 4));
  *param_4 = 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnHScroll
// Address: 10052ab3   Size: 390 bytes
// Mangled: ?OnHScroll@PhotoPickerCustomSelectionWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerCustomSelectionWindow::OnHScroll(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoPickerCustomSelectionWindow::OnHScroll
          (PhotoPickerCustomSelectionWindow *this,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  PhotoPickerListView *this_00;
  code *pcVar1;
  void *pvVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uStack_54;
  undefined1 local_44 [16];
  void *local_34;
  undefined1 *local_24;
  undefined1 local_20;
  FreezeRedraw local_1c [4];
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  puStack_c = &DAT_10091be2;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_8 = 0;
  *param_4 = 0;
  if (param_3 != *(int *)((int)&this->field_0x15f8 + 4)) {
    ExceptionList = pvVar2;
    return 0;
  }
  ATL::
  CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
  ::
  CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
            ((CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
              *)&local_18,*(IUnknown **)&this->field_0x50);
  local_8._0_1_ = 1;
  if (local_18 == (ItemData *)0x0) {
    iVar5 = -0x7fffbffe;
  }
  else {
    *param_4 = 1;
    uVar4 = param_2 & 0xffff;
    if ((uVar4 == 5) || (sVar3 = (short)param_2, sVar3 == 4)) {
      uVar4 = param_2 >> 0x10;
    }
    else {
      if ((((uVar4 != 8) && (sVar3 != 1)) && (sVar3 != 0)) && ((uVar4 != 3 && (uVar4 != 2))))
      goto LAB_10052c1d;
      uVar4 = SendMessageW(*(HWND *)((int)&this->field_0x15f8 + 4),0x400,0,0);
    }
    pcVar1 = *(code **)(*(int *)local_18 + 0x18);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,uVar4);
    iVar5 = (*pcVar1)();
    if (-1 < iVar5) {
      local_24 = (undefined1 *)((int)&this->field_0x1690 + 1);
      local_20 = *local_24;
      *local_24 = 1;
      UIBase::FreezeRedraw::FreezeRedraw(local_1c,*(HWND__ **)&this->field_0x90);
      local_34 = (void *)0x0;
      local_44._0_4_ = 0;
      local_44._4_4_ = 0xffffffff;
      local_44._8_4_ = 0xffffffff;
      local_44._12_4_ = 0;
      local_8._0_1_ = 4;
      this_00 = (PhotoPickerListView *)((int)&this->field_0x50 + 4);
      PhotoPickerListView::GetSelectionSet(this_00,(IntSet *)local_44);
      PhotoPickerListView::RefreshData(this_00);
      PhotoPickerListView::SetSelectionSet(this_00,(IntSet *)local_44);
      if (*(char *)&this->field_0x1690 == '\0') {
        PhotoPickerListView::ExpandCollapseAll(this_00,false);
      }
      UpdateSubHeaderText(this);
      UpdateTrackingTooltip(this);
      BasePrivate::Delete(local_34);
      UIBase::FreezeRedraw::Thaw(local_1c,true);
      Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)&local_24);
LAB_10052c1d:
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      ExceptionList = local_10;
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar5);
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::OnTTNGetDispInfo
// Address: 10052c4e   Size: 223 bytes
// Mangled: ?OnTTNGetDispInfo@PhotoPickerCustomSelectionWindow@@AAEJHPAUtagNMHDR@@AAH@Z
// ==========================================================================
/* private: long __thiscall PhotoPickerCustomSelectionWindow::OnTTNGetDispInfo(int,struct tagNMHDR
   *,int &) */

long __thiscall
PhotoPickerCustomSelectionWindow::OnTTNGetDispInfo
          (PhotoPickerCustomSelectionWindow *this,int param_1,tagNMHDR *param_2,int *param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  ushort *unaff_EDI;
  int iVar4;
  BSTR *ppOVar5;
  undefined1 auStack_26 [10];
  ItemData *local_1c;
  BSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091c1a;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(auStack_26 + 0x22);
  local_14 = auStack_26 + -0x12;
  local_8 = 0;
  if (*(int *)param_2 != *(int *)((int)&this->field_0x1300 + 4)) {
    return 0;
  }
  ExceptionList = &local_10;
  ATL::
  CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
  ::
  CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
            ((CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
              *)&local_1c,*(IUnknown **)&this->field_0x50);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_1c == (ItemData *)0x0) {
    iVar4 = -0x7fffbffe;
  }
  else {
    local_18 = (BSTR)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    pcVar1 = *(code **)(*(int *)local_1c + 0x14);
    uVar3 = SendMessageW(*(HWND *)((int)&this->field_0x15f8 + 4),0x400,0,0);
    ppOVar5 = &local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_1c,uVar3);
    iVar4 = (*pcVar1)(local_1c,uVar3,ppOVar5);
    if ((-1 < iVar4) &&
       ((iVar4 = StringCchCopyW((ushort *)local_18,uVar2,unaff_EDI), -1 < iVar4 ||
        (iVar4 == -0x7ff8ff86)))) {
      SysFreeString(local_18);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
      ExceptionList = local_10;
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::ShowAndEnableControl
// Address: 10052d42   Size: 91 bytes
// Mangled: ?ShowAndEnableControl@PhotoPickerCustomSelectionWindow@@AAEXPAUHWND__@@_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerCustomSelectionWindow::ShowAndEnableControl(struct HWND__
   *,bool) */

void __thiscall
PhotoPickerCustomSelectionWindow::ShowAndEnableControl
          (PhotoPickerCustomSelectionWindow *this,HWND__ *param_1,bool param_2)

{
  byte bVar1;
  LONG LVar2;
  int nCmdShow;
  
  LVar2 = GetWindowLongW(param_1,-0x10);
  bVar1 = (byte)((uint)LVar2 >> 0x18);
  if ((bool)(~(bVar1 >> 3) & 1) != param_2) {
    EnableWindow(param_1,(uint)param_2);
  }
  if ((bool)(bVar1 >> 4 & 1) != param_2) {
    nCmdShow = 0;
    if (param_2) {
      nCmdShow = 5;
    }
    ShowWindow(param_1,nCmdShow);
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::UpdateControlsForSelectionChange
// Address: 10052da3   Size: 174 bytes
// Mangled: ?UpdateControlsForSelectionChange@PhotoPickerCustomSelectionWindow@@AAEXPAVIntSet@DataStructs@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerCustomSelectionWindow::UpdateControlsForSelectionChange(class
   DataStructs::IntSet *) */

void __thiscall
PhotoPickerCustomSelectionWindow::UpdateControlsForSelectionChange
          (PhotoPickerCustomSelectionWindow *this,IntSet *param_1)

{
  code *pcVar1;
  int iVar2;
  HWND pHVar3;
  undefined1 local_28 [16];
  void *local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_28._0_4_ = 0;
  local_28._4_4_ = 0xffffffff;
  local_28._8_4_ = -1;
  local_28._12_4_ = 0;
  local_18 = (void *)0x0;
  local_8 = 0;
  PhotoPickerListView::GetSelectionSet
            ((PhotoPickerListView *)((int)&this->field_0x50 + 4),(IntSet *)local_28);
  local_14[0] = 0;
  pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x50 + 100);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(*(ItemData **)&this->field_0x50,(uint)local_14);
  (*pcVar1)();
  pHVar3 = *(HWND *)&this->field_0x15f0;
  iVar2 = DataStructs::IntSet::MemberCount((IntSet *)local_28);
  SendMessageW(pHVar3,0xf1,(uint)(iVar2 == local_14[0]),0);
  pHVar3 = GetParent(*(HWND *)&this->field_0x28);
  SendMessageW(pHVar3,0x904,0,(uint)(local_28._8_4_ != -1));
  if (param_1 != (IntSet *)0x0) {
    DataStructs::IntSet::operator=(param_1,(IntSet *)local_28);
  }
  BasePrivate::Delete(local_18);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::UpdateSubHeaderText
// Address: 10052e57   Size: 409 bytes
// Mangled: ?UpdateSubHeaderText@PhotoPickerCustomSelectionWindow@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerCustomSelectionWindow::UpdateSubHeaderText(void) */

void __thiscall
PhotoPickerCustomSelectionWindow::UpdateSubHeaderText(PhotoPickerCustomSelectionWindow *this)

{
  uint uVar1;
  BOOL BVar2;
  ulong uVar3;
  CSimpleStringT<unsigned_short,0> *pCVar4;
  ResourceStringFormat *this_00;
  ResourceStringFormat *this_01;
  PhotoPickerCustomSelectionWindow *pPVar5;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_02;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PhotoPickerCustomSelectionWindow *local_20;
  int local_1c;
  uint local_18;
  PhotoPickerCustomSelectionWindow *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x10052e63;
  local_20 = this;
  BVar2 = IsWindow(*(HWND *)&this->field_0x1308);
  if (BVar2 != 0) {
    iVar7 = 0;
    local_1c = 0;
    iVar9 = 0;
    local_18 = *(uint *)(*(int *)(this->pad_0x98 + 0x54) + 0x48);
    if (local_18 != 0) {
      local_14[0] = (PhotoPickerCustomSelectionWindow *)((int)&this->field_0x88 + 4);
      uVar6 = 0;
      iVar8 = iVar7;
      do {
        uVar3 = PicList::ListView::NumSelectedItemsInGroup((ListView *)local_14[0],uVar6);
        iVar9 = iVar9 + uVar3;
        iVar7 = iVar8 + 1;
        if (uVar3 == 0) {
          iVar7 = iVar8;
        }
        uVar6 = uVar6 + 1;
        iVar8 = iVar7;
      } while (uVar6 < local_18);
      this = local_20;
    }
    Base::String::String((String *)&local_1c);
    local_8 = 0;
    if (iVar9 == 1) {
      Base::String::String((String *)local_14);
      local_8._0_1_ = 2;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)local_14,0x4b7);
      local_8 = CONCAT31(local_8._1_3_,3);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_1c,
                 (CSimpleStringT<unsigned_short,0> *)local_14);
      pPVar5 = local_14[0];
    }
    else {
      pCVar4 = (CSimpleStringT<unsigned_short,0> *)
               Base::ResourceStringFormat::ResourceStringFormat(this_00,(uint)&local_20,0x4b8,iVar9)
      ;
      local_8 = CONCAT31(local_8._1_3_,1);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_1c,pCVar4);
      pPVar5 = local_20;
    }
    ATL::CStringData::Release((CStringData *)&pPVar5[-1].field_0x1688);
    Base::String::String((String *)&local_18);
    local_8._0_1_ = 4;
    if (iVar7 == 1) {
      Base::String::String((String *)local_14);
      local_8._0_1_ = 6;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)local_14,0x4b9);
      local_8 = CONCAT31(local_8._1_3_,7);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_18,
                 (CSimpleStringT<unsigned_short,0> *)local_14);
      pPVar5 = local_14[0];
    }
    else {
      pCVar4 = (CSimpleStringT<unsigned_short,0> *)
               Base::ResourceStringFormat::ResourceStringFormat(this_01,(uint)&local_20,0x4ba,iVar7)
      ;
      local_8 = CONCAT31(local_8._1_3_,5);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_18,pCVar4);
      pPVar5 = local_20;
    }
    ATL::CStringData::Release((CStringData *)&pPVar5[-1].field_0x1688);
    Base::String::String((String *)local_14);
    uVar1 = local_18;
    iVar7 = local_1c;
    local_8 = CONCAT31(local_8._1_3_,8);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    FormatMessageW(this_02,(uint)local_14,0x4bb,local_1c,local_18);
    BVar2 = SetWindowTextW(*(HWND *)&this->field_0x1308,(LPCWSTR)local_14[0]);
    if (BVar2 == 0) {
      Base::ThrowLastError();
    }
    ATL::CStringData::Release((CStringData *)&local_14[0][-1].field_0x1688);
    ATL::CStringData::Release((CStringData *)(uVar1 - 0x10));
    ATL::CStringData::Release((CStringData *)(iVar7 + -0x10));
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::UpdateTrackingTooltip
// Address: 10052ff7   Size: 169 bytes
// Mangled: ?UpdateTrackingTooltip@PhotoPickerCustomSelectionWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerCustomSelectionWindow::UpdateTrackingTooltip(void) */

void __thiscall
PhotoPickerCustomSelectionWindow::UpdateTrackingTooltip(PhotoPickerCustomSelectionWindow *this)

{
  HWND hWnd;
  HWND pHVar1;
  BOOL BVar2;
  int iVar3;
  tagRECT local_28;
  tagPOINT local_18;
  int local_10;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(int *)((int)&this->field_0x1300 + 4) != 0) {
    hWnd = *(HWND *)((int)&this->field_0x15f8 + 4);
    pHVar1 = GetFocus();
    if ((hWnd == pHVar1) && (BVar2 = GetWindowRect(hWnd,&local_28), BVar2 != 0)) {
      SendMessageW(*(HWND *)((int)&this->field_0x15f8 + 4),0x419,0,(LPARAM)&local_18);
      iVar3 = MapWindowPoints(*(HWND *)((int)&this->field_0x15f8 + 4),(HWND)0x0,&local_18,2);
      if (iVar3 != 0) {
        SendMessageW(*(HWND *)((int)&this->field_0x1300 + 4),0x412,0,
                     (local_28.top + -1) * 0x10000 | (local_18.x + local_10) / 2 & 0xffffU);
      }
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::TrackTooltip
// Address: 100530a6   Size: 54 bytes
// Mangled: ?TrackTooltip@PhotoPickerCustomSelectionWindow@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerCustomSelectionWindow::TrackTooltip(bool) */

void __thiscall
PhotoPickerCustomSelectionWindow::TrackTooltip(PhotoPickerCustomSelectionWindow *this,bool param_1)

{
  undefined1 unaff_BP;
  uint unaff_ESI;
  undefined3 in_stack_00000005;
  
  if (*(int *)((int)&this->field_0x1300 + 4) != 0) {
    if (param_1) {
      UpdateTrackingTooltip(this);
    }
    UIBase::TrackActivate
              (*(HWND__ **)((int)&this->field_0x15f8 + 4),_param_1,unaff_ESI,(bool)unaff_BP);
  }
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::LayoutChildren
// Address: 100530e2   Size: 974 bytes
// Mangled: ?LayoutChildren@PhotoPickerCustomSelectionWindow@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerCustomSelectionWindow::LayoutChildren(void) */

void __thiscall
PhotoPickerCustomSelectionWindow::LayoutChildren(PhotoPickerCustomSelectionWindow *this)

{
  BOOL BVar1;
  int iVar2;
  LONG LVar3;
  PhotoPickerCustomSelectionWindow *extraout_ECX;
  PhotoPickerCustomSelectionWindow *extraout_ECX_00;
  PhotoPickerCustomSelectionWindow *this_00;
  PhotoPickerCustomSelectionWindow *extraout_ECX_01;
  PhotoPickerCustomSelectionWindow *this_01;
  PhotoPickerCustomSelectionWindow *this_02;
  int iVar4;
  undefined1 uVar5;
  CLinkCtrlT<ATL::CWindow> *in_stack_ffffff74;
  tagSIZE *in_stack_ffffff78;
  tagSIZE local_7c;
  int local_74;
  uint local_70 [2];
  tagSIZE local_68;
  uint local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  HDWP local_30;
  undefined8 local_2c;
  tagRECT local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x6c;
  local_8 = 0x100530ee;
  BVar1 = GetClientRect(*(HWND *)&this->field_0x28,&local_24);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  BVar1 = IsRectEmpty(&local_24);
  if (BVar1 != 0) {
    return;
  }
  local_24.left = local_24.left + *(int *)&this->field_0x1678;
  local_24.right = local_24.right - *(int *)((int)&this->field_0x1678 + 4);
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_4c,*(IUnknown **)&this->field_0x50);
  local_8 = 0;
  ATL::
  CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
  ::
  CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
            ((CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>
              *)&local_54,*(IUnknown **)&this->field_0x50);
  local_34 = 0;
  iVar2 = GdipCreateFromHWND(*(undefined4 *)&this->field_0x28,&local_34);
  local_70[0] = local_34;
  local_8 = CONCAT31(local_8._1_3_,2);
  local_70[1] = 0;
  if (iVar2 != 0) {
    Base::GdiException::GdiException((GdiException *)&local_44,iVar2);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_44,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  local_34 = local_34 & 0xffffff00;
  local_58 = local_58 & 0xffffff00;
  local_5c = local_5c & 0xffffff00;
  local_60 = local_60 & 0xffffff00;
  local_30 = BeginDeferWindowPos(7);
  if (local_4c != 0) {
    local_44 = local_24.left;
    local_2c = (ulonglong)(uint)(local_24.right - local_24.left);
    local_40 = local_24.top;
    local_3c = local_24.right;
    local_38 = local_24.bottom;
    UIBase::GetStaticTextIdealSize
              ((CStaticT<ATL::CWindow> *)&local_2c,SUB41(in_stack_ffffff74,0),in_stack_ffffff78);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_30,*(HWND__ **)&this->field_0x1308,(HWND__ *)0x0,local_44,
               local_40,local_3c - local_44,local_2c._4_4_,0x14);
    local_24.top = local_24.top + *(int *)((int)&this->field_0x1680 + 4) + local_2c._4_4_;
  }
  local_44 = local_24.left;
  local_2c = (ulonglong)(uint)(local_24.right - local_24.left);
  local_40 = local_24.top;
  local_3c = local_24.right;
  local_38 = local_24.bottom;
  UIBase::GetSysLinkIdealSize(in_stack_ffffff74,in_stack_ffffff78);
  uVar5 = SUB41(in_stack_ffffff74,0);
  UIBase::DeferWindowPos::DeferWndPos
            ((DeferWindowPos *)&local_30,*(HWND__ **)((int)&this->field_0x1308 + 4),(HWND__ *)0x0,
             local_44,local_40,local_3c - local_44,local_2c._4_4_,0x14);
  local_24.top = local_24.top + *(int *)((int)&this->field_0x1680 + 4) + local_2c._4_4_;
  local_2c = (ulonglong)(uint)(local_24.right - local_24.left);
  UIBase::GetButtonIdealSize((CButtonT<ATL::CWindow> *)&local_2c,(bool)uVar5,in_stack_ffffff78);
  UIBase::DeferWindowPos::DeferWndPos
            ((DeferWindowPos *)&local_30,*(HWND__ **)&this->field_0x15f0,(HWND__ *)0x0,local_24.left
             ,local_24.top,(int)local_2c,local_2c._4_4_,0x14);
  local_24.top = local_24.top + *(int *)&this->field_0x1688 + local_2c._4_4_;
  iVar2 = 0;
  if (local_4c == 0) goto LAB_100533de;
  local_44 = local_24.left;
  local_3c = local_24.right;
  local_38 = local_24.bottom;
  local_40 = local_24.top;
  UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0x1480,(Graphics *)local_70,&local_68);
  UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0x1310,(Graphics *)local_70,&local_7c);
  iVar2 = local_38;
  local_48 = local_68.cy;
  if (local_68.cy < 0) {
    local_48 = 0;
  }
  local_50 = local_68.cy;
  local_74 = local_38 - local_48;
  iVar4 = local_3c;
  if (local_54 == 0) {
LAB_10053382:
    LVar3 = local_7c.cx;
    if (local_7c.cx < local_68.cx) {
      LVar3 = local_68.cx;
    }
    if (LVar3 <= iVar4 - local_44) {
      iVar2 = iVar2 - local_50;
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_30,*(HWND__ **)((int)&this->field_0x1480 + 4),
                 (HWND__ *)0x0,local_44,iVar2,local_68.cx,local_50,0x14);
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_30,*(HWND__ **)((int)&this->field_0x1310 + 4),
                 (HWND__ *)0x0,local_44,iVar2,local_7c.cx,local_50,0x14);
      local_60 = CONCAT31(local_60._1_3_,*(char *)&this->field_0x1690);
      local_5c = CONCAT31(local_5c._1_3_,*(char *)&this->field_0x1690 == '\0');
    }
  }
  else if (0x68 < local_3c - local_44) {
    iVar4 = local_3c + -0x69;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_30,*(HWND__ **)((int)&this->field_0x15f8 + 4),(HWND__ *)0x0,
               iVar4,((local_38 - local_68.cy) + local_74) / 2,0x69,local_68.cy,0x14);
    SendMessageW(*(HWND *)((int)&this->field_0x15f8 + 4),0x41b,local_50 - 4,0);
    local_2c = 0;
    UIBase::GetStaticTextIdealSize
              ((CStaticT<ATL::CWindow> *)&local_2c,(bool)uVar5,in_stack_ffffff78);
    if ((int)local_2c <= iVar4 - local_44) {
      iVar4 = iVar4 - (int)local_2c;
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_30,*(HWND__ **)((int)&this->field_0x15f0 + 4),
                 (HWND__ *)0x0,iVar4,((local_74 - local_2c._4_4_) + iVar2) / 2,(int)local_2c,
                 local_2c._4_4_,0x14);
      local_58 = CONCAT31(local_58._1_3_,1);
      local_34 = CONCAT31(local_34._1_3_,1);
      goto LAB_10053382;
    }
    local_34 = CONCAT31(local_34._1_3_,1);
  }
  iVar2 = local_48;
LAB_100533de:
  local_24.bottom = local_24.bottom - (*(int *)((int)&this->field_0x1688 + 4) + iVar2);
  UIBase::DeferWindowPos::DeferWndPos
            ((DeferWindowPos *)&local_30,*(HWND__ **)&this->field_0x90,(HWND__ *)0x0,local_24.left,
             local_24.top,local_24.right - local_24.left,local_24.bottom - local_24.top,0x14);
  this_01 = extraout_ECX;
  if (local_30 != (HDWP)0x0) {
    EndDeferWindowPos(local_30);
    this_01 = extraout_ECX_00;
  }
  if (local_4c != 0) {
    if (local_54 != 0) {
      ShowAndEnableControl(this_01,*(HWND__ **)((int)&this->field_0x15f0 + 4),SUB41(local_58,0));
      ShowAndEnableControl(this_00,*(HWND__ **)((int)&this->field_0x15f8 + 4),SUB41(local_34,0));
      this_01 = extraout_ECX_01;
    }
    ShowAndEnableControl(this_01,*(HWND__ **)((int)&this->field_0x1480 + 4),SUB41(local_5c,0));
    ShowAndEnableControl(this_02,*(HWND__ **)((int)&this->field_0x1310 + 4),SUB41(local_60,0));
  }
  InvalidateRect(*(HWND *)&this->field_0x28,(RECT *)0x0,1);
  GdipDeleteGraphics(local_70[0]);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_54);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_4c);
  return;
}

// ==========================================================================
// PhotoPickerCustomSelectionWindow::`vector_deleting_destructor'`adjustor{36}'
// Address: 10053540   Size: 8 bytes
// Mangled: ??_EPhotoPickerCustomSelectionWindow@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerCustomSelectionWindow::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
PhotoPickerCustomSelectionWindow::_vector_deleting_destructor__adjustor_36__
          (PhotoPickerCustomSelectionWindow *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((PhotoPickerCustomSelectionWindow *)((int)&this[-1].field_0x1670 + 4),param_1)
  ;
  return pvVar1;
}

