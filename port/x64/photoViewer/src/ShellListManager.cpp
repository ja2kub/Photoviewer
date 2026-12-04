// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellListManager
#include "../types.h"

// ==========================================================================
// ShellListManager__FoundItem
// Address: 18001fdc0   Size: 1144 bytes
// Mangled: ?FoundItem@ShellListManager@@UEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellListManager__FoundItem(struct IShellFolder * __ptr64,struct
   _ITEMIDLIST const __unaligned * __ptr64) __ptr64 */

long __thiscall
ShellListManager__FoundItem(ShellListManager *self,IShellFolder *param_1,_ITEMIDLIST *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  ushort *puVar5;
  bool bVar6;
  int iVar7;
  HRESULT HVar8;
  ulong uVar9;
  long lVar10;
  ShellListIteratorNotification *this_00;
  ShellListIteratorNotification *pSVar11;
  uint uVar12;
  ContextOfSupportedFile CVar13;
  int local_res8 [2];
  ShellListIteratorNotification *local_res20;
  longlong *local_58;
  ushort *local_50;
  longlong *local_48;
  longlong *local_40;
  LPCITEMIDLIST local_38;
  longlong *local_30 [3];
  
  if (*(char *)((longlong)&self->field_0x8c8 + 1) == '\0') {
    return -0x7fffbffc;
  }
  pSVar11 = (ShellListIteratorNotification *)0x0;
  local_38 = (LPCITEMIDLIST)0x0;
  iVar7 = SHGetIDListFromObject((IUnknown *)param_1,(LPITEMIDLIST *)&local_38);
  if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar7);
  }
  local_58 = (longlong *)0x0;
  HVar8 = SHCreateItemWithParent
                    (local_38,(IShellFolder *)0x0,param_2,
                     (IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_58);
  if (HVar8 < 0) goto LAB_18001fe41;
  local_res8[0] = 0;
  if (((*(char *)&self->field_0x8c8 == '\0') ||
      (iVar7 = (**(code **)(self[-1].field_0x8d0 + 0x18))(&self[-1].field_0x8d0,local_res8),
      iVar7 < 0)) || (local_res8[0] != 0)) {
    plVar4 = local_58;
    local_50 = (ushort *)0x0;
    local_48 = (longlong *)0x0;
    local_40 = (longlong *)0x0;
    iVar7 = (**(code **)(*local_58 + 0x18))
                      (local_58,0,&BHID_SFUIObject,&_GUID_000214f9_0000_0000_c000_000000000046,
                       &local_40);
    if (iVar7 < 0) {
      iVar7 = (**(code **)*plVar4)(plVar4,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_48);
      if (local_40 != (longlong *)0x0) {
        (**(code **)(*local_40 + 0x10))(local_40);
      }
    }
    else {
      local_res20 = (ShellListIteratorNotification *)0x0;
      iVar7 = (**(code **)(*local_40 + 0x20))(local_40,&local_res20);
      if (iVar7 < 0) {
        CoTaskMemFree(local_res20);
        local_res20 = (ShellListIteratorNotification *)0x0;
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_40);
        goto LAB_1800200a7;
      }
      if (local_res20 == (ShellListIteratorNotification *)0x0) {
        iVar7 = -0x7fffbffb;
      }
      else {
        iVar7 = SHCreateItemFromIDList
                          ((LPCITEMIDLIST)local_res20,
                           (IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_48);
      }
      CoTaskMemFree(local_res20);
      local_res20 = (ShellListIteratorNotification *)0x0;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_40);
    }
    if (iVar7 < 0) {
LAB_1800200a7:
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar7);
    }
    local_30[0] = (longlong *)0x0;
    if (local_48 != (longlong *)0x0) {
      (**(code **)*local_48)(local_48,&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,local_30);
    }
    if (local_30[0] == (longlong *)0x0) {
LAB_18002013d:
      CVar13 = (ContextOfSupportedFile)0;
      iVar7 = (**(code **)(*local_48 + 0x28))(local_48,0x80018001,&local_50);
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar7);
      }
    }
    else {
      CVar13 = (ContextOfSupportedFile)0;
      iVar7 = (**(code **)(*local_30[0] + 0x88))(local_30[0],&PKEY_ItemType,&local_50);
      if (iVar7 < 0) goto LAB_18002013d;
    }
    if (local_30[0] != (longlong *)0x0) {
      (**(code **)(*local_30[0] + 0x10))(local_30[0]);
    }
    if (local_48 != (longlong *)0x0) {
      (**(code **)(*local_48 + 0x10))(local_48);
    }
    puVar5 = local_50;
    if (*(char *)&self->field_0x58 == '\0') {
      bVar6 = false;
    }
    else {
      uVar9 = SupportedFileTypes__ClassifyFile((SupportedFileTypes *)&self->field_0x58,local_50);
      if (((uVar9 & 1) != 0) ||
         (bVar6 = SupportedFileTypes__IsSupportedVideoFile
                            ((SupportedFileTypes *)&self->field_0x58,puVar5,CVar13), bVar6)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
    }
    CoTaskMemFree(local_50);
    if (!bVar6) goto LAB_18001fe41;
  }
  else {
    SHAddToRecentDocs(8,local_58);
  }
  plVar4 = local_58;
  lVar1 = self->field_0x50;
  if (local_58 != (longlong *)0x0) {
    uVar2 = *(ulonglong *)(lVar1 + 0xe8);
    if ((*(ulonglong *)(lVar1 + 0xf0) <= uVar2) &&
       (bVar6 = ATL__CAtlArray__ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe__GrowBuffer((CAtlArray__ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe
                              *)(lVar1 + 0xe0),uVar2 + 1), !bVar6)) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      lVar10 = (((code *)pcVar3))();
      return lVar10;
    }
    *(longlong **)
     (*(longlong *)
       ((CAtlArray__ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe
         *)(lVar1 + 0xe0))->pad_0x0 + uVar2 * 8) = plVar4;
    (**(code **)(*plVar4 + 8))(plVar4);
    *(longlong *)(lVar1 + 0xe8) = *(longlong *)(lVar1 + 0xe8) + 1;
    if (*(longlong *)(lVar1 + 0xe8) == 1) {
      *(undefined8 *)(lVar1 + 0x1a0) = 0;
      this_00 = BasePrivate__New(0x18,true);
      if (this_00 != (ShellListIteratorNotification *)0x0) {
        pSVar11 = (ShellListIteratorNotification *)
                  ShellListIteratorNotification__ShellListIteratorNotification
                            (this_00,4,(IShellItem *)0x0,(IShellItem *)0x0);
      }
      local_res20 = pSVar11;
      ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__AddTail((CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
                 *)(lVar1 + 0x170),(CAutoPtr__ShellListIteratorNotification *)&local_res20);
      uVar12 = 0x400;
      PostMessageW(*(HWND *)(lVar1 + 0x38),0x400,0,0);
      if (local_res20 != (ShellListIteratorNotification *)0x0) {
        ShellListIteratorNotification___scalar_deleting_destructor_(local_res20,uVar12);
      }
    }
  }
