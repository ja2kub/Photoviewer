// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerListView
#include "../types.h"

// ==========================================================================
// PhotoPickerListView::`vector_deleting_destructor'
// Address: 1004f100   Size: 39 bytes
// Mangled: ??_EPhotoPickerListView@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerListView::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
PhotoPickerListView::_vector_deleting_destructor_(PhotoPickerListView *this,uint param_1)

{
  ~PhotoPickerListView(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x12ac);
  }
  return this;
}

// ==========================================================================
// PhotoPickerListView::~PhotoPickerListView
// Address: 1004f12d   Size: 58 bytes
// Mangled: ??1PhotoPickerListView@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerListView::~PhotoPickerListView(void) */

void __thiscall PhotoPickerListView::~PhotoPickerListView(PhotoPickerListView *this)

{
  this->vftable = (PhotoPickerListView_vtbl *)&_vftable_;
  Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::
  ~SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
            ((SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)&this->field_0x12a8)
  ;
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&this->field_0x12a0);
  PicList::ListView::~ListView((ListView *)&this->field_0x38);
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&this->field_0x34);
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)&this->field_0x4);
  return;
}

// ==========================================================================
// PhotoPickerListView::OnInPlaceEditEnd
// Address: 1004f170   Size: 470 bytes
// Mangled: ?OnInPlaceEditEnd@PhotoPickerListView@@UAGXPBXPBGW4EEndInPlaceEditReason@UIControls@@@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerListView::OnInPlaceEditEnd(void const *,unsigned short
   const *,enum UIControls::EEndInPlaceEditReason) */

void PhotoPickerListView::OnInPlaceEditEnd
               (void *param_1,ushort *param_2,EEndInPlaceEditReason param_3)

{
  code *pcVar1;
  uint *puVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  ulong uVar6;
  CNode *pCVar7;
  int in_stack_00000010;
  ItemData *pIVar8;
  uint uVar9;
  undefined4 uVar10;
  CNode **ppCVar11;
  undefined1 *puVar12;
  ItemData **ppIVar13;
  uint uStack_54;
  CNode *local_34;
  CNode *local_30;
  CNode *local_2c;
  CNode *local_28;
  ItemData *local_24;
  uint local_20;
  CNode *local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100916ee;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  local_8 = 0;
  if ((((in_stack_00000010 != 1) && (in_stack_00000010 != 2)) && (in_stack_00000010 != 3)) &&
     (in_stack_00000010 != 4)) {
    return;
  }
  local_15 = '\0';
  local_30 = *(CNode **)(*(int *)((int)param_1 + 0x34) + 0xfc);
  uVar9 = *(uint *)(*(int *)((int)param_1 + 0x34) + 0x100);
  ExceptionList = &local_10;
  local_20 = uVar9;
  if (local_30 == (CNode *)0xfffffffe) {
    local_1c = (CNode *)&DAT_00000004;
  }
  else {
    local_34 = local_30;
    local_1c = local_30;
    if (local_30 != (CNode *)&DAT_00000004) {
      local_28 = local_30;
      puVar2 = &uStack_54;
      if (local_30 == (CNode *)&DAT_00000005) {
        local_2c = (CNode *)0x0;
        local_8 = 4;
        pIVar8 = *(ItemData **)((int)param_1 + 0x129c);
        pcVar1 = (code *)**(undefined4 **)pIVar8;
        ppCVar11 = &local_2c;
        puVar12 = &__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar8,0x10009644);
        lVar3 = (*pcVar1)(pIVar8,puVar12,ppCVar11);
        if (-1 < lVar3) {
          Base::String::String((String *)&local_24,(ushort *)param_3);
          local_8._0_1_ = 5;
          TrimAggregateTagsString((String *)pIVar8);
          local_8 = CONCAT31(local_8._1_3_,6);
          PhotoPickerInPlaceEdit::UpdateMruList
                    ((PhotoPickerInPlaceEdit *)(*(int *)((int)param_1 + 0x34) + 0x10),
                     (String *)&local_24);
          local_8 = 5;
          FUN_1004f35e();
          return;
        }
        goto LAB_1004f22f;
      }
      goto LAB_1004f3c4;
    }
  }
  local_24 = (ItemData *)0x0;
  local_8 = 1;
  pIVar8 = *(ItemData **)((int)param_1 + 0x129c);
  pcVar1 = (code *)**(undefined4 **)pIVar8;
  ppIVar13 = &local_24;
  puVar12 = &__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e;
  local_28 = local_1c;
  local_14 = (undefined1 *)&uStack_54;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar8,0x10009644);
  lVar3 = (*pcVar1)(pIVar8,puVar12,ppIVar13);
  if (lVar3 < 0) {
LAB_1004f22f:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar3);
  }
  local_2c = (CNode *)0x0;
  local_8._0_1_ = 2;
  pcVar1 = *(code **)(*(int *)local_24 + 0x18);
  ppCVar11 = &local_2c;
  pIVar8 = local_24;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_24,uVar9);
  iVar4 = (*pcVar1)(pIVar8,uVar9,ppCVar11);
  pIVar8 = local_24;
  if (-1 < iVar4) {
    if (((local_2c == (CNode *)0x0) || (*(OLECHAR *)local_2c == L'\0')) &&
       ((param_3 != 0 && (*(short *)param_3 != 0)))) {
      local_15 = '\x01';
    }
    else {
      local_15 = '\0';
    }
  }
  local_30 = *(CNode **)(*(int *)local_24 + 0x24);
  puVar5 = (undefined4 *)ATL::CComBSTR::CComBSTR((CComBSTR *)&local_34,(ushort *)param_3);
  pCVar7 = local_30;
  local_8 = CONCAT31(local_8._1_3_,3);
  uVar10 = *puVar5;
  uVar9 = local_20;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar8,local_20);
  (*(code *)pCVar7)(pIVar8,uVar9,uVar10);
  SysFreeString((BSTR)local_34);
  SysFreeString((BSTR)local_2c);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_24);
  puVar2 = (uint *)local_14;
