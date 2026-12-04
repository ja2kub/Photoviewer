// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerListView
#include "../types.h"

// ==========================================================================
// PhotoPickerListView__AddRef
// Address: 1800035f0   Size: 6 bytes
// Mangled: ?AddRef@PhotoPickerListView@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl PhotoPickerListView__AddRef(void) __ptr64 */

ulong __thiscall PhotoPickerListView__AddRef(PhotoPickerListView *self)

{
  return 1;
}

// ==========================================================================
// PhotoPickerListView__dtor_PhotoPickerListView
// Address: 180047dd8   Size: 95 bytes
// Mangled: ??1PhotoPickerListView@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl PhotoPickerListView__dtor_PhotoPickerListView(void) __ptr64 */

void __thiscall PhotoPickerListView__dtor_PhotoPickerListView(PhotoPickerListView *self)

{
  self->vftable = (PhotoPickerListView_vtbl *)&_vftable_;
  Base__SmartHandlerProxy__ListViewNotifyKeyProxy_PhotoPickerListView__dtor_SmartHandlerProxy__ListViewNotifyKeyProxy_PhotoPickerListView
            ((SmartHandlerProxy__ListViewNotifyKeyProxy_PhotoPickerListView *)&self->field_0x13a0)
  ;
  if ((longlong *)self->field_0x1390 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x1390 + 8))();
    self->field_0x1390 = 0;
  }
  PicList__ListView__dtor_ListView((ListView *)&self->field_0x58);
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&self->field_0x50);
  ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)&self->field_0x8);
  return;
}

// ==========================================================================
// PhotoPickerListView__GhidraQ_scalar_deleting_destructor
// Address: 180047f30   Size: 52 bytes
// Mangled: ??_GPhotoPickerListView@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerListView::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
PhotoPickerListView___scalar_deleting_destructor_(PhotoPickerListView *self,uint param_1)

{
  PhotoPickerListView__dtor_PhotoPickerListView(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x13a8);
  }
  return self;
}

// ==========================================================================
// PhotoPickerListView__Create
// Address: 180047fbc   Size: 551 bytes
// Mangled: ?Create@PhotoPickerListView@@QEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerListView__Create(struct HWND__ * __ptr64) __ptr64 */

void __thiscall PhotoPickerListView__Create(PhotoPickerListView *self,HWND__ *param_1)

{
}

// ==========================================================================
// PhotoPickerListView__ExpandCollapseAll
// Address: 1800481ec   Size: 139 bytes
// Mangled: ?ExpandCollapseAll@PhotoPickerListView@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerListView__ExpandCollapseAll(bool) __ptr64 */

void __thiscall PhotoPickerListView__ExpandCollapseAll(PhotoPickerListView *self,bool param_1)

{
  uint uVar1;
  ulong uVar2;
  FreezeRedraw local_res8 [8];
  
  uVar1 = *(uint *)(self->field_0x100 + 0x90);
  if (uVar1 == 1) {
    PicList__ListView__HrExpandCollapseGroup((ListView *)&self->field_0x58,0,param_1,false);
  }
  else {
    UIBase__FreezeRedraw__FreezeRedraw(local_res8,(HWND__ *)self->field_0x60);
    uVar2 = 0;
    if (uVar1 != 0) {
      do {
        PicList__ListView__HrExpandCollapseGroup((ListView *)&self->field_0x58,uVar2,param_1,true);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar1);
    }
    UIBase__FreezeRedraw__Thaw(local_res8,true);
  }
  return;
}

// ==========================================================================
// PhotoPickerListView__GetItemContextMenu
// Address: 18004840c   Size: 168 bytes
// Mangled: ?GetItemContextMenu@PhotoPickerListView@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@PEAVSmartMenu@UIBase@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerListView__GetItemContextMenu(struct
   DataStructs__GroupedDataSetPosition const & __ptr64,class UIBase__SmartMenu * __ptr64) __ptr64 */

void __thiscall
PhotoPickerListView__GetItemContextMenu
          (PhotoPickerListView *self,GroupedDataSetPosition *param_1,SmartMenu *param_2)

