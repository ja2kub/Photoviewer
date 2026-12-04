// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerListView
#include "../types.h"

// ==========================================================================
// PhotoPickerListView::AddRef
// Address: 1800035f0   Size: 6 bytes
// Mangled: ?AddRef@PhotoPickerListView@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl PhotoPickerListView::AddRef(void) __ptr64 */

ulong __thiscall PhotoPickerListView::AddRef(PhotoPickerListView *this)

{
  return 1;
}

// ==========================================================================
// PhotoPickerListView::~PhotoPickerListView
// Address: 180047dd8   Size: 95 bytes
// Mangled: ??1PhotoPickerListView@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl PhotoPickerListView::~PhotoPickerListView(void) __ptr64 */

void __thiscall PhotoPickerListView::~PhotoPickerListView(PhotoPickerListView *this)

{
  this->vftable = (PhotoPickerListView_vtbl *)&_vftable_;
  Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::
  ~SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
            ((SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)&this->field_0x13a0)
  ;
  if ((longlong *)this->field_0x1390 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x1390 + 8))();
    this->field_0x1390 = 0;
  }
  PicList::ListView::~ListView((ListView *)&this->field_0x58);
  Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&this->field_0x50);
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)&this->field_0x8);
  return;
}

// ==========================================================================
// PhotoPickerListView::`scalar_deleting_destructor'
// Address: 180047f30   Size: 52 bytes
// Mangled: ??_GPhotoPickerListView@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerListView::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
PhotoPickerListView::_scalar_deleting_destructor_(PhotoPickerListView *this,uint param_1)

{
  ~PhotoPickerListView(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x13a8);
  }
  return this;
}

// ==========================================================================
// PhotoPickerListView::Create
// Address: 180047fbc   Size: 551 bytes
// Mangled: ?Create@PhotoPickerListView@@QEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerListView::Create(struct HWND__ * __ptr64) __ptr64 */

void __thiscall PhotoPickerListView::Create(PhotoPickerListView *this,HWND__ *param_1)

{
  code *pcVar1;
  ushort uVar2;
  HWND__ *pHVar3;
  PhotoPickerList *pPVar4;
  ListViewNotifyKeyProxy<PhotoPickerListView> *pLVar5;
  uint uVar6;
  tagSIZE *ptVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  tagSIZE local_res8;
  longlong local_res18 [2];
  uint uVar12;
  
  this->pad_0x158[1] = 1;
  if (DAT_1800cdc50 == 0) {
    DAT_1800cdc50 = 0;
  }
  uVar2 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (this,param_1,&DAT_1800cdc00,&this->field_0x98);
  uVar12 = 0;
  pHVar3 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                      &this->field_0x58,param_1,0,0,0x56810000,0,0,uVar2);
  if (pHVar3 == (HWND__ *)0x0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  PicList::ListView::SetSelectionModel((ListView *)&this->field_0x58,2);
  iVar8 = 0;
  ptVar7 = (tagSIZE *)this->field_0x1388;
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)local_res18,(IUnknown *)ptVar7);
  if (local_res18[0] != 0) {
    local_res8.cx = 0;
    local_res8.cy = 0;
    ptVar7 = &local_res8;
    UIBase::CheckBoxPainter::GetSystemCheckBoxSize(param_1,ptVar7);
    iVar8 = local_res8.cx + 0x12;
  }
  if (((*(int *)(this->pad_0x180 + 0x124) != iVar8 + 3) || (*(int *)&this->field_0x2a8 != 3)) ||
     (*(int *)(this->pad_0x2b0 + 4) != 3)) {
    *(int *)(this->pad_0x180 + 0x124) = iVar8 + 3;
    *(undefined4 *)&this->field_0x2a8 = 3;
    *(undefined4 *)(this->pad_0x2b0 + 4) = 3;
    this->pad_0x180[0x121] = 0;
  }
  uVar6 = (uint)CONCAT71((int7)((ulonglong)ptVar7 >> 8),1);
  pPVar4 = BasePrivate::New(0x90,true);
  if (pPVar4 == (PhotoPickerList *)0x0) {
    pPVar4 = (PhotoPickerList *)0x0;
  }
  else {
    uVar10 = this->field_0x1380;
    uVar11 = this->field_0x1388;
    *(undefined4 *)pPVar4->pad_0x10 = 0;
    *(undefined ***)pPVar4->pad_0x0 = &PhotoPickerList::_vftable__for__PicList__IList__;
    pPVar4->field_0x8 = &PhotoPickerList::_vftable__for__Base__RefCountBase__;
    ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
    CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
              ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                *)&pPVar4->field_0x18,uVar6,0.75,0.25,2.25,uVar12);
    pPVar4->field_0x60 = 0;
    pPVar4->field_0x68 = 0;
    pPVar4->field_0x70 = 0;
    pPVar4->field_0x80 = uVar10;
    pPVar4->field_0x88 = uVar11;
    *(undefined4 *)pPVar4->pad_0x78 = 10;
    if (pPVar4->field_0x60 != 0) {
      _o_free();
      pPVar4->field_0x60 = 0;
    }
    pPVar4->field_0x68 = 0;
    pPVar4->field_0x70 = 0;
  }
  Base::PtrRef<PhotoPickerList>::operator=((PtrRef<PhotoPickerList> *)&this->field_0x1390,pPVar4);
  RefreshViews(this);
  pLVar5 = Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::GetProxy
                     ((SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)
                      &this->field_0x13a0,this);
  puVar9 = (undefined8 *)
           (-(ulonglong)(pLVar5 != (ListViewNotifyKeyProxy<PhotoPickerListView> *)0x0) &
           (ulonglong)(pLVar5 + 0x18));
  if (puVar9 != (undefined8 *)0x0) {
    (**(code **)*puVar9)(puVar9);
  }
  if ((longlong *)this->field_0x150 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x150 + 8))();
  }
  this->field_0x150 = puVar9;
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
  return;
}