LAB_1004f3c4:
  local_14 = (undefined1 *)puVar2;
  local_2c = ATL::
             CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
             ::GetNode((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                        *)((int)param_1 + 4),local_20,(uint *)&local_2c,(uint *)&local_30,&local_34)
  ;
  if (local_2c != (CNode *)0x0) {
    if (((param_3 != 0) && (*(short *)param_3 != 0)) &&
       (uVar6 = PicList::ListView::NumSelectedItemsInGroup
                          ((ListView *)((int)param_1 + 0x38),*(ulong *)(local_2c + 4)), uVar6 == 0))
    {
      PicList::ListView::HrSelectGroup
                ((ListView *)((int)param_1 + 0x38),*(ulong *)(local_2c + 4),1,false);
    }
    if (((in_stack_00000010 == 1) || (in_stack_00000010 == 3)) || (in_stack_00000010 == 4)) {
      local_34 = *(CNode **)(local_2c + 4);
      if (in_stack_00000010 == 1) {
        if (local_15 == '\0') {
          pCVar7 = (CNode *)0xffffffff;
        }
        else {
          pCVar7 = local_34 + 1;
        }
      }
      else {
        pCVar7 = local_34;
        if (in_stack_00000010 == 3) {
          local_1c = (CNode *)((local_1c == (CNode *)&DAT_00000004) + 4);
          if (local_28 != (CNode *)&DAT_00000004) {
            pCVar7 = local_34 + 1;
            if (local_34 == (CNode *)(*(int *)(*(int *)((int)param_1 + 0x98) + 0x48) - 1U)) {
              pCVar7 = (CNode *)0x0;
            }
          }
        }
        else {
          local_1c = (CNode *)((local_1c == (CNode *)&DAT_00000004) + 4);
          if (local_28 == (CNode *)&DAT_00000004) {
            if (local_34 == (CNode *)0x0) {
              pCVar7 = *(CNode **)(*(int *)((int)param_1 + 0x98) + 0x48);
            }
            pCVar7 = pCVar7 + -1;
          }
        }
      }
      if (pCVar7 < *(CNode **)(*(int *)((int)param_1 + 0x98) + 0x48)) {
        if (pCVar7 != local_34) {
          PicList::ListView::SetGroupHeaderFocus
                    ((ListView *)((int)param_1 + 0x38),(int)pCVar7,0,false);
        }
        PicList::ListView::DoHeaderInPlaceEdit
                  ((ListView *)((int)param_1 + 0x38),(ulong)pCVar7,(ulong)local_1c);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerListView::OnListViewChar
// Address: 1004f4eb   Size: 357 bytes
// Mangled: ?OnListViewChar@PhotoPickerListView@@QAG_NIJ@Z
// ==========================================================================
/* public: bool __stdcall PhotoPickerListView::OnListViewChar(unsigned int,long) */

bool PhotoPickerListView::OnListViewChar(uint param_1,long param_2)

{
  ushort uVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  int in_ECX;
  ushort in_DX;
  ushort *puVar5;
  ulong uVar6;
  uint uStack_40;
  uint local_20;
  int local_1c;
  ushort local_18 [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009171e;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_18 + 10);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  local_8 = 0;
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_1c,*(IUnknown **)(in_ECX + 0x129c));
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((local_1c == 0) || (*(int *)(in_ECX + 0x34) == 0)) {
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
    ExceptionList = local_10;
    return false;
  }
  BVar3 = IsWindow(*(HWND *)(*(int *)(in_ECX + 0x34) + 0x14));
  if (BVar3 == 0) {
    if ((*(char *)(in_ECX + 0xcc) == '\0') || (*(char *)(in_ECX + 0xcd) == '\0')) {
      local_20 = 0xffffffff;
      bVar2 = PicList::ListView::GetFocusedItem
                        ((ListView *)(in_ECX + 0x38),(GroupedDataSetPosition *)&local_20);
      if (!bVar2) goto LAB_1004f628;
      uVar6 = local_20 >> 0x12;
    }
    else {
      uVar6 = *(ulong *)(in_ECX + 0xd0);
    }
    if (uVar6 != 0x3fff) {
      iVar4 = o_iswgraph(in_DX);
      if (iVar4 != 0) {
        puVar5 = local_18;
        local_18[1] = 0;
        do {
          uVar1 = *puVar5;
          puVar5 = puVar5 + 1;
        } while (uVar1 != 0);
        ATL::CSimpleStringT<unsigned_short,0>::SetString
                  ((CSimpleStringT<unsigned_short,0> *)(*(int *)(in_ECX + 0x34) + 0xc),local_18,
                   (int)puVar5 - (int)(local_18 + 1) >> 1);
      }
      PicList::ListView::DoHeaderInPlaceEdit((ListView *)(in_ECX + 0x38),uVar6,4);
    }
  }
  else {
    iVar4 = o_iswprint(in_DX);
    if (iVar4 != 0) {
      iVar4 = *(int *)(in_ECX + 0x34);
      BVar3 = IsWindow(*(HWND *)(iVar4 + 0x14));
      if (BVar3 != 0) {
        local_20 = (uint)in_DX;
        SendMessageW(*(HWND *)(iVar4 + 0x14),0xc2,1,(LPARAM)&local_20);
      }
    }
  }
LAB_1004f628:
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// PhotoPickerListView::Create
// Address: 1004f665   Size: 386 bytes
// Mangled: ?Create@PhotoPickerListView@@QAEXPAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerListView::Create(struct HWND__ *) */

void __thiscall PhotoPickerListView::Create(PhotoPickerListView *this,HWND__ *param_1)

{
  code *pcVar1;
  ItemData *pIVar2;
  ushort uVar3;
  HWND__ *pHVar4;
  PhotoPickerList *this_00;
  ListViewNotifyKeyProxy<PhotoPickerListView> *pLVar5;
  undefined4 extraout_ECX;
  ItemData *pIVar6;
  int iVar7;
  HWND__ *in_stack_ffffffd4;
  tagSIZE *in_stack_ffffffd8;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1004f671;
  pIVar6 = (ItemData *)0x0;
  *(undefined1 *)((int)&this->field_0xc0 + 5) = 1;
  if (DAT_100a46a8 == 0) {
    DAT_100a46a8 = 0;
  }
  uVar3 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (&DAT_100a4678,&this->field_0x58,local_14[0]);
  pHVar4 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> *)
                      &this->field_0x38,param_1,0,0,0x56810000,0,0,uVar3,extraout_ECX);
  if (pHVar4 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  PicList::ListView::SetSelectionModel((ListView *)&this->field_0x38,2);
  iVar7 = 0;
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)local_14,*(IUnknown **)((int)&this->field_0x1298 + 4));
  local_8 = 0;
  if (local_14[0] != 0) {
    UIBase::CheckBoxPainter::GetSystemCheckBoxSize(in_stack_ffffffd4,in_stack_ffffffd8);
    iVar7 = 0x12;
  }
  if (((*(int *)(this->pad_0xe8 + 0xfc) != iVar7 + 3) || (*(int *)&this->field_0x1e8 != 3)) ||
     (*(int *)(this->pad_0x1f0 + 4) != 3)) {
    *(int *)(this->pad_0xe8 + 0xfc) = iVar7 + 3;
    *(undefined4 *)&this->field_0x1e8 = 3;
    *(undefined4 *)(this->pad_0x1f0 + 4) = 3;
    this->pad_0xe8[0xf9] = 0;
  }
  this_00 = BasePrivate::New(0x54,true);
  if (this_00 != (PhotoPickerList *)0x0) {
    pIVar6 = (ItemData *)
             PhotoPickerList::PhotoPickerList
                       (this_00,*(IPhotoPickerClientCallback **)((int)&this->field_0x1298 + 4),
                        *(PhotoPickerThumbCache **)&this->field_0x1298);
    if (pIVar6 != (ItemData *)0x0) {
      pcVar1 = (code *)**(undefined4 **)pIVar6;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar6,(uint)in_stack_ffffffd4);
      (*pcVar1)();
    }
  }
  pIVar2 = *(ItemData **)&this->field_0x12a0;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar2 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,(uint)in_stack_ffffffd4);
    (*pcVar1)();
  }
  *(ItemData **)&this->field_0x12a0 = pIVar6;
  RefreshViews(this);
  pLVar5 = Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::GetProxy
                     ((SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)
                      &this->field_0x12a8,this);
  pIVar6 = (ItemData *)
           (-(uint)(pLVar5 != (ListViewNotifyKeyProxy<PhotoPickerListView> *)0x0) &
           (uint)(pLVar5 + 0xc));
  if (pIVar6 != (ItemData *)0x0) {
    pcVar1 = (code *)**(undefined4 **)pIVar6;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar6,(uint)in_stack_ffffffd4);
    (*pcVar1)();
  }
  pIVar2 = *(ItemData **)&this->field_0xc0;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar2 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,(uint)in_stack_ffffffd4);
    (*pcVar1)();
  }
  *(ItemData **)&this->field_0xc0 = pIVar6;
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  return;
}