{
  code *pcVar1;
  bool bVar2;
  HMENU__ *pHVar3;
  PhotoPickerListView *hMenu;
  PhotoPickerListView *pPVar4;
  int iVar5;
  
  pHVar3 = UIBase__SmartMenu__Load(param_2,0x47b);
  if (pHVar3 == (HMENU__ *)0x0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  hMenu = (PhotoPickerListView *)GetSubMenu(*(HMENU *)param_2,0);
  bVar2 = PicList__ListView__IsItemSelected((ListView *)&self->field_0x58,param_1);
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
// PhotoPickerListView__GetListViewContextMenu
// Address: 1800484bc   Size: 208 bytes
// Mangled: ?GetListViewContextMenu@PhotoPickerListView@@AEAAXPEAVSmartMenu@UIBase@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerListView__GetListViewContextMenu(class UIBase__SmartMenu *
   __ptr64) __ptr64 */

void __thiscall
PhotoPickerListView__GetListViewContextMenu(PhotoPickerListView *self,SmartMenu *param_1)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  HMENU__ *pHVar4;
  HMENU hMenu;
  longlong *plVar5;
  CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
  local_res18 [16];
  
  pHVar4 = UIBase__SmartMenu__Load(param_1,0x47a);
  if (pHVar4 == (HMENU__ *)0x0) {
    Base__ThrowLastError();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  hMenu = GetSubMenu(*(HMENU *)param_1,0);
  plVar5 = (longlong *)
           ATL__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
                     (local_res18,(IUnknown *)self->field_0x1388);
  lVar1 = *plVar5;
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res18);
  if (lVar1 == 0) {
    DeleteMenu(hMenu,0x497,0);
    DeleteMenu(hMenu,0x498,0);
    iVar3 = GetMenuItemCount(hMenu);
    DeleteMenu(hMenu,iVar3 - 1,0x400);
  }
  return;
}

// ==========================================================================
// PhotoPickerListView__GetSelectionSet
// Address: 180048648   Size: 130 bytes
// Mangled: ?GetSelectionSet@PhotoPickerListView@@QEBAXPEAVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerListView__GetSelectionSet(class DataStructs__IntSet *
   __ptr64)const __ptr64 */

void __thiscall PhotoPickerListView__GetSelectionSet(PhotoPickerListView *self,IntSet *param_1)

{
  longlong lVar1;
  uint uVar2;
  String *pSVar3;
  
  lVar1 = self->field_0x1390;
  if (param_1 == (IntSet *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  DataStructs__IntSet__Clear(param_1);
  for (uVar2 = *(uint *)((longlong)&self->field_0x178 + 4); uVar2 != 0xffffffff;
      uVar2 = DataStructs__IntSet__GetNextMember((IntSet *)&self->field_0x178,uVar2)) {
    pSVar3 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                       ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)(lVar1 + 0x60)
                        ,(ulonglong)uVar2);
    DataStructs__IntSet__AddMember(param_1,*(int *)pSVar3);
  }
  return;
}

// ==========================================================================
// PhotoPickerListView__InvalidateItem
// Address: 180048788   Size: 310 bytes
// Mangled: ?InvalidateItem@PhotoPickerListView@@QEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerListView__InvalidateItem(unsigned long) __ptr64 */

void __thiscall PhotoPickerListView__InvalidateItem(PhotoPickerListView *self,ulong param_1)

{
}

// ==========================================================================
// PhotoPickerListView__OnInPlaceEditEnd
// Address: 1800489a0   Size: 883 bytes
// Mangled: ?OnInPlaceEditEnd@PhotoPickerListView@@UEAAXPEBXPEBGW4EEndInPlaceEditReason@UIControls@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PhotoPickerListView__OnInPlaceEditEnd(void const * __ptr64,unsigned
   short const * __ptr64,enum UIControls__EEndInPlaceEditReason) __ptr64 */