// ==========================================================================
// PhotoPickerListView::ExpandCollapseAll
// Address: 1800481ec   Size: 139 bytes
// Mangled: ?ExpandCollapseAll@PhotoPickerListView@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerListView::ExpandCollapseAll(bool) __ptr64 */

void __thiscall PhotoPickerListView::ExpandCollapseAll(PhotoPickerListView *this,bool param_1)

{
  uint uVar1;
  ulong uVar2;
  FreezeRedraw local_res8 [8];
  
  uVar1 = *(uint *)(this->field_0x100 + 0x90);
  if (uVar1 == 1) {
    PicList::ListView::HrExpandCollapseGroup((ListView *)&this->field_0x58,0,param_1,false);
  }
  else {
    UIBase::FreezeRedraw::FreezeRedraw(local_res8,(HWND__ *)this->field_0x60);
    uVar2 = 0;
    if (uVar1 != 0) {
      do {
        PicList::ListView::HrExpandCollapseGroup((ListView *)&this->field_0x58,uVar2,param_1,true);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar1);
    }
    UIBase::FreezeRedraw::Thaw(local_res8,true);
  }
  return;
}

// ==========================================================================
// PhotoPickerListView::GetEventContextMenu
// Address: 1800482fc   Size: 211 bytes
// Mangled: ?GetEventContextMenu@PhotoPickerListView@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@PEAVSmartMenu@UIBase@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerListView::GetEventContextMenu(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,class UIBase::SmartMenu * __ptr64) __ptr64 */

void __thiscall
PhotoPickerListView::GetEventContextMenu
          (PhotoPickerListView *this,GroupedDataSetPosition *param_1,SmartMenu *param_2)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  HMENU__ *pHVar4;
  PhotoPickerListView *hMenu;
  PhotoPickerListView *pPVar5;
  UINT uPosition;
  int iVar6;
  
  pHVar4 = UIBase::SmartMenu::Load(param_2,0x47c);
  if (pHVar4 == (HMENU__ *)0x0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  hMenu = (PhotoPickerListView *)GetSubMenu(*(HMENU *)param_2,0);
  bVar2 = PicList::ListView::IsGroupExpanded((ListView *)&this->field_0x58,*(uint *)param_1 >> 0x12)
  ;
  pPVar5 = hMenu;
  if (bVar2) {
    DeleteMenu((HMENU)hMenu,0x483,0);
    iVar6 = 0x482;
  }
  else {
    DeleteMenu((HMENU)hMenu,0x482,0);
    iVar6 = 0x483;
  }
  SetDefaultMenuItem(pPVar5,(HMENU__ *)hMenu,iVar6);
  uVar3 = PicList::ListView::NumSelectedItemsInGroup
                    ((ListView *)&this->field_0x58,*(uint *)param_1 >> 0x12);
  uPosition = 0x485;
  if (uVar3 == 0) {
    uPosition = 0x486;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800483c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteMenu((HMENU)hMenu,uPosition,0);
  return;
}

// ==========================================================================
// PhotoPickerListView::GetItemContextMenu
// Address: 18004840c   Size: 168 bytes
// Mangled: ?GetItemContextMenu@PhotoPickerListView@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@PEAVSmartMenu@UIBase@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerListView::GetItemContextMenu(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,class UIBase::SmartMenu * __ptr64) __ptr64 */

void __thiscall
PhotoPickerListView::GetItemContextMenu
          (PhotoPickerListView *this,GroupedDataSetPosition *param_1,SmartMenu *param_2)

{
  code *pcVar1;
  bool bVar2;
  HMENU__ *pHVar3;
  PhotoPickerListView *hMenu;
  PhotoPickerListView *pPVar4;
  int iVar5;
  
  pHVar3 = UIBase::SmartMenu::Load(param_2,0x47b);
  if (pHVar3 == (HMENU__ *)0x0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  hMenu = (PhotoPickerListView *)GetSubMenu(*(HMENU *)param_2,0);
  bVar2 = PicList::ListView::IsItemSelected((ListView *)&this->field_0x58,param_1);
  pPVar4 = hMenu;
  if (bVar2) {
    DeleteMenu((HMENU)hMenu,0x47f,0);
    iVar5 = 0x480;
  }
  else {
    DeleteMenu((HMENU)hMenu,0x480,0);
    iVar5 = 0x47f;
  }
  SetDefaultMenuItem(pPVar4,(HMENU__ *)hMenu,iVar5);
  return;
}

// ==========================================================================
// PhotoPickerListView::GetListViewContextMenu
// Address: 1800484bc   Size: 208 bytes
// Mangled: ?GetListViewContextMenu@PhotoPickerListView@@AEAAXPEAVSmartMenu@UIBase@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerListView::GetListViewContextMenu(class UIBase::SmartMenu *
   __ptr64) __ptr64 */

void __thiscall
PhotoPickerListView::GetListViewContextMenu(PhotoPickerListView *this,SmartMenu *param_1)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  HMENU__ *pHVar4;
  HMENU hMenu;
  longlong *plVar5;
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  local_res18 [16];
  
  pHVar4 = UIBase::SmartMenu::Load(param_1,0x47a);
  if (pHVar4 == (HMENU__ *)0x0) {
    Base::ThrowLastError();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  hMenu = GetSubMenu(*(HMENU *)param_1,0);
  plVar5 = (longlong *)
           ATL::
           CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
           ::
           CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
                     (local_res18,(IUnknown *)this->field_0x1388);
  lVar1 = *plVar5;
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
  if (lVar1 == 0) {
    DeleteMenu(hMenu,0x497,0);
    DeleteMenu(hMenu,0x498,0);
    iVar3 = GetMenuItemCount(hMenu);
    DeleteMenu(hMenu,iVar3 - 1,0x400);
  }
  return;
}

// ==========================================================================
// PhotoPickerListView::GetSelectionSet
// Address: 180048648   Size: 130 bytes
// Mangled: ?GetSelectionSet@PhotoPickerListView@@QEBAXPEAVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerListView::GetSelectionSet(class DataStructs::IntSet *
   __ptr64)const __ptr64 */