// ==========================================================================
// PhotoPickerListView::RefreshData
// Address: 1004f7ed   Size: 37 bytes
// Mangled: ?RefreshData@PhotoPickerListView@@QAEXXZ
// ==========================================================================
/* public: void __thiscall PhotoPickerListView::RefreshData(void) */

void __thiscall PhotoPickerListView::RefreshData(PhotoPickerListView *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)((int)&this->field_0x38 + 4));
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  PopulateListView(this);
  return;
}

// ==========================================================================
// PhotoPickerListView::RefreshSelectionState
// Address: 1004f818   Size: 197 bytes
// Mangled: ?RefreshSelectionState@PhotoPickerListView@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerListView::RefreshSelectionState(void) */

void __thiscall PhotoPickerListView::RefreshSelectionState(PhotoPickerListView *this)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  void *pvVar5;
  ItemData *pIVar6;
  void *pvVar7;
  uint *puVar8;
  undefined1 local_2c [16];
  void *local_1c;
  void *local_18;
  uint local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  pvVar5 = (void *)0x0;
  local_2c._0_4_ = 0;
  local_2c._4_4_ = 0xffffffff;
  local_2c._8_4_ = 0xffffffff;
  local_2c._12_4_ = 0;
  local_1c = (void *)0x0;
  local_8 = 0;
  pIVar6 = *(ItemData **)((int)&this->field_0x1298 + 4);
  pcVar1 = *(code **)(*(int *)pIVar6 + 100);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar6,(uint)&local_18);
  lVar2 = (*pcVar1)();
  if (lVar2 < 0) {
LAB_1004f857:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  if (local_18 != (void *)0x0) {
    do {
      pIVar6 = *(ItemData **)((int)&this->field_0x1298 + 4);
      pcVar1 = *(code **)(*(int *)pIVar6 + 0x68);
      puVar8 = local_14;
      pvVar7 = pvVar5;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar6,(uint)pvVar5);
      lVar2 = (*pcVar1)(pIVar6,pvVar7,puVar8);
      if (lVar2 < 0) goto LAB_1004f857;
      pIVar6 = *(ItemData **)((int)&this->field_0x1298 + 4);
      pcVar1 = *(code **)(*(int *)pIVar6 + 0x80);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar6,local_14[0]);
      iVar3 = (*pcVar1)();
      if (iVar3 == 0) {
        uVar4 = PhotoPickerList::ConvertItemCookieToClientIndex
                          (*(PhotoPickerList **)&this->field_0x12a0,local_14[0]);
        DataStructs::IntSet::AddMember((IntSet *)local_2c,uVar4);
      }
      pvVar5 = (void *)((int)pvVar5 + 1);
    } while (pvVar5 < local_18);
    pvVar5 = local_1c;
  }
  PicList::ListView::HrSetSelection((ListView *)&this->field_0x38,(IntSet *)local_2c);
  BasePrivate::Delete(pvVar5);
  return;
}