LAB_18001fe41:
  if (local_58 != (longlong *)0x0) {
    (**(code **)(*local_58 + 0x10))(local_58);
  }
  CoTaskMemFree(local_38);
  return 0;
}

// ==========================================================================
// ShellListManager__GetSize
// Address: 180029740   Size: 28 bytes
// Mangled: ?GetSize@ShellListManager@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellListManager__GetSize(unsigned long * __ptr64) __ptr64 */

long __thiscall ShellListManager__GetSize(ShellListManager *self,ulong *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = (**(code **)(*(longlong *)self->field_0x58 + 0x28))((longlong *)self->field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ShellListManager__PreInitialize
// Address: 18002a410   Size: 189 bytes
// Mangled: ?PreInitialize@ShellListManager@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ShellListManager__PreInitialize(void) __ptr64 */

long __thiscall ShellListManager__PreInitialize(ShellListManager *self)

{
  ShellListIterator *this_00;
  long lVar1;
  ShellListIterator *local_res10;
  
  local_res10 = (ShellListIterator *)0x0;
  lVar1 = ATL__CComObject__ShellListIterator__CreateInstance
                    ((CComObject__class_ShellListIterator **)&local_res10);
  this_00 = local_res10;
  if (-1 < lVar1) {
    (**(code **)(*(longlong *)local_res10->pad_0x0 + 8))(local_res10);
    lVar1 = ShellListIterator__PreInitialize(this_00);
    if (lVar1 < 0) {
      if (this_00 != (ShellListIterator *)0x0) {
        (**(code **)(*(longlong *)this_00->pad_0x0 + 0x10))(this_00);
      }
    }
    else {
      if (this_00 != (ShellListIterator *)0x0) {
        (**(code **)(*(longlong *)this_00->pad_0x0 + 8))(this_00);
      }
      if ((longlong *)self->field_0x58 != (longlong *)0x0) {
        (**(code **)(*(longlong *)self->field_0x58 + 0x10))((longlong *)self->field_0x58);
      }
      self->field_0x58 = this_00;
      *(undefined1 *)((longlong)&self->field_0x8d0 + 1) = 1;
      if (this_00 != (ShellListIterator *)0x0) {
        (**(code **)(*(longlong *)this_00->pad_0x0 + 0x10))(this_00);
      }
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ShellListManager__dtor_ShellListManager
// Address: 18003dcdc   Size: 82 bytes
// Mangled: ??1ShellListManager@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ShellListManager__dtor_ShellListManager(void) __ptr64 */

void __thiscall ShellListManager__dtor_ShellListManager(ShellListManager *self)

{
  int in_R8D;
  
  if (self->field_0x58 != 0) {
    ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__SetCount((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                *)(self->field_0x58 + 0x100),0,in_R8D);
  }
  SupportedFileTypes__dtor_SupportedFileTypes((SupportedFileTypes *)&self->field_0x60);
  if ((longlong *)self->field_0x58 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x58 + 0x10))((longlong *)self->field_0x58);
    self->field_0x58 = 0;
  }
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x20);
  return;
}

// ==========================================================================
// ShellListManager__GetIterator
// Address: 180040470   Size: 43 bytes
// Mangled: ?GetIterator@ShellListManager@@UEAAJPEAPEAVIListIterator@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellListManager__GetIterator(class IListIterator * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ShellListManager__GetIterator(ShellListManager *self,IListIterator **param_1)

{
  IListIterator *pIVar1;
  long lVar2;
  
  if (*(char *)&self->field_0x18 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    pIVar1 = (IListIterator *)self->field_0x58;
    *param_1 = pIVar1;
    (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ShellListManager__Initialize
// Address: 180040904   Size: 258 bytes
// Mangled: ?Initialize@ShellListManager@@QEAAJPEAUIUnknown@@K_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ShellListManager__Initialize(struct IUnknown * __ptr64,unsigned long,bool)
   __ptr64 */

long __thiscall
ShellListManager__Initialize(ShellListManager *self,IUnknown *param_1,ulong param_2,bool param_3)

{
  long lVar1;
  longlong *local_res8;
  
  lVar1 = SupportedFileTypes__Initialize((SupportedFileTypes *)&self->field_0x60);
  if (-1 < lVar1) {
    if ((*(char *)((longlong)&self->field_0x8d0 + 1) == '\0') &&
       (lVar1 = ShellListManager__PreInitialize(self), lVar1 < 0)) {
      return lVar1;
    }
    *(bool *)&self->field_0x8d0 = param_3;
    lVar1 = ShellListIterator__Initialize((ShellListIterator *)self->field_0x58,param_3);
    if (lVar1 < 0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      local_res8 = (longlong *)0x0;
      lVar1 = CoCreateInstance((IID *)&CLSID_NamespaceWalker,(LPUNKNOWN)0x0,3,
                               (IID *)&_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,&local_res8);
      if ((-1 < lVar1) &&
         (lVar1 = (**(code **)(*local_res8 + 0x18))
                            (local_res8,param_1,0x20b,param_2,
                             -(ulonglong)(self != (ShellListManager *)0x0) &
                             (ulonglong)&self->field_0x8), -1 < lVar1)) {
        *(undefined1 *)&self->field_0x18 = 1;
        lVar1 = 0;
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
  }
  return lVar1;
}

// ==========================================================================
// ShellListManager__InitializeProgressDialog
// Address: 180040a10   Size: 14 bytes
// Mangled: ?InitializeProgressDialog@ShellListManager@@UEAAJPEAPEAG0@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListManager__InitializeProgressDialog(unsigned short * __ptr64
   * __ptr64,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellListManager__InitializeProgressDialog(ShellListManager *self,ushort **param_1,ushort **param_2)

{
  *param_1 = (ushort *)0x0;
  *param_2 = (ushort *)0x0;
  return -0x7fffbfff;
}

// ==========================================================================
// ShellListManager__WalkComplete
// Address: 180044ab0   Size: 20 bytes
// Mangled: ?WalkComplete@ShellListManager@@UEAAJJ@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListManager__WalkComplete(long) __ptr64 */

long __thiscall ShellListManager__WalkComplete(ShellListManager *self,long param_1)

{
  ShellListIterator__WalkComplete((ShellListIterator *)self->field_0x50);
  return 0;
}