void __thiscall PhotoPickerListView::GetSelectionSet(PhotoPickerListView *this,IntSet *param_1)

{
  longlong lVar1;
  uint uVar2;
  String *pSVar3;
  
  lVar1 = this->field_0x1390;
  if (param_1 == (IntSet *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  DataStructs::IntSet::Clear(param_1);
  for (uVar2 = *(uint *)((longlong)&this->field_0x178 + 4); uVar2 != 0xffffffff;
      uVar2 = DataStructs::IntSet::GetNextMember((IntSet *)&this->field_0x178,uVar2)) {
    pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)(lVar1 + 0x60)
                        ,(ulonglong)uVar2);
    DataStructs::IntSet::AddMember(param_1,*(int *)pSVar3);
  }
  return;
}

// ==========================================================================
// PhotoPickerListView::InvalidateItem
// Address: 180048788   Size: 310 bytes
// Mangled: ?InvalidateItem@PhotoPickerListView@@QEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerListView::InvalidateItem(unsigned long) __ptr64 */

void __thiscall PhotoPickerListView::InvalidateItem(PhotoPickerListView *this,ulong param_1)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  __uint64 _Var4;
  uint uVar5;
  PhotoPickerListView *local_res8;
  ulong local_res10;
  ListView *local_res18;
  ulong local_res20 [2];
  longlong *local_48;
  undefined8 *local_40;
  
  puVar1 = &this->field_0x1380;
  local_res8 = this;
  local_res10 = param_1;
  local_40 = puVar1;
  PhotoPickerThumbCache::InvalidateCookie
            ((PhotoPickerThumbCache *)*puVar1,
             (CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
              *)&((PhotoPickerThumbCache *)*puVar1)->field_0x30,param_1);
  this_00 = &this->field_0x58;
  local_res18 = (ListView *)this_00;
  uVar2 = PhotoPickerList::ConvertItemCookieToClientIndex
                    ((PhotoPickerList *)this->field_0x1390,param_1);
  PicList::ListView::InvalidateItem((ListView *)this_00,uVar2);
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_48,(IUnknown *)this->field_0x1388);
  uVar5 = 0;
  if (local_48 != (longlong *)0x0) {
    local_res8 = (PhotoPickerListView *)((ulonglong)local_res8 & 0xffffffff00000000);
    iVar3 = (**(code **)(*local_48 + 0x18))(local_48,param_1,&local_res8);
    if (-1 < iVar3) {
      local_res18 = (ListView *)((ulonglong)local_res18 & 0xffffffff00000000);
      local_res20[0] = 0;
      GetFirstAndLastItemsInEvent
                ((IPhotoPickerClientCallback *)this->field_0x1388,(ulong)local_res8,
                 (ulong *)&local_res18,local_res20);
      if ((param_1 == (ulong)local_res18) || (param_1 == local_res20[0])) {
        PhotoPickerThumbCache::InvalidateCookie
                  ((PhotoPickerThumbCache *)*puVar1,
                   (CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
                    *)&((PhotoPickerThumbCache *)*puVar1)->field_0x78,(ulong)local_res8);
        for (; uVar5 < *(uint *)(this->field_0x100 + 0x90); uVar5 = uVar5 + 1) {
          _Var4 = PicList::ListView::GetGroupCookie((ListView *)this_00,uVar5);
          if ((int)_Var4 == (ulong)local_res8) {
            PicList::ListView::InvalidateHeader((ListView *)this_00,uVar5);
            break;
          }
        }
      }
    }
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_48);
  return;
}

// ==========================================================================
// PhotoPickerListView::OnInPlaceEditEnd
// Address: 1800489a0   Size: 883 bytes
// Mangled: ?OnInPlaceEditEnd@PhotoPickerListView@@UEAAXPEBXPEBGW4EEndInPlaceEditReason@UIControls@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PhotoPickerListView::OnInPlaceEditEnd(void const * __ptr64,unsigned
   short const * __ptr64,enum UIControls::EEndInPlaceEditReason) __ptr64 */