// ==========================================================================
// PhotoPickerListView::RefreshViews
// Address: 1004f8e3   Size: 354 bytes
// Mangled: ?RefreshViews@PhotoPickerListView@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerListView::RefreshViews(void) */

void __thiscall PhotoPickerListView::RefreshViews(PhotoPickerListView *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  ItemData *pIVar3;
  long lVar4;
  ItemViewThumb *this_00;
  ulong extraout_ECX;
  ulong uVar5;
  int iVar6;
  int iVar7;
  uint in_stack_ffffffb0;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  PhotoPickerEventView *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x1004f8ef;
  pIVar3 = *(ItemData **)&this->field_0x34;
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,in_stack_ffffffb0);
    (*pcVar1)();
    *(undefined4 *)&this->field_0x34 = 0;
  }
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_18,*(IUnknown **)((int)&this->field_0x1298 + 4));
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (local_18 != 0) {
    local_14[0] = BasePrivate::New(0x144,true);
    local_8._0_1_ = 1;
    if (local_14[0] == (PhotoPickerEventView *)0x0) {
      pIVar3 = (ItemData *)0x0;
    }
    else {
      pIVar3 = (ItemData *)
               PhotoPickerEventView::PhotoPickerEventView
                         (local_14[0],*(IPhotoPickerClientCallback **)((int)&this->field_0x1298 + 4)
                          ,*(PhotoPickerList **)&this->field_0x12a0,(IInPlaceEditNotify *)this);
    }
    local_8._0_1_ = 0;
    if (pIVar3 != (ItemData *)0x0) {
      pcVar1 = (code *)**(undefined4 **)pIVar3;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,in_stack_ffffffb0);
      (*pcVar1)();
    }
    pIVar2 = *(ItemData **)&this->field_0x34;
    uVar5 = 0;
    if (pIVar2 != (ItemData *)0x0) {
      pcVar1 = *(code **)(*(int *)pIVar2 + 4);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar2,in_stack_ffffffb0);
      (*pcVar1)();
      uVar5 = extraout_ECX;
    }
    *(ItemData **)&this->field_0x34 = pIVar3;
    lVar4 = PicList::ListView::HrSetGroupAdornView
                      ((ListView *)&this->field_0x38,(IGroupAdornView *)pIVar3,uVar5);
    if (lVar4 < 0) goto LAB_1004f997;
  }
  local_40 = *(undefined4 *)&this->field_0x12a0;
  local_14[0] = (PhotoPickerEventView *)0x0;
  local_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  local_2c = 0xffffffff;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_28 = 0x60;
  local_24 = 0x60;
  local_8._0_1_ = 2;
  iVar6 = 0x1004f9e2;
  this_00 = BasePrivate::New(0x88,true);
  if (this_00 == (ItemViewThumb *)0x0) {
    this_00 = (ItemViewThumb *)0x0;
  }
  else {
    local_8._0_1_ = 3;
    PicList::ItemViewThumb::ItemViewThumb(this_00,(ItemViewDef *)&local_40);
    *(undefined ***)this_00->pad_0x0 = &PhotoPickerItemView::_vftable__for__PicList__IItemView__;
    *(undefined ***)(this_00->pad_0x0 + 4) =
         &PhotoPickerItemView::_vftable__for__Base__RefCountBase__;
    *(undefined4 *)&this_00->field_0x10 = 1;
    local_8._0_1_ = 2;
  }
  iVar7 = 0x1004fa1a;
  Base::PtrRef<DataStructs::GroupedDataSet>::operator=
            ((PtrRef<DataStructs::GroupedDataSet> *)local_14,(GroupedDataSet *)this_00);
  lVar4 = PicList::ListView::HrSetItemView
                    ((ListView *)&this->field_0x38,(IItemView *)local_14[0],iVar6,iVar7,
                     (ulong)this_00);
  if (-1 < lVar4) {
    Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
              ((PtrRef<UIControls::IInPlaceEditNotify> *)local_14);
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
    return;
  }
LAB_1004f997:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar4);
}

// ==========================================================================
// PhotoPickerListView::GetSelectionSet
// Address: 1004fa4b   Size: 149 bytes
// Mangled: ?GetSelectionSet@PhotoPickerListView@@QBEXPAVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerListView::GetSelectionSet(class DataStructs::IntSet *)const
    */

void __thiscall PhotoPickerListView::GetSelectionSet(PhotoPickerListView *this,IntSet *param_1)