void __thiscall
PhotoPickerListView__OnInPlaceEditEnd
          (PhotoPickerListView *self,void *param_1,ushort *param_2,EEndInPlaceEditReason param_3)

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
  uVar12 = *(ulong *)(self->field_0x50 + 0x1d8);
  local_70 = (BSTR)CONCAT44(GhidraSub((void *)&(local_70), 4, 4),uVar12);
  iVar1 = *(int *)(self->field_0x50 + 0x1e0);
  local_res20[0] = param_3;
  local_50 = self;
  if (uVar12 == 0xfffffffe) {
    uVar12 = 4;
LAB_180048a20:
    local_70 = (BSTR)0x0;
    iVar7 = (*(code *)**(undefined8 **)self->field_0x1388)
                      ((undefined8 *)self->field_0x1388,&_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,
                       &local_70);
    if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar7);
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
    puVar9 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)&local_58,param_2);
    (*local_60)(pOVar4,iVar1,*puVar9);
    SysFreeString((BSTR)local_58);
    SysFreeString(local_68);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_70);
  }
  else {
    if (uVar12 == 4) goto LAB_180048a20;
    if (uVar12 == 5) {
      local_60 = (code *)0x0;
      iVar7 = (*(code *)**(undefined8 **)self->field_0x1388)
                        ((undefined8 *)self->field_0x1388,
                         &_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,&local_60);
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar7);
      }
      Base__String__String((String *)&local_68,param_2);
      TrimAggregateTagsString((String *)&local_68);
      PhotoPickerInPlaceEdit__UpdateMruList
                ((PhotoPickerInPlaceEdit *)(self->field_0x50 + 0x20),(String *)&local_68);
      pcVar5 = local_60;
      local_58 = *(CNode **)(*(longlong *)local_60 + 0x50);
      puVar9 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)&local_70,(ushort *)local_68);
      (*(code *)local_58)(pcVar5,iVar1,*puVar9);
      SysFreeString(local_70);
      ATL__CStringData__Release((CStringData *)(local_68 + -0xc));
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_60);
    }
    else {
      bVar3 = false;
    }
  }
  local_70 = (BSTR)((ulonglong)local_70 & 0xffffffff00000000);
  local_res20[0] = 0;
  pCVar10 = ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                       *)&self->field_0x8,iVar1,(uint *)&local_70,(uint*)(local_res20),&local_58);
  if (pCVar10 == (CNode *)0x0) {
    return;
  }
  if (((param_2 != (ushort *)0x0) && (*param_2 != 0)) &&
     (uVar8 = PicList__ListView__NumSelectedItemsInGroup
                        ((ListView *)&self->field_0x58,*(ulong *)(pCVar10 + 4)), uVar8 == 0)) {
    PicList__ListView__HrSelectGroup((ListView *)&self->field_0x58,*(ulong *)(pCVar10 + 4),1,false);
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
          uVar11 = *(uint *)(self->field_0x100 + 0x90);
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
    if (uVar2 == *(int *)(self->field_0x100 + 0x90) - 1U) {
      uVar11 = 0;
      goto LAB_180048cf2;
    }
  }
  uVar11 = uVar2 + 1;
LAB_180048cf2:
{
}
  return;
}

// ==========================================================================
// PhotoPickerListView__OnListViewChar
// Address: 180048d68   Size: 356 bytes
// Mangled: ?OnListViewChar@PhotoPickerListView@@QEAA_N_K_J@Z
// ==========================================================================
/* public: bool __cdecl PhotoPickerListView__OnListViewChar(unsigned __int64,__int64) __ptr64 */

bool __thiscall
PhotoPickerListView__OnListViewChar(PhotoPickerListView *self,__uint64 param_1,__int64 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  longlong local_res8;
  __int64 local_res18;
  
  local_res18 = param_2;
  ATL__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
            ((CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
              *)&local_res8,(IUnknown *)self->field_0x1388);
  if ((local_res8 == 0) || (self->field_0x50 == 0)) {
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
    return false;
  }
  bVar2 = UIControls__InPlaceEdit__IsActive((InPlaceEdit *)(self->field_0x50 + 0x20));
  if (bVar2) {
    iVar3 = _o_iswprint(param_1 & 0xffff);
    if (iVar3 != 0) {
      lVar1 = self->field_0x50;
      bVar2 = UIControls__InPlaceEdit__IsActive((InPlaceEdit *)(lVar1 + 0x20));
      if (bVar2) {
        GhidraSub((void *)&(local_res18), 0, 4) = (uint)(ushort)param_1;
        SendMessageW(*(HWND *)(lVar1 + 0x28),0xc2,1,(LPARAM)&local_res18);
      }
    }
  }
  else {
    if ((*(char *)&self->field_0x160 == '\0') ||
       (*(char *)((longlong)&self->field_0x160 + 1) == '\0')) {
      local_res18 = CONCAT44(GhidraSub((void *)&(local_res18), 4, 4),0xffffffff);
      bVar2 = PicList__ListView__GetFocusedItem
                        ((ListView *)&self->field_0x58,(GroupedDataSetPosition *)&local_res18);
      if (!bVar2) goto LAB_180048e9b;
      uVar4 = (uint)local_res18 >> 0x12;
    }
    else {
      uVar4 = *(ulong *)((longlong)&self->field_0x160 + 4);
    }
    if (uVar4 != 0x3fff) {
      iVar3 = _o_iswgraph(param_1 & 0xffff);
      if (iVar3 != 0) {
        GhidraSub((void *)&(local_res18), 0, 4) = (uint)(ushort)param_1;
        Base__String__operator_assign((String *)(self->field_0x50 + 0x18),(ushort *)&local_res18);
      }
      PicList__ListView__DoHeaderInPlaceEdit((ListView *)&self->field_0x58,uVar4,4);
    }
  }
LAB_180048e9b:
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
  return true;
}