void __thiscall
PhotoPickerListView::OnInPlaceEditEnd
          (PhotoPickerListView *this,void *param_1,ushort *param_2,EEndInPlaceEditReason param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  BSTR pOVar4;
  code *pcVar5;
  PhotoPickerListView *pPVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  CNode *pCVar10;
  uint uVar11;
  ulong uVar12;
  EEndInPlaceEditReason local_res20 [2];
  BSTR local_70;
  BSTR local_68;
  code *local_60;
  CNode *local_58;
  PhotoPickerListView *local_50;
  
  if ((((param_3 != 1) && (param_3 != 2)) && (param_3 != 3)) && (param_3 != 4)) {
    return;
  }
  bVar3 = false;
  uVar12 = *(ulong *)(this->field_0x50 + 0x1d8);
  local_70 = (BSTR)CONCAT44(local_70._4_4_,uVar12);
  iVar1 = *(int *)(this->field_0x50 + 0x1e0);
  local_res20[0] = param_3;
  local_50 = this;
  if (uVar12 == 0xfffffffe) {
    uVar12 = 4;
LAB_180048a20:
    local_70 = (BSTR)0x0;
    iVar7 = (*(code *)**(undefined8 **)this->field_0x1388)
                      ((undefined8 *)this->field_0x1388,&_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,
                       &local_70);
    if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar7);
    }
    local_68 = (BSTR)0x0;
    iVar7 = (**(code **)(*(longlong *)local_70 + 0x30))(local_70,iVar1,&local_68);
    pOVar4 = local_70;
    if (-1 < iVar7) {
      if (((local_68 == (BSTR)0x0) || (*local_68 == L'\0')) &&
         ((param_2 != (ushort *)0x0 && (*param_2 != 0)))) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
    }
    local_60 = *(code **)(*(longlong *)local_70 + 0x48);
    puVar9 = (undefined8 *)ATL::CComBSTR::CComBSTR((CComBSTR *)&local_58,param_2);
    (*local_60)(pOVar4,iVar1,*puVar9);
    SysFreeString((BSTR)local_58);
    SysFreeString(local_68);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_70);
  }
  else {
    if (uVar12 == 4) goto LAB_180048a20;
    if (uVar12 == 5) {
      local_60 = (code *)0x0;
      iVar7 = (*(code *)**(undefined8 **)this->field_0x1388)
                        ((undefined8 *)this->field_0x1388,
                         &_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,&local_60);
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar7);
      }
      Base::String::String((String *)&local_68,param_2);
      TrimAggregateTagsString((String *)&local_68);
      PhotoPickerInPlaceEdit::UpdateMruList
                ((PhotoPickerInPlaceEdit *)(this->field_0x50 + 0x20),(String *)&local_68);
      pcVar5 = local_60;
      local_58 = *(CNode **)(*(longlong *)local_60 + 0x50);
      puVar9 = (undefined8 *)ATL::CComBSTR::CComBSTR((CComBSTR *)&local_70,(ushort *)local_68);
      (*(code *)local_58)(pcVar5,iVar1,*puVar9);
      SysFreeString(local_70);
      ATL::CStringData::Release((CStringData *)(local_68 + -0xc));
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_60);
    }
    else {
      bVar3 = false;
    }
  }
  local_70 = (BSTR)((ulonglong)local_70 & 0xffffffff00000000);
  local_res20[0] = 0;
  pCVar10 = ATL::
            CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
            ::GetNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                       *)&this->field_0x8,iVar1,(uint *)&local_70,local_res20,&local_58);
  if (pCVar10 == (CNode *)0x0) {
    return;
  }
  if (((param_2 != (ushort *)0x0) && (*param_2 != 0)) &&
     (uVar8 = PicList::ListView::NumSelectedItemsInGroup
                        ((ListView *)&this->field_0x58,*(ulong *)(pCVar10 + 4)), uVar8 == 0)) {
    PicList::ListView::HrSelectGroup((ListView *)&this->field_0x58,*(ulong *)(pCVar10 + 4),1,false);
  }
  pPVar6 = local_50;
  if ((param_3 - 1 & 0xfffffffc) != 0) {
    return;
  }
  if (param_3 == 2) {
    return;
  }
  uVar2 = *(uint *)(pCVar10 + 4);
  if (param_3 == 1) {
    if (!bVar3) {
      uVar11 = 0xffffffff;
      goto LAB_180048cf2;
    }
  }
  else {
    uVar11 = uVar2;
    if (param_3 != 3) {
      if (uVar12 == 4) {
        uVar12 = 5;
        if (uVar2 == 0) {
          uVar11 = *(uint *)(this->field_0x100 + 0x90);
        }
        uVar11 = uVar11 - 1;
      }
      else {
        uVar12 = 4;
      }
      goto LAB_180048cf2;
    }
    if (uVar12 == 4) {
      uVar12 = 5;
      goto LAB_180048cf2;
    }
    uVar12 = 4;
    if (uVar2 == *(int *)(this->field_0x100 + 0x90) - 1U) {
      uVar11 = 0;
      goto LAB_180048cf2;
    }
  }
  uVar11 = uVar2 + 1;
LAB_180048cf2:
  if (uVar11 < *(uint *)(this->field_0x100 + 0x90)) {
    if (uVar11 != uVar2) {
      PicList::ListView::SetGroupHeaderFocus((ListView *)&local_50->field_0x58,uVar11,0,false);
    }
    PicList::ListView::DoHeaderInPlaceEdit((ListView *)&pPVar6->field_0x58,uVar11,uVar12);
  }
  return;
}