{
  int iVar1;
  ItemData *pIVar2;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100917b9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar1 = *(int *)&this->field_0x12a0;
  if (param_1 == (IntSet *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  DataStructs::IntSet::Clear(param_1);
  for (uVar3 = *(uint *)((int)&this->field_0xe0 + 4); uVar3 != 0xffffffff;
      uVar3 = DataStructs::IntSet::GetNextMember((IntSet *)&this->field_0xe0,uVar3)) {
    pIVar2 = ATL::
             CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>::
             operator[]((CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
                         *)(iVar1 + 0x3c),uVar3);
    DataStructs::IntSet::AddMember(param_1,*(int *)pIVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerListView::SetSelectionSet
// Address: 1004fafa   Size: 183 bytes
// Mangled: ?SetSelectionSet@PhotoPickerListView@@QAEXABVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerListView::SetSelectionSet(class DataStructs::IntSet const &)
    */

void __thiscall PhotoPickerListView::SetSelectionSet(PhotoPickerListView *this,IntSet *param_1)

{
  ItemData *pIVar1;
  uint uVar2;
  long lVar3;
  uint uStack_48;
  undefined1 local_38 [16];
  void *local_28;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100917e9;
  local_10 = ExceptionList;
  uStack_48 = ___security_cookie ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  local_28 = (void *)0x0;
  local_38._0_4_ = 0;
  local_38._4_4_ = 0xffffffff;
  local_38._8_4_ = 0xffffffff;
  local_38._12_4_ = 0;
  local_8 = 1;
  local_18 = *(int *)&this->field_0x12a0;
  DataStructs::IntSet::Clear((IntSet *)local_38);
  for (uVar2 = *(uint *)(param_1->pad_0x0 + 4); uVar2 != 0xffffffff;
      uVar2 = DataStructs::IntSet::GetNextMember(param_1,uVar2)) {
    pIVar1 = ATL::
             CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>::
             operator[]((CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
                         *)(local_18 + 0x3c),uVar2);
    DataStructs::IntSet::AddMember((IntSet *)local_38,*(int *)pIVar1);
  }
  lVar3 = PicList::ListView::HrSetSelection((ListView *)&this->field_0x38,(IntSet *)local_38);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar3);
  }
  BasePrivate::Delete(local_28);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerListView::InvalidateItem
// Address: 1004fbc6   Size: 106 bytes
// Mangled: ?InvalidateItem@PhotoPickerListView@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerListView::InvalidateItem(unsigned long) */

void __thiscall PhotoPickerListView::InvalidateItem(PhotoPickerListView *this,ulong param_1)

{
  ulong uVar1;
  ulong *unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10091819;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  PhotoPickerThumbCache::InvalidateCookie
            (*(PhotoPickerThumbCache **)&this->field_0x1298,
             (CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              *)&(*(PhotoPickerThumbCache **)&this->field_0x1298)->field_0x18,param_1);
  local_8 = 0;
  uVar1 = PhotoPickerList::ConvertItemCookieToClientIndex
                    (*(PhotoPickerList **)&this->field_0x12a0,param_1);
  PicList::ListView::InvalidateItem((ListView *)&this->field_0x38,uVar1);
  FUN_1004fc3c(unaff_EDI);
  return;
}

// ==========================================================================
// PhotoPickerListView::ShowContextMenu
// Address: 1004fced   Size: 436 bytes
// Mangled: ?ShowContextMenu@PhotoPickerListView@@QAEXABUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerListView::ShowContextMenu(struct tagPOINT const &) */

void __thiscall PhotoPickerListView::ShowContextMenu(PhotoPickerListView *this,tagPOINT *param_1)

{
  undefined8 *this_00;
  HMENU hMenu;
  BOOL BVar1;
  HMENU pHVar2;
  ESelectType EVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  int local_50;
  uint local_4c [9];
  tagPOINT local_28;
  tagPOINT local_20;
  HMENU local_18;
  bool local_12;
  bool local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x40;
  local_8 = 0x1004fcf9;
  UpdateWindow(*(HWND *)((int)&this->field_0x38 + 4));
  local_20.x = param_1->x;
  local_20.y = param_1->y;
  if ((local_20.x == 0xffffffff) && (local_20.y == 0xffffffff)) {
    PicList::ListView::GetDefaultContextMenuPos
              ((ListView *)&this->field_0x38,SUB41(&this->field_0x38,0),&local_20,&local_12,
               (ulong *)&local_18,local_11);
  }
  local_28.x = local_20.x;
  local_28.y = local_20.y;
  BVar1 = ScreenToClient(*(HWND *)((int)&this->field_0x38 + 4),&local_28);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  local_4c[0] = 0xffffffff;
  local_50 = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[4] = 0;
  local_4c[5] = 0;
  local_4c[6] = 0;
  local_4c[7] = 0;
  local_4c[8] = 0;
  this_00 = &this->field_0x38;
  PicList::ListView::HitTest((ListView *)this_00,local_28.x,local_28.y,(HitTestResult *)&local_50);
  local_18 = (HMENU)0x0;
  local_8 = 0;
  if (local_50 == 1) {
    GetEventContextMenu(this,(GroupedDataSetPosition *)local_4c,(SmartMenu *)&local_18);
  }
  else if (local_50 == 3) {
    GetItemContextMenu(this,(GroupedDataSetPosition *)local_4c,(SmartMenu *)&local_18);
  }
  else {
    GetListViewContextMenu(this,(SmartMenu *)&local_18);
  }
  hMenu = local_18;
  pHVar2 = GetSubMenu(local_18,0);
  BVar1 = TrackPopupMenuEx(pHVar2,0x102,local_20.x,local_20.y,*(HWND *)((int)&this->field_0x38 + 4),
                           (LPTPMPARAMS)0x0);
  if (BVar1 == 0) goto LAB_1004fe0a;
  switch(BVar1) {
  case 0x47d:
    EVar3 = 1;
    break;
  case 0x47e:
    EVar3 = 0;
    break;
  case 0x47f:
    EVar3 = 1;
    goto LAB_1004fe34;
  case 0x480:
    EVar3 = 0;
LAB_1004fe34:
    iVar6 = PicList::ListView::HrSelectItem
                      ((ListView *)this_00,(GroupedDataSetPosition *)local_4c,EVar3,false);
LAB_1004fe3f:
    if (iVar6 < 0) {
LAB_1004fe44:
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar6);
    }
    goto LAB_1004fe0a;
  default:
    iVar6 = -0x7ff8ffa9;
    goto LAB_1004fe44;
  case 0x482:
    bVar4 = false;
    goto LAB_1004fe54;
  case 0x483:
    bVar4 = true;
LAB_1004fe54:
    iVar6 = PicList::ListView::HrExpandCollapseGroup
                      ((ListView *)this_00,local_4c[0] >> 0x12,bVar4,false);
    goto LAB_1004fe3f;
  case 0x484:
    uVar5 = 4;
    goto LAB_1004fe6c;
  case 0x485:
    EVar3 = 1;
    goto LAB_1004fe84;
  case 0x486:
    EVar3 = 0;
LAB_1004fe84:
    iVar6 = PicList::ListView::HrSelectGroup((ListView *)this_00,local_4c[0] >> 0x12,EVar3,false);
    goto LAB_1004fe3f;
  case 0x492:
    uVar5 = 5;
LAB_1004fe6c:
    PicList::ListView::DoHeaderInPlaceEdit((ListView *)this_00,local_4c[0] >> 0x12,uVar5);
    goto LAB_1004fe0a;
  case 0x497:
    bVar4 = true;
    goto LAB_1004fe23;
  case 0x498:
    bVar4 = false;
LAB_1004fe23:
    ExpandCollapseAll(this,bVar4);
    goto LAB_1004fe0a;
  }
  PicList::ListView::HrSelectAll((ListView *)this_00,EVar3);
LAB_1004fe0a:
  if (hMenu != (HMENU)0x0) {
    DestroyMenu(hMenu);
  }
  return;
}

// ==========================================================================
// PhotoPickerListView::PopulateListView
// Address: 1004fef7   Size: 727 bytes
// Mangled: ?PopulateListView@PhotoPickerListView@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerListView::PopulateListView(void) */

void __thiscall PhotoPickerListView::PopulateListView(PhotoPickerListView *this)

{
  code *pcVar1;
  long lVar2;
  GroupedDataSet *this_00;
  IGroupedDataSetNotify *pIVar3;
  ulong uVar4;
  CNode *pCVar5;
  ulong uVar6;
  undefined1 extraout_CL;
  undefined1 extraout_CL_00;
  undefined1 extraout_CL_01;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  ItemData *pIVar10;
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  *pCVar11;
  GroupedDataSet **ppGVar12;
  undefined4 **ppuVar13;
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  **ppCVar14;
  ulong *puVar15;
  CNode *local_40;
  ulong local_3c;
  uint local_38;
  uint local_34;
  GroupedDataSet *local_30;
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  *local_2c;
  ulong local_28;
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  *local_24;
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  *local_20;
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  *local_1c;
  ItemData *local_18;
  undefined4 *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8._0_1_ = 3;
  local_8._1_3_ = 0x1004ff;
  puVar9 = (undefined4 *)((int)&this->field_0x1298 + 4);
  local_14[0] = puVar9;
  if (*(char *)((int)&this->field_0x12a0 + 4) == '\0') {
    pcVar1 = *(code **)(*(int *)*puVar9 + 100);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)*puVar9,(uint)&local_20);
    lVar2 = (*pcVar1)();
    if (lVar2 < 0) goto LAB_1004ff31;
    local_1c = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                *)0x0;
    if (local_20 !=
        (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
         *)0x0) {
      do {
        pIVar10 = (ItemData *)*puVar9;
        pcVar1 = *(code **)(*(int *)pIVar10 + 0x68);
        ppGVar12 = &local_30;
        pCVar11 = local_1c;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar10,(uint)local_1c);
        lVar2 = (*pcVar1)(pIVar10,pCVar11,ppGVar12);
        if (lVar2 < 0) goto LAB_1004ff31;
        PhotoPickerList::AddItem(*(PhotoPickerList **)&this->field_0x12a0,(ulong)local_30);
        local_1c = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                    *)((int)local_1c->pad_0x0 + 1);
      } while (local_1c < local_20);
    }
    *(undefined1 *)((int)&this->field_0x12a0 + 4) = 1;
  }
  this_00 = BasePrivate::New(0x78,true);
  if (this_00 == (GroupedDataSet *)0x0) {
    pIVar3 = (IGroupedDataSetNotify *)0x0;
  }
  else {
    pIVar3 = (IGroupedDataSetNotify *)DataStructs::GroupedDataSet::GroupedDataSet(this_00);
  }
  Base::PtrRef<DataStructs::GroupedDataSet>::PtrRef<DataStructs::GroupedDataSet>
            ((PtrRef<DataStructs::GroupedDataSet> *)&local_30,pIVar3);
  local_8 = 0;
  ATL::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
  ::
  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
              *)&local_18,(IUnknown *)*puVar9);
  local_8._0_1_ = 1;
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)&this->field_0x4);
  if (local_18 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)local_18 + 0x10);
    local_1c = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                *)&this->field_0x4;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,(uint)&local_24);
    lVar2 = (*pcVar1)();
    if (lVar2 < 0) goto LAB_1004ff31;
    local_1c = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                *)&this->field_0x4;
    local_20 = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                *)0x0;
    puVar9 = local_14[0];
    if (local_24 !=
        (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
         *)0x0) {
      do {
        puVar8 = (undefined1 *)((int)local_24 + (-1 - (int)local_20));
        pcVar1 = *(code **)(*(int *)local_18 + 0x14);
        ppuVar13 = local_14;
        pIVar10 = local_18;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18,(uint)puVar8);
        lVar2 = (*pcVar1)(pIVar10,puVar8,ppuVar13);
        if (lVar2 < 0) goto LAB_1004ff31;
        local_1c = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                    *)0x0;
        local_8._0_1_ = 2;
        pcVar1 = *(code **)(*(int *)local_18 + 0x18);
        ppCVar14 = &local_1c;
        pIVar10 = local_18;
        puVar9 = local_14[0];
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18,(uint)local_14[0]);
        lVar2 = (*pcVar1)(pIVar10,puVar9,ppCVar14);
        if ((lVar2 < 0) ||
           (lVar2 = DataStructs::GroupedDataSet::HrAddGroup
                              (local_30,(ushort *)local_1c,(ulong)local_14[0],&local_28), lVar2 < 0)
           ) goto LAB_1004ff31;
        ATL::
        CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
        ::SetAt((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                 *)&this->field_0x4,(ulong)local_14[0],local_28);
        local_8._0_1_ = 1;
        SysFreeString((BSTR)local_1c);
        local_20 = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                    *)((int)local_20->pad_0x0 + 1);
      } while (local_20 < local_24);
      puVar9 = (undefined4 *)((int)&this->field_0x1298 + 4);
      local_14[0] = puVar9;
    }
  }
  local_1c = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)&this->field_0x4;
  pcVar1 = *(code **)(*(int *)*puVar9 + 100);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)*puVar9,(uint)&local_2c);
  lVar2 = (*pcVar1)();
  if (-1 < lVar2) {
    local_20 = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                *)0x0;
    uVar7 = extraout_CL;
    if (local_2c !=
        (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
         *)0x0) {
      do {
        pIVar10 = (ItemData *)*local_14[0];
        pcVar1 = *(code **)(*(int *)pIVar10 + 0x68);
        ppCVar14 = &local_24;
        pCVar11 = local_20;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar10,(uint)local_20);
        lVar2 = (*pcVar1)(pIVar10,pCVar11,ppCVar14);
        if (lVar2 < 0) goto LAB_1004ff31;
        uVar4 = PhotoPickerList::ConvertItemCookieToClientIndex
                          (*(PhotoPickerList **)&this->field_0x12a0,(ulong)local_24);
        local_3c = uVar4;
        if (local_18 == (ItemData *)0x0) {
          if (*(int *)&local_30->field_0x48 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = DataStructs::GroupedDataSet::NumItemsInGroup(local_30,0);
          }
          lVar2 = DataStructs::GroupedDataSet::HrSimpleInsertItemAt(local_30,uVar6,uVar4);
          uVar7 = extraout_CL_01;
        }
        else {
          puVar15 = &local_28;
          pcVar1 = *(code **)(*(int *)local_18 + 0xc);
          pIVar10 = local_18;
          pCVar11 = local_24;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_18,(uint)local_24);
          lVar2 = (*pcVar1)(pIVar10,pCVar11,puVar15);
          pCVar11 = local_1c;
          if (lVar2 < 0) goto LAB_1004ff31;
          pCVar5 = ATL::
                   CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                   ::GetNode(local_1c,local_28,&local_38,&local_34,&local_40);
          if (pCVar5 == (CNode *)0x0) {
            pCVar5 = (CNode *)ATL::
                              CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                              ::CreateNode((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                                            *)pCVar11,local_28,local_38,local_34);
          }
          lVar2 = DataStructs::GroupedDataSet::HrAddItemToGroup
                            (local_30,*(ulong *)(pCVar5 + 4),local_3c);
          uVar7 = extraout_CL_00;
        }
        if (lVar2 < 0) goto LAB_1004ff31;
        local_20 = (CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                    *)((int)local_20->pad_0x0 + 1);
      } while (local_20 < local_2c);
    }
    lVar2 = PicList::ListView::HrSetDataSet
                      ((ListView *)&this->field_0x38,local_30,(bool)uVar7,(bool)uVar7);
    if (-1 < lVar2) {
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
                ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_30);
      return;
    }
  }