// ==========================================================================
// PhotoPickerListView__PopulateListView
// Address: 180048efc   Size: 830 bytes
// Mangled: ?PopulateListView@PhotoPickerListView@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerListView__PopulateListView(void) __ptr64 */

void __thiscall PhotoPickerListView__PopulateListView(PhotoPickerListView *self)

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
  
  puVar1 = &self->field_0x1388;
  if (*(char *)&self->field_0x1398 == '\0') {
    local_res8[0] = 0;
    iVar3 = (**(code **)(*(longlong *)*puVar1 + 200))((longlong *)*puVar1,local_res8);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    for (uVar9 = 0; uVar9 < local_res8[0]; uVar9 = uVar9 + 1) {
      local_res10[0] = 0;
      in_R8 = local_res10;
      iVar3 = (**(code **)(*(longlong *)*puVar1 + 0xd0))((longlong *)*puVar1,uVar9);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      PhotoPickerList__AddItem((PhotoPickerList *)self->field_0x1390,local_res10[0]);
    }
    *(undefined1 *)&self->field_0x1398 = 1;
  }
  this_00 = BasePrivate__New(0xe0,true);
  if (this_00 == (GroupedDataSet *)0x0) {
    pPVar7 = (PhotoPickerList *)0x0;
  }
  else {
    pPVar7 = (PhotoPickerList *)DataStructs__GroupedDataSet__GroupedDataSet(this_00);
  }
  Base__PtrRef__DataStructs_IGroupedDataSetNotify__PtrRef__DataStructs_IGroupedDataSetNotify
            ((PtrRef__DataStructs_IGroupedDataSetNotify *)&local_58,pPVar7);
  ATL__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
            ((CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
              *)&local_60,(IUnknown *)*puVar1);
  puVar1 = &self->field_0x8;
  ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)puVar1);
  if (local_60 != (longlong *)0x0) {
    local_res10[0] = 0;
    iVar3 = (**(code **)(*local_60 + 0x20))(local_60,local_res10);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    for (uVar9 = 0; uVar9 < local_res10[0]; uVar9 = uVar9 + 1) {
      local_res8[0] = 0;
      iVar3 = (**(code **)(*local_60 + 0x28))(local_60,(local_res10[0] - uVar9) + -1,local_res8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      local_68 = (BSTR)0x0;
      iVar3 = (**(code **)(*local_60 + 0x30))(local_60,local_res8[0],&local_68);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      local_res18[0] = 0;
      in_R9 = local_res18;
      lVar4 = DataStructs__GroupedDataSet__HrAddGroup
                        (local_58,(ushort *)local_68,(ulonglong)local_res8[0],in_R9);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar4);
      }
      in_R8 = (ulong *)(ulonglong)local_res18[0];
      ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)puVar1,local_res8[0],local_res18[0]);
      SysFreeString(local_68);
    }
  }
  local_res20[0] = 0;
  plVar2 = (longlong *)self->field_0x1388;
  iVar3 = (**(code **)(*plVar2 + 200))(plVar2,local_res20);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  uVar9 = 0;
  do {
    if (local_res20[0] <= uVar9) {
      lVar4 = PicList__ListView__HrSetDataSet
                        ((ListView *)&self->field_0x58,local_58,SUB81(in_R8,0),SUB81(in_R9,0));
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar4);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_60);
      Base__PtrRef__UIControls_IInPlaceEditNotify__Release
                ((PtrRef__UIControls_IInPlaceEditNotify *)&local_58);
      return;
    }
    local_res8[0] = 0;
    plVar2 = (longlong *)self->field_0x1388;
    iVar3 = (**(code **)(*plVar2 + 0xd0))(plVar2,uVar9,local_res8);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    uVar5 = PhotoPickerList__ConvertItemCookieToClientIndex
                      ((PhotoPickerList *)self->field_0x1390,local_res8[0]);
    if (local_60 == (longlong *)0x0) {
      if (*(int *)&local_58->field_0x90 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = DataStructs__GroupedDataSet__NumItemsInGroup(local_58,0);
      }
      in_R8 = (ulong *)(ulonglong)uVar5;
      lVar4 = DataStructs__GroupedDataSet__HrSimpleInsertItemAt(local_58,uVar6,uVar5);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar4);
      }
    }
    else {
      local_res10[0] = 0;
      iVar3 = (**(code **)(*local_60 + 0x18))(local_60,local_res8[0],local_res10);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      local_68 = (BSTR)((ulonglong)local_68 & 0xffffffff00000000);
      local_res18[0] = 0;
      in_R9 = local_res18;
      pCVar8 = ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                          *)puVar1,local_res10[0],(uint *)&local_68,in_R9,local_50);
      if (pCVar8 == (CNode *)0x0) {
        in_R9 = (uint *)(ulonglong)local_res18[0];
        pCVar8 = (CNode *)ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__CreateNode((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                                        *)puVar1,local_res10[0],(uint)local_68,local_res18[0]);
      }
      in_R8 = (ulong *)(ulonglong)uVar5;
      lVar4 = DataStructs__GroupedDataSet__HrAddItemToGroup(local_58,*(ulong *)(pCVar8 + 4),uVar5);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar4);
      }
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