// ==========================================================================
// PhotoPickerListView::OnListViewChar
// Address: 180048d68   Size: 356 bytes
// Mangled: ?OnListViewChar@PhotoPickerListView@@QEAA_N_K_J@Z
// ==========================================================================
/* public: bool __cdecl PhotoPickerListView::OnListViewChar(unsigned __int64,__int64) __ptr64 */

bool __thiscall
PhotoPickerListView::OnListViewChar(PhotoPickerListView *this,__uint64 param_1,__int64 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  longlong local_res8;
  __int64 local_res18;
  
  local_res18 = param_2;
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_res8,(IUnknown *)this->field_0x1388);
  if ((local_res8 == 0) || (this->field_0x50 == 0)) {
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
    return false;
  }
  bVar2 = UIControls::InPlaceEdit::IsActive((InPlaceEdit *)(this->field_0x50 + 0x20));
  if (bVar2) {
    iVar3 = _o_iswprint(param_1 & 0xffff);
    if (iVar3 != 0) {
      lVar1 = this->field_0x50;
      bVar2 = UIControls::InPlaceEdit::IsActive((InPlaceEdit *)(lVar1 + 0x20));
      if (bVar2) {
        local_res18._0_4_ = (uint)(ushort)param_1;
        SendMessageW(*(HWND *)(lVar1 + 0x28),0xc2,1,(LPARAM)&local_res18);
      }
    }
  }
  else {
    if ((*(char *)&this->field_0x160 == '\0') ||
       (*(char *)((longlong)&this->field_0x160 + 1) == '\0')) {
      local_res18 = CONCAT44(local_res18._4_4_,0xffffffff);
      bVar2 = PicList::ListView::GetFocusedItem
                        ((ListView *)&this->field_0x58,(GroupedDataSetPosition *)&local_res18);
      if (!bVar2) goto LAB_180048e9b;
      uVar4 = (uint)local_res18 >> 0x12;
    }
    else {
      uVar4 = *(ulong *)((longlong)&this->field_0x160 + 4);
    }
    if (uVar4 != 0x3fff) {
      iVar3 = _o_iswgraph(param_1 & 0xffff);
      if (iVar3 != 0) {
        local_res18._0_4_ = (uint)(ushort)param_1;
        Base::String::operator=((String *)(this->field_0x50 + 0x18),(ushort *)&local_res18);
      }
      PicList::ListView::DoHeaderInPlaceEdit((ListView *)&this->field_0x58,uVar4,4);
    }
  }
LAB_180048e9b:
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return true;
}

// ==========================================================================
// PhotoPickerListView::PopulateListView
// Address: 180048efc   Size: 830 bytes
// Mangled: ?PopulateListView@PhotoPickerListView@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerListView::PopulateListView(void) __ptr64 */