LAB_1004ff31:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoPickerListView::ExpandCollapseAll
// Address: 100501d4   Size: 102 bytes
// Mangled: ?ExpandCollapseAll@PhotoPickerListView@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerListView::ExpandCollapseAll(bool) */

void __thiscall PhotoPickerListView::ExpandCollapseAll(PhotoPickerListView *this,bool param_1)

{
  uint uVar1;
  ulong uVar2;
  PhotoPickerListView *local_c [2];
  
  uVar1 = *(uint *)(*(int *)&this->field_0x98 + 0x48);
  local_c[0] = this;
  if (uVar1 == 1) {
    PicList::ListView::HrExpandCollapseGroup((ListView *)&this->field_0x38,0,param_1,false);
  }
  else {
    UIBase::FreezeRedraw::FreezeRedraw
              ((FreezeRedraw *)local_c,*(HWND__ **)((int)&this->field_0x38 + 4));
    uVar2 = 0;
    if (uVar1 != 0) {
      do {
        PicList::ListView::HrExpandCollapseGroup((ListView *)&this->field_0x38,uVar2,param_1,true);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar1);
    }
    UIBase::FreezeRedraw::Thaw((FreezeRedraw *)local_c,true);
  }
  return;
}

// ==========================================================================
// PhotoPickerListView::SetDefaultMenuItem
// Address: 10050240   Size: 67 bytes
// Mangled: ?SetDefaultMenuItem@PhotoPickerListView@@AAEXPAUHMENU__@@H@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerListView::SetDefaultMenuItem(struct HMENU__ *,int) */