// ==========================================================================
// PhotoPickerListView__RefreshData
// Address: 18004928c   Size: 54 bytes
// Mangled: ?RefreshData@PhotoPickerListView@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl PhotoPickerListView__RefreshData(void) __ptr64 */

void __thiscall PhotoPickerListView__RefreshData(PhotoPickerListView *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)self->field_0x60);
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  PopulateListView(self);
  return;
}

// ==========================================================================
// PhotoPickerListView__RefreshSelectionState
// Address: 1800492d0   Size: 239 bytes
// Mangled: ?RefreshSelectionState@PhotoPickerListView@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerListView__RefreshSelectionState(void) __ptr64 */

void __thiscall PhotoPickerListView__RefreshSelectionState(PhotoPickerListView *self)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  ulong local_res8 [2];
  uint local_res10 [2];
  IntSet local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0xffffffff00000000, 8);
  local_28.field_0x8 = 0xffffffff;
  local_28.field_0x10 = (void *)0x0;
  local_res10[0] = 0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x1388 + 200))
                    ((longlong *)self->field_0x1388,local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  uVar3 = 0;
  while( true ) {
    if (local_res10[0] <= uVar3) {
      PicList__ListView__HrSetSelection((ListView *)&self->field_0x58,&local_28);
      BasePrivate__Delete(local_28.field_0x10);
      return;
    }
    local_res8[0] = 0;
    iVar1 = (**(code **)(*(longlong *)self->field_0x1388 + 0xd0))
                      ((longlong *)self->field_0x1388,uVar3,local_res8);
    if (iVar1 < 0) break;
    iVar1 = (**(code **)(*(longlong *)self->field_0x1388 + 0x100))
                      ((longlong *)self->field_0x1388,local_res8[0]);
    if (iVar1 == 0) {
      uVar2 = PhotoPickerList__ConvertItemCookieToClientIndex
                        ((PhotoPickerList *)self->field_0x1390,local_res8[0]);
      DataStructs__IntSet__AddMember(&local_28,uVar2);
    }
    uVar3 = uVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar1);
}

// ==========================================================================
// PhotoPickerListView__RefreshViews
// Address: 1800493d4   Size: 410 bytes
// Mangled: ?RefreshViews@PhotoPickerListView@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerListView__RefreshViews(void) __ptr64 */