void __thiscall PhotoPickerListView::PopulateListView(PhotoPickerListView *this)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  GroupedDataSet *this_00;
  PhotoPickerList *pPVar7;
  CNode *pCVar8;
  uint uVar9;
  ulong *in_R8;
  uint *in_R9;
  uint local_res8 [2];
  ulong local_res10 [2];
  ulong local_res18 [2];
  uint local_res20 [2];
  BSTR local_68;
  longlong *local_60;
  GroupedDataSet *local_58;
  CNode *local_50 [2];
  
  puVar1 = &this->field_0x1388;
  if (*(char *)&this->field_0x1398 == '\0') {
    local_res8[0] = 0;
    iVar3 = (**(code **)(*(longlong *)*puVar1 + 200))((longlong *)*puVar1,local_res8);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    for (uVar9 = 0; uVar9 < local_res8[0]; uVar9 = uVar9 + 1) {
      local_res10[0] = 0;
      in_R8 = local_res10;
      iVar3 = (**(code **)(*(longlong *)*puVar1 + 0xd0))((longlong *)*puVar1,uVar9);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      PhotoPickerList::AddItem((PhotoPickerList *)this->field_0x1390,local_res10[0]);
    }
    *(undefined1 *)&this->field_0x1398 = 1;
  }
  this_00 = BasePrivate::New(0xe0,true);
  if (this_00 == (GroupedDataSet *)0x0) {
    pPVar7 = (PhotoPickerList *)0x0;
  }
  else {
    pPVar7 = (PhotoPickerList *)DataStructs::GroupedDataSet::GroupedDataSet(this_00);
  }
  Base::PtrRef<DataStructs::IGroupedDataSetNotify>::PtrRef<DataStructs::IGroupedDataSetNotify>
            ((PtrRef<DataStructs::IGroupedDataSetNotify> *)&local_58,pPVar7);
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_60,(IUnknown *)*puVar1);
  puVar1 = &this->field_0x8;
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)puVar1);
  if (local_60 != (longlong *)0x0) {
    local_res10[0] = 0;
    iVar3 = (**(code **)(*local_60 + 0x20))(local_60,local_res10);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    for (uVar9 = 0; uVar9 < local_res10[0]; uVar9 = uVar9 + 1) {
      local_res8[0] = 0;
      iVar3 = (**(code **)(*local_60 + 0x28))(local_60,(local_res10[0] - uVar9) + -1,local_res8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      local_68 = (BSTR)0x0;
      iVar3 = (**(code **)(*local_60 + 0x30))(local_60,local_res8[0],&local_68);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      local_res18[0] = 0;
      in_R9 = local_res18;
      lVar4 = DataStructs::GroupedDataSet::HrAddGroup
                        (local_58,(ushort *)local_68,(ulonglong)local_res8[0],in_R9);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar4);
      }
      in_R8 = (ulong *)(ulonglong)local_res18[0];
      ATL::
      CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
      ::SetAt((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)puVar1,local_res8[0],local_res18[0]);
      SysFreeString(local_68);
    }
  }
  local_res20[0] = 0;
  plVar2 = (longlong *)this->field_0x1388;
  iVar3 = (**(code **)(*plVar2 + 200))(plVar2,local_res20);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  uVar9 = 0;
  do {
    if (local_res20[0] <= uVar9) {
      lVar4 = PicList::ListView::HrSetDataSet
                        ((ListView *)&this->field_0x58,local_58,SUB81(in_R8,0),SUB81(in_R9,0));
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar4);
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_60);
      Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
                ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_58);
      return;
    }
    local_res8[0] = 0;
    plVar2 = (longlong *)this->field_0x1388;
    iVar3 = (**(code **)(*plVar2 + 0xd0))(plVar2,uVar9,local_res8);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    uVar5 = PhotoPickerList::ConvertItemCookieToClientIndex
                      ((PhotoPickerList *)this->field_0x1390,local_res8[0]);
    if (local_60 == (longlong *)0x0) {
      if (*(int *)&local_58->field_0x90 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = DataStructs::GroupedDataSet::NumItemsInGroup(local_58,0);
      }
      in_R8 = (ulong *)(ulonglong)uVar5;
      lVar4 = DataStructs::GroupedDataSet::HrSimpleInsertItemAt(local_58,uVar6,uVar5);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar4);
      }
    }
    else {
      local_res10[0] = 0;
      iVar3 = (**(code **)(*local_60 + 0x18))(local_60,local_res8[0],local_res10);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      local_68 = (BSTR)((ulonglong)local_68 & 0xffffffff00000000);
      local_res18[0] = 0;
      in_R9 = local_res18;
      pCVar8 = ATL::
               CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
               ::GetNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                          *)puVar1,local_res10[0],(uint *)&local_68,in_R9,local_50);
      if (pCVar8 == (CNode *)0x0) {
        in_R9 = (uint *)(ulonglong)local_res18[0];
        pCVar8 = (CNode *)ATL::
                          CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                          ::CreateNode((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                                        *)puVar1,local_res10[0],(uint)local_68,local_res18[0]);
      }
      in_R8 = (ulong *)(ulonglong)uVar5;
      lVar4 = DataStructs::GroupedDataSet::HrAddItemToGroup(local_58,*(ulong *)(pCVar8 + 4),uVar5);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar4);
      }
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

// ==========================================================================
// PhotoPickerListView::RefreshData
// Address: 18004928c   Size: 54 bytes
// Mangled: ?RefreshData@PhotoPickerListView@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl PhotoPickerListView::RefreshData(void) __ptr64 */

void __thiscall PhotoPickerListView::RefreshData(PhotoPickerListView *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0x60);
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  PopulateListView(this);
  return;
}

// ==========================================================================
// PhotoPickerListView::RefreshSelectionState
// Address: 1800492d0   Size: 239 bytes
// Mangled: ?RefreshSelectionState@PhotoPickerListView@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerListView::RefreshSelectionState(void) __ptr64 */

void __thiscall PhotoPickerListView::RefreshSelectionState(PhotoPickerListView *this)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  ulong local_res8 [2];
  uint local_res10 [2];
  IntSet local_28;
  
  local_28.pad_0x0 = (undefined1  [8])0xffffffff00000000;
  local_28.field_0x8 = 0xffffffff;
  local_28.field_0x10 = (void *)0x0;
  local_res10[0] = 0;
  iVar1 = (**(code **)(*(longlong *)this->field_0x1388 + 200))
                    ((longlong *)this->field_0x1388,local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  uVar3 = 0;
  while( true ) {
    if (local_res10[0] <= uVar3) {
      PicList::ListView::HrSetSelection((ListView *)&this->field_0x58,&local_28);
      BasePrivate::Delete(local_28.field_0x10);
      return;
    }
    local_res8[0] = 0;
    iVar1 = (**(code **)(*(longlong *)this->field_0x1388 + 0xd0))
                      ((longlong *)this->field_0x1388,uVar3,local_res8);
    if (iVar1 < 0) break;
    iVar1 = (**(code **)(*(longlong *)this->field_0x1388 + 0x100))
                      ((longlong *)this->field_0x1388,local_res8[0]);
    if (iVar1 == 0) {
      uVar2 = PhotoPickerList::ConvertItemCookieToClientIndex
                        ((PhotoPickerList *)this->field_0x1390,local_res8[0]);
      DataStructs::IntSet::AddMember(&local_28,uVar2);
    }
    uVar3 = uVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar1);
}

// ==========================================================================
// PhotoPickerListView::RefreshViews
// Address: 1800493d4   Size: 410 bytes
// Mangled: ?RefreshViews@PhotoPickerListView@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerListView::RefreshViews(void) __ptr64 */

void __thiscall PhotoPickerListView::RefreshViews(PhotoPickerListView *this)