void __thiscall
PhotoPickerListView::SetDefaultMenuItem(PhotoPickerListView *this,HMENU__ *param_1,int param_2)

{
  MENUITEMINFOW local_34;
  
  memset(&local_34,0,0x30);
  local_34.cbSize = 0x30;
  local_34.fMask = 1;
  local_34.fState = 0x1000;
  SetMenuItemInfoW(param_1,param_2,0,&local_34);
  return;
}

// ==========================================================================
// PhotoPickerListView::GetEventContextMenu
// Address: 10050289   Size: 164 bytes
// Mangled: ?GetEventContextMenu@PhotoPickerListView@@AAEXABUGroupedDataSetPosition@DataStructs@@PAVSmartMenu@UIBase@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerListView::GetEventContextMenu(struct
   DataStructs::GroupedDataSetPosition const &,class UIBase::SmartMenu *) */

void __thiscall
PhotoPickerListView::GetEventContextMenu
          (PhotoPickerListView *this,GroupedDataSetPosition *param_1,SmartMenu *param_2)

{
  bool bVar1;
  HMENU__ *pHVar2;
  HMENU hMenu;
  ulong uVar3;
  PhotoPickerListView *extraout_ECX;
  PhotoPickerListView *extraout_ECX_00;
  PhotoPickerListView *this_00;
  UINT uPosition;
  int iVar4;
  
  pHVar2 = UIBase::SmartMenu::Load(param_2,0x47c);
  if (pHVar2 == (HMENU__ *)0x0) {
    Base::ThrowLastError();
  }
  hMenu = GetSubMenu(*(HMENU *)param_2,0);
  bVar1 = PicList::ListView::IsGroupExpanded((ListView *)&this->field_0x38,*(uint *)param_1 >> 0x12)
  ;
  if (bVar1) {
    DeleteMenu(hMenu,0x483,0);
    iVar4 = 0x482;
    this_00 = extraout_ECX;
  }
  else {
    DeleteMenu(hMenu,0x482,0);
    iVar4 = 0x483;
    this_00 = extraout_ECX_00;
  }
  SetDefaultMenuItem(this_00,hMenu,iVar4);
  uVar3 = PicList::ListView::NumSelectedItemsInGroup
                    ((ListView *)&this->field_0x38,*(uint *)param_1 >> 0x12);
  if (uVar3 == 0) {
    uPosition = 0x486;
  }
  else {
    uPosition = 0x485;
  }
  DeleteMenu(hMenu,uPosition,0);
  return;
}