void __thiscall PhotoPickerListView__RefreshViews(PhotoPickerListView *self)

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
  
  this_00 = &self->field_0x50;
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)this_00);
  ATL__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
            ((CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
              *)&local_res10,(IUnknown *)self->field_0x1388);
  if (local_res10 != 0) {
    local_res8 = BasePrivate__New(0x268,true);
    if (local_res8 == (PhotoPickerEventView *)0x0) {
      pIVar3 = (IGroupAdornView *)0x0;
    }
    else {
      pPVar4 = (PhotoPickerList *)self->field_0x1390;
      pPVar5 = self;
      pIVar3 = (IGroupAdornView *)
               PhotoPickerEventView__PhotoPickerEventView
                         (local_res8,(IPhotoPickerClientCallback *)self->field_0x1388,pPVar4,
                          (IInPlaceEditNotify *)self);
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
    lVar2 = PicList__ListView__HrSetGroupAdornView((ListView *)&self->field_0x58,pIVar3,in_R8D);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
  }
  local_58 = self->field_0x1390;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0xffffffff;
  local_34 = 0x60;
  local_30 = 0x60;
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  local_res8 = (PhotoPickerEventView *)0x0;
  this_01 = BasePrivate__New(0xc0,true);
  if (this_01 == (ItemViewThumb *)0x0) {
    this_01 = (ItemViewThumb *)0x0;
  }
  else {
    PicList__ItemViewThumb__ItemViewThumb(this_01,(ItemViewDef *)&local_58);
    *(undefined ***)this_01->pad_0x0 = &PhotoPickerItemView___vftable__for__PicList__IItemView__;
    this_01->field_0x8 = &PicList__ItemViewThumb___vftable__for__Base__RefCountBase__;
    *(undefined4 *)&this_01->field_0x20 = 1;
  }
  Base__PtrRef__PhotoPickerList__operator_assign
            ((PtrRef__PhotoPickerList *)&local_res8,(PhotoPickerList *)this_01);
  pPVar1 = local_res8;
  lVar2 = PicList__ListView__HrSetItemView
                    ((ListView *)&self->field_0x58,(IItemView *)local_res8,in_R8D,in_R9D,
                     in_stack_ffffffffffffff98);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  if (pPVar1 != (PhotoPickerEventView *)0x0) {
    (**(code **)(*(longlong *)pPVar1 + 8))(pPVar1);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
  return;
}

// ==========================================================================
// PhotoPickerListView__SetDefaultMenuItem
// Address: 180049668   Size: 95 bytes
// Mangled: ?SetDefaultMenuItem@PhotoPickerListView@@AEAAXPEAUHMENU__@@H@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerListView__SetDefaultMenuItem(struct HMENU__ * __ptr64,int)
   __ptr64 */

void __thiscall
PhotoPickerListView__SetDefaultMenuItem(PhotoPickerListView *self,HMENU__ *param_1,int param_2)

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
// PhotoPickerListView__SetSelectionSet
// Address: 1800496d0   Size: 175 bytes
// Mangled: ?SetSelectionSet@PhotoPickerListView@@QEAAXAEBVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerListView__SetSelectionSet(class DataStructs__IntSet const &
   __ptr64) __ptr64 */

void __thiscall PhotoPickerListView__SetSelectionSet(PhotoPickerListView *self,IntSet *param_1)

{
  longlong lVar1;
  uint uVar2;
  long lVar3;
  String *pSVar4;
  IntSet local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0xffffffff00000000, 8);
  local_28.field_0x8 = 0xffffffff;
  local_28.field_0x10 = (void *)0x0;
  lVar1 = self->field_0x1390;
  DataStructs__IntSet__Clear(&local_28);
  for (uVar2 = *(uint *)(param_1->pad_0x0 + 4); uVar2 != 0xffffffff;
      uVar2 = DataStructs__IntSet__GetNextMember(param_1,uVar2)) {
    pSVar4 = ATL__CAtlArray__Base_String_ATL_CElementTraits_Base_String__operator_index
                       ((CAtlArray__Base_String_ATL_CElementTraits_Base_String *)(lVar1 + 0x60)
                        ,(ulonglong)uVar2);
    DataStructs__IntSet__AddMember(&local_28,*(int *)pSVar4);
  }
  lVar3 = PicList__ListView__HrSetSelection((ListView *)&self->field_0x58,&local_28);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  BasePrivate__Delete(local_28.field_0x10);
  return;
}