{
  undefined8 *this_00;
  PhotoPickerEventView *pPVar1;
  long lVar2;
  IGroupAdornView *pIVar3;
  ItemViewThumb *this_01;
  ulong in_R8D;
  PhotoPickerList *pPVar4;
  int in_R9D;
  PhotoPickerListView *pPVar5;
  PhotoPickerEventView *local_res8;
  longlong local_res10;
  ulong in_stack_ffffffffffffff98;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  this_00 = &this->field_0x50;
  Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)this_00);
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_res10,(IUnknown *)this->field_0x1388);
  if (local_res10 != 0) {
    local_res8 = BasePrivate::New(0x268,true);
    if (local_res8 == (PhotoPickerEventView *)0x0) {
      pIVar3 = (IGroupAdornView *)0x0;
    }
    else {
      pPVar4 = (PhotoPickerList *)this->field_0x1390;
      pPVar5 = this;
      pIVar3 = (IGroupAdornView *)
               PhotoPickerEventView::PhotoPickerEventView
                         (local_res8,(IPhotoPickerClientCallback *)this->field_0x1388,pPVar4,
                          (IInPlaceEditNotify *)this);
      in_R8D = (ulong)pPVar4;
      in_R9D = (int)pPVar5;
    }
    if (pIVar3 != (IGroupAdornView *)0x0) {
      (*(code *)**(undefined8 **)pIVar3)(pIVar3);
    }
    if ((longlong *)*this_00 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*this_00 + 8))();
    }
    *this_00 = pIVar3;
    lVar2 = PicList::ListView::HrSetGroupAdornView((ListView *)&this->field_0x58,pIVar3,in_R8D);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
  }
  local_58 = this->field_0x1390;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0xffffffff;
  local_34 = 0x60;
  local_30 = 0x60;
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  local_res8 = (PhotoPickerEventView *)0x0;
  this_01 = BasePrivate::New(0xc0,true);
  if (this_01 == (ItemViewThumb *)0x0) {
    this_01 = (ItemViewThumb *)0x0;
  }
  else {
    PicList::ItemViewThumb::ItemViewThumb(this_01,(ItemViewDef *)&local_58);
    *(undefined ***)this_01->pad_0x0 = &PhotoPickerItemView::_vftable__for__PicList__IItemView__;
    this_01->field_0x8 = &PicList::ItemViewThumb::_vftable__for__Base__RefCountBase__;
    *(undefined4 *)&this_01->field_0x20 = 1;
  }
  Base::PtrRef<PhotoPickerList>::operator=
            ((PtrRef<PhotoPickerList> *)&local_res8,(PhotoPickerList *)this_01);
  pPVar1 = local_res8;
  lVar2 = PicList::ListView::HrSetItemView
                    ((ListView *)&this->field_0x58,(IItemView *)local_res8,in_R8D,in_R9D,
                     in_stack_ffffffffffffff98);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  if (pPVar1 != (PhotoPickerEventView *)0x0) {
    (**(code **)(*(longlong *)pPVar1 + 8))(pPVar1);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
  return;
}

// ==========================================================================
// PhotoPickerListView::SetDefaultMenuItem
// Address: 180049668   Size: 95 bytes
// Mangled: ?SetDefaultMenuItem@PhotoPickerListView@@AEAAXPEAUHMENU__@@H@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerListView::SetDefaultMenuItem(struct HMENU__ * __ptr64,int)
   __ptr64 */

void __thiscall
PhotoPickerListView::SetDefaultMenuItem(PhotoPickerListView *this,HMENU__ *param_1,int param_2)

{
  MENUITEMINFOW local_58;
  
  memset(&local_58,0,0x50);
  local_58.cbSize = 0x50;
  local_58.fMask = 1;
  local_58.fState = 0x1000;
  SetMenuItemInfoW(param_1,param_2,0,&local_58);
  return;
}

// ==========================================================================
// PhotoPickerListView::SetSelectionSet
// Address: 1800496d0   Size: 175 bytes
// Mangled: ?SetSelectionSet@PhotoPickerListView@@QEAAXAEBVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerListView::SetSelectionSet(class DataStructs::IntSet const &
   __ptr64) __ptr64 */

void __thiscall PhotoPickerListView::SetSelectionSet(PhotoPickerListView *this,IntSet *param_1)

{
  longlong lVar1;
  uint uVar2;
  long lVar3;
  String *pSVar4;
  IntSet local_28;
  
  local_28.pad_0x0 = (undefined1  [8])0xffffffff00000000;
  local_28.field_0x8 = 0xffffffff;
  local_28.field_0x10 = (void *)0x0;
  lVar1 = this->field_0x1390;
  DataStructs::IntSet::Clear(&local_28);
  for (uVar2 = *(uint *)(param_1->pad_0x0 + 4); uVar2 != 0xffffffff;
      uVar2 = DataStructs::IntSet::GetNextMember(param_1,uVar2)) {
    pSVar4 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)(lVar1 + 0x60)
                        ,(ulonglong)uVar2);
    DataStructs::IntSet::AddMember(&local_28,*(int *)pSVar4);
  }
  lVar3 = PicList::ListView::HrSetSelection((ListView *)&this->field_0x58,&local_28);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar3);
  }
  BasePrivate::Delete(local_28.field_0x10);
  return;
}