// ==========================================================================
// PhotoPickerListView::GetItemContextMenu
// Address: 10050333   Size: 131 bytes
// Mangled: ?GetItemContextMenu@PhotoPickerListView@@AAEXABUGroupedDataSetPosition@DataStructs@@PAVSmartMenu@UIBase@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerListView::GetItemContextMenu(struct
   DataStructs::GroupedDataSetPosition const &,class UIBase::SmartMenu *) */

void __thiscall
PhotoPickerListView::GetItemContextMenu
          (PhotoPickerListView *this,GroupedDataSetPosition *param_1,SmartMenu *param_2)

{
  bool bVar1;
  HMENU__ *pHVar2;
  HMENU hMenu;
  ulong uVar3;
  PhotoPickerListView *extraout_ECX;
  PhotoPickerListView *extraout_ECX_00;
  PhotoPickerListView *this_00;
  int iVar4;
  
  pHVar2 = UIBase::SmartMenu::Load(param_2,0x47b);
  if (pHVar2 == (HMENU__ *)0x0) {
    Base::ThrowLastError();
  }
  hMenu = GetSubMenu(*(HMENU *)param_2,0);
  uVar3 = PicList::ListView::GetClientIndex((ListView *)&this->field_0x38,param_1);
  bVar1 = DataStructs::IntSet::IsMember((IntSet *)&this->field_0xe0,uVar3);
  if (bVar1) {
    DeleteMenu(hMenu,0x47f,0);
    iVar4 = 0x480;
    this_00 = extraout_ECX;
  }
  else {
    DeleteMenu(hMenu,0x480,0);
    iVar4 = 0x47f;
    this_00 = extraout_ECX_00;
  }
  SetDefaultMenuItem(this_00,hMenu,iVar4);
  return;
}

// ==========================================================================
// PhotoPickerListView::GetListViewContextMenu
// Address: 100503bc   Size: 130 bytes
// Mangled: ?GetListViewContextMenu@PhotoPickerListView@@AAEXPAVSmartMenu@UIBase@@@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerListView::GetListViewContextMenu(class UIBase::SmartMenu *)
    */

void __thiscall
PhotoPickerListView::GetListViewContextMenu(PhotoPickerListView *this,SmartMenu *param_1)

{
  HMENU__ *pHVar1;
  HMENU hMenu;
  int *piVar2;
  int iVar3;
  UINT uFlags;
  PhotoPickerListView *local_8;
  
  local_8 = this;
  pHVar1 = UIBase::SmartMenu::Load(param_1,0x47a);
  if (pHVar1 == (HMENU__ *)0x0) {
    Base::ThrowLastError();
  }
  hMenu = GetSubMenu(*(HMENU *)param_1,0);
  piVar2 = (int *)ATL::
                  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
                  ::
                  CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
                            ((CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>
                              *)&local_8,*(IUnknown **)((int)&this->field_0x1298 + 4));
  iVar3 = *piVar2;
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_8);
  if (iVar3 == 0) {
    DeleteMenu(hMenu,0x497,0);
    DeleteMenu(hMenu,0x498,0);
    uFlags = 0x400;
    iVar3 = GetMenuItemCount(hMenu);
    DeleteMenu(hMenu,iVar3 - 1,uFlags);
  }
  return;
}