// ==========================================================================
// PhotoPickerListView__ShowContextMenu
// Address: 18004978c   Size: 740 bytes
// Mangled: ?ShowContextMenu@PhotoPickerListView@@QEAAXAEBUtagPOINT@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerListView__ShowContextMenu(struct tagPOINT const & __ptr64)
   __ptr64 */

void __thiscall PhotoPickerListView__ShowContextMenu(PhotoPickerListView *self,tagPOINT *param_1)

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
  UpdateWindow((HWND)self->field_0x60);
  local_res20 = *param_1;
  if ((local_res20.x == -1) && (local_res20.y == -1)) {
    local_res10[0] = false;
    local_res18[0] = 0;
    local_res8 = (HMENU)((ulonglong)local_res8 & 0xffffffffffffff00);
    PicList__ListView__GetDefaultContextMenuPos
              ((ListView *)&self->field_0x58,SUB81(ptVar7,0),&local_res20,local_res10,local_res18,
               (bool *)&local_res8);
  }
  local_58 = local_res20;
  BVar2 = ScreenToClient((HWND)self->field_0x60,&local_58);
  if (BVar2 == 0) {
    Base__ThrowLastError();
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
  this_00 = &self->field_0x58;
  PicList__ListView__HitTest((ListView *)this_00,local_58.x,local_58.y,(HitTestResult *)&local_50);
  local_res8 = (HMENU)0x0;
  if (local_50 == 1) {
    GetEventContextMenu(self,(GroupedDataSetPosition *)local_4c,(SmartMenu *)&local_res8);
  }
  else if (local_50 == 3) {
    GetItemContextMenu(self,(GroupedDataSetPosition *)local_4c,(SmartMenu *)&local_res8);
  }
  else {
    GetListViewContextMenu(self,(SmartMenu *)&local_res8);
  }
  hMenu = local_res8;
  pHVar4 = GetSubMenu(local_res8,0);
  BVar2 = TrackPopupMenuEx(pHVar4,0x102,local_res20.x,local_res20.y,(HWND)self->field_0x60,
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
            lVar3 = PicList__ListView__HrSelectItem
                              ((ListView *)this_00,(GroupedDataSetPosition *)local_4c,1,false);
            if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(lVar3);
            }
          }
          else if (BVar2 == 0x480) {
            lVar3 = PicList__ListView__HrSelectItem
                              ((ListView *)this_00,(GroupedDataSetPosition *)local_4c,0,false);
            if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(lVar3);
            }
          }
          else if (BVar2 == 0x482) {
            lVar3 = PicList__ListView__HrExpandCollapseGroup
                              ((ListView *)this_00,local_4c[0] >> 0x12,false,false);
            if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(lVar3);
            }
          }
          else {
            if (BVar2 != 0x483) goto LAB_180049a1a;
            lVar3 = PicList__ListView__HrExpandCollapseGroup
                              ((ListView *)this_00,local_4c[0] >> 0x12,true,false);
            if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(lVar3);
            }
          }
          goto LAB_1800499ca;
        }
        EVar6 = 0;
      }
      PicList__ListView__HrSelectAll((ListView *)this_00,EVar6);
      goto LAB_1800499ca;
    }
    uVar8 = 4;
  }
  else {
    if (BVar2 == 0x485) {
      lVar3 = PicList__ListView__HrSelectGroup((ListView *)this_00,local_4c[0] >> 0x12,1,false);
      if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar3);
      }
      goto LAB_1800499ca;
    }
    if (BVar2 == 0x486) {
      lVar3 = PicList__ListView__HrSelectGroup((ListView *)this_00,local_4c[0] >> 0x12,0,false);
      if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar3);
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
          Base__Throw(-0x7ff8ffa9);
        }
        bVar5 = false;
      }
      ExpandCollapseAll(self,bVar5);
      goto LAB_1800499ca;
    }
    uVar8 = 5;
  }
  PicList__ListView__DoHeaderInPlaceEdit((ListView *)this_00,local_4c[0] >> 0x12,uVar8);
LAB_1800499ca:
  if (hMenu != (HMENU)0x0) {
    DestroyMenu(hMenu);
  }
  return;
}