// ==========================================================================
// PhotoPickerListView::ShowContextMenu
// Address: 18004978c   Size: 740 bytes
// Mangled: ?ShowContextMenu@PhotoPickerListView@@QEAAXAEBUtagPOINT@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerListView::ShowContextMenu(struct tagPOINT const & __ptr64)
   __ptr64 */

void __thiscall PhotoPickerListView::ShowContextMenu(PhotoPickerListView *this,tagPOINT *param_1)

{
  undefined8 *this_00;
  code *pcVar1;
  HMENU hMenu;
  BOOL BVar2;
  long lVar3;
  HMENU pHVar4;
  bool bVar5;
  ESelectType EVar6;
  tagPOINT *ptVar7;
  ulong uVar8;
  HMENU local_res8;
  bool local_res10 [8];
  ulong local_res18 [2];
  tagPOINT local_res20;
  tagPOINT local_58;
  int local_50;
  uint local_4c [11];
  
  ptVar7 = param_1;
  UpdateWindow((HWND)this->field_0x60);
  local_res20 = *param_1;
  if ((local_res20.x == -1) && (local_res20.y == -1)) {
    local_res10[0] = false;
    local_res18[0] = 0;
    local_res8 = (HMENU)((ulonglong)local_res8 & 0xffffffffffffff00);
    PicList::ListView::GetDefaultContextMenuPos
              ((ListView *)&this->field_0x58,SUB81(ptVar7,0),&local_res20,local_res10,local_res18,
               (bool *)&local_res8);
  }
  local_58 = local_res20;
  BVar2 = ScreenToClient((HWND)this->field_0x60,&local_58);
  if (BVar2 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_50 = 0;
  local_4c[0] = 0xffffffff;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[4] = 0;
  local_4c[5] = 0;
  local_4c[6] = 0;
  local_4c[7] = 0;
  local_4c[8] = 0;
  this_00 = &this->field_0x58;
  PicList::ListView::HitTest((ListView *)this_00,local_58.x,local_58.y,(HitTestResult *)&local_50);
  local_res8 = (HMENU)0x0;
  if (local_50 == 1) {
    GetEventContextMenu(this,(GroupedDataSetPosition *)local_4c,(SmartMenu *)&local_res8);
  }
  else if (local_50 == 3) {
    GetItemContextMenu(this,(GroupedDataSetPosition *)local_4c,(SmartMenu *)&local_res8);
  }
  else {
    GetListViewContextMenu(this,(SmartMenu *)&local_res8);
  }
  hMenu = local_res8;
  pHVar4 = GetSubMenu(local_res8,0);
  BVar2 = TrackPopupMenuEx(pHVar4,0x102,local_res20.x,local_res20.y,(HWND)this->field_0x60,
                           (LPTPMPARAMS)0x0);
  if (BVar2 == 0) goto LAB_1800499ca;
  if (BVar2 < 0x485) {
    if (BVar2 != 0x484) {
      if (BVar2 == 0x47d) {
        EVar6 = 1;
      }
      else {
        if (BVar2 != 0x47e) {
          if (BVar2 == 0x47f) {
            lVar3 = PicList::ListView::HrSelectItem
                              ((ListView *)this_00,(GroupedDataSetPosition *)local_4c,1,false);
            if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(lVar3);
            }
          }
          else if (BVar2 == 0x480) {
            lVar3 = PicList::ListView::HrSelectItem
                              ((ListView *)this_00,(GroupedDataSetPosition *)local_4c,0,false);
            if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(lVar3);
            }
          }
          else if (BVar2 == 0x482) {
            lVar3 = PicList::ListView::HrExpandCollapseGroup
                              ((ListView *)this_00,local_4c[0] >> 0x12,false,false);
            if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(lVar3);
            }
          }
          else {
            if (BVar2 != 0x483) goto LAB_180049a1a;
            lVar3 = PicList::ListView::HrExpandCollapseGroup
                              ((ListView *)this_00,local_4c[0] >> 0x12,true,false);
            if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(lVar3);
            }
          }
          goto LAB_1800499ca;
        }
        EVar6 = 0;
      }
      PicList::ListView::HrSelectAll((ListView *)this_00,EVar6);
      goto LAB_1800499ca;
    }
    uVar8 = 4;
  }
  else {
    if (BVar2 == 0x485) {
      lVar3 = PicList::ListView::HrSelectGroup((ListView *)this_00,local_4c[0] >> 0x12,1,false);
      if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar3);
      }
      goto LAB_1800499ca;
    }
    if (BVar2 == 0x486) {
      lVar3 = PicList::ListView::HrSelectGroup((ListView *)this_00,local_4c[0] >> 0x12,0,false);
      if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar3);
      }
      goto LAB_1800499ca;
    }
    if (BVar2 != 0x492) {
      if (BVar2 == 0x497) {
        bVar5 = true;
      }
      else {
        if (BVar2 != 0x498) {
LAB_180049a1a:
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7ff8ffa9);
        }
        bVar5 = false;
      }
      ExpandCollapseAll(this,bVar5);
      goto LAB_1800499ca;
    }
    uVar8 = 5;
  }
  PicList::ListView::DoHeaderInPlaceEdit((ListView *)this_00,local_4c[0] >> 0x12,uVar8);
LAB_1800499ca:
  if (hMenu != (HMENU)0x0) {
    DestroyMenu(hMenu);
  }
  return;
}

