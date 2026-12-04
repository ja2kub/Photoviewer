// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialogMessageMap
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 1002e690   Size: 174 bytes
// Mangled: ?ProcessWindowMessage@PhotoAcquireFakeTaskDialogMessageMap@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: int __thiscall PhotoAcquireFakeTaskDialogMessageMap_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoAcquireFakeTaskDialogMessageMap_ProcessWindowMessage
          (PhotoAcquireFakeTaskDialogMessageMap *self,HWND__ *param_1,uint param_2,uint param_3,
          long param_4,long *param_5,ulong param_6)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  HDC__ *pHVar4;
  uint in_stack_ffffffdc;
  int *in_stack_ffffffe0;
  HDC__ local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1002e69c;
  if ((param_2 == 0x138) || (param_2 == 0x136)) {
    lVar2 = OnCtlColor(self,(uint)self,param_3,param_4,(int *)self);
    *param_5 = lVar2;
  }
  else {
    if (param_2 == 0x14) {
      local_14[0].unused = 1;
      pIVar3 = (ItemData *)0x0;
      local_8 = 0;
      if (self->field_0x5 == '\0') {
        local_14[0].unused = 0;
      }
      else {
        if (self->field_0x4 != '\0') {
          pIVar3 = *(ItemData **)&self->field_0x20;
        }
        pHVar4 = local_14;
        pcVar1 = self->vftable->__o__purecall;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)pHVar4);
        (*pcVar1)();
        pIVar3 = (ItemData *)
                 HandleTaskDialogEraseBackground
                           ((HWND__ *)pIVar3,pHVar4,in_stack_ffffffdc,in_stack_ffffffe0);
      }
      *param_5 = (long)pIVar3;
      return (uint)(local_14[0].unused != 0);
    }
    if ((param_2 != 0x15) && (param_2 != 0x31a)) {
      return 0;
    }
    RefreshColors(self);
    *param_5 = 0;
  }
  return 1;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap
// Address: 1002e749   Size: 53 bytes
// Mangled: ??0PhotoAcquireFakeTaskDialogMessageMap@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   PhotoAcquireFakeTaskDialogMessageMap_PhotoAcquireFakeTaskDialogMessageMap(void) */

PhotoAcquireFakeTaskDialogMessageMap * __thiscall
PhotoAcquireFakeTaskDialogMessageMap_PhotoAcquireFakeTaskDialogMessageMap
          (PhotoAcquireFakeTaskDialogMessageMap *self)

{
  DWORD DVar1;
  
  self->vftable = (PhotoAcquireFakeTaskDialogMessageMap_vtbl *)&_vftable_;
  *(undefined2 *)&self->field_0x4 = 0x101;
  DVar1 = GetSysColor(5);
  *(DWORD *)&self->field_0x8 = DVar1;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0x28;
  return self;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap__GhidraQ_scalar_deleting_destructor
// Address: 1002e790   Size: 36 bytes
// Mangled: ??_GPhotoAcquireFakeTaskDialogMessageMap@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireFakeTaskDialogMessageMap__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialogMessageMap___scalar_deleting_destructor_
          (PhotoAcquireFakeTaskDialogMessageMap *self,uint param_1)

{
  dtor_PhotoAcquireFakeTaskDialogMessageMap(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap__dtor_PhotoAcquireFakeTaskDialogMessageMap
// Address: 1002e7ba   Size: 51 bytes
// Mangled: ??1PhotoAcquireFakeTaskDialogMessageMap@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall
   PhotoAcquireFakeTaskDialogMessageMap__dtor_PhotoAcquireFakeTaskDialogMessageMap(void) */

void __thiscall
PhotoAcquireFakeTaskDialogMessageMap__dtor_PhotoAcquireFakeTaskDialogMessageMap
          (PhotoAcquireFakeTaskDialogMessageMap *self)

{
  self->vftable = (PhotoAcquireFakeTaskDialogMessageMap_vtbl *)&_vftable_;
  if (*(int *)((int)&self->field_0x10 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&self->field_0x10 + 4));
    *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  }
  if (*(int *)&self->field_0x10 != 0) {
    DeleteObject(*(HGDIOBJ *)&self->field_0x10);
    *(undefined4 *)&self->field_0x10 = 0;
  }
  return;
}

// ==========================================================================
// OnCtlColor
// Address: 1002e7f3   Size: 276 bytes
// Mangled: ?OnCtlColor@PhotoAcquireFakeTaskDialogMessageMap@@IAEJIIJAAH@Z
// ==========================================================================
/* protected: long __thiscall PhotoAcquireFakeTaskDialogMessageMap_OnCtlColor(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoAcquireFakeTaskDialogMessageMap_OnCtlColor
          (PhotoAcquireFakeTaskDialogMessageMap *self,uint param_1,uint param_2,long param_3,
          int *param_4)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  HWND hWndTo;
  DWORD color;
  long lVar4;
  COLORREF color_00;
  uint unaff_EDI;
  tagRECT *lpPoints;
  UINT cPoints;
  tagRECT local_44;
  tagRECT local_34;
  tagRECT local_24;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008e87e;
  local_10 = ExceptionList;
  local_14 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (self->field_0x5 == '\0') goto LAB_1002e8eb;
  if ((self->field_0x4 == '\0') || (param_3 == 0)) {
LAB_1002e8c7:
    color_00 = *(COLORREF *)&self->field_0x8;
  }
  else {
    pcVar1 = self->vftable->__o__purecall;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14,unaff_EDI);
    iVar2 = (*pcVar1)();
    if ((param_3 == iVar2) || (BVar3 = GetWindowRect((HWND)param_3,&local_24), BVar3 == 0))
    goto LAB_1002e8c7;
    cPoints = 2;
    lpPoints = &local_24;
    pcVar1 = self->vftable->__o__purecall;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)lpPoints,2);
    hWndTo = (HWND)(*pcVar1)();
    iVar2 = MapWindowPoints((HWND)0x0,hWndTo,(LPPOINT)lpPoints,cPoints);
    if (iVar2 == 0) goto LAB_1002e8c7;
    GetCommandBarRectInPixels(self,&local_34);
    BVar3 = IntersectRect(&local_44,&local_34,&local_24);
    if (BVar3 == 0) goto LAB_1002e8c7;
    SetBkMode((HDC)param_2,1);
    color_00 = *(COLORREF *)((int)&self->field_0x8 + 4);
  }
  color = GetSysColor(8);
  SetTextColor((HDC)param_2,color);
  SetBkColor((HDC)param_2,color_00);
LAB_1002e8eb:
  ExceptionList = local_10;
  lVar4 = __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
  return lVar4;
}

// ==========================================================================
// RefreshColors
// Address: 1002e912   Size: 262 bytes
// Mangled: ?RefreshColors@PhotoAcquireFakeTaskDialogMessageMap@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall PhotoAcquireFakeTaskDialogMessageMap_RefreshColors(void) */

void __thiscall__PhotoAcquireFakeTaskDialogMessageMap_RefreshColors(PhotoAcquireFakeTaskDialogMessageMap *self)

{
  code *pcVar1;
  ulong *puVar2;
  HBRUSH pHVar3;
  DWORD DVar4;
  ulong *unaff_EDI;
  uint color;
  ItemData *pIVar5;
  ulong *puVar6;
  ulong local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008e4b3;
  local_10 = ExceptionList;
  puVar2 = (ulong *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (self->field_0x5 != '\0') {
    puVar6 = &local_1c;
    pIVar5 = (ItemData *)&local_18;
    pcVar1 = self->vftable->__o__purecall;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,(uint)puVar6);
    (*pcVar1)();
    GetTaskDialogColors((HWND__ *)pIVar5,puVar6,puVar2,unaff_EDI);
    color = (local_14 >> 8 & 0xff | (local_14 & 0xff) << 8) << 8 | local_14 >> 0x10 & 0xff;
    *(uint *)&self->field_0x8 = color;
    *(uint *)((int)&self->field_0x8 + 4) =
         (local_18 >> 8 & 0xff | (local_18 & 0xff) << 8) << 8 | local_18 >> 0x10 & 0xff;
    pHVar3 = CreateSolidBrush(color);
    GdiUtil__AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser__Attach
              ((AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser *)&self->field_0x10,pHVar3)
    ;
    pHVar3 = *(HBRUSH *)&self->field_0x10;
    if (pHVar3 == (HBRUSH)0x0) {
      DVar4 = GetSysColor(0xf);
      *(DWORD *)&self->field_0x8 = DVar4;
      pHVar3 = GetSysColorBrush(0xf);
    }
    *(HBRUSH *)&self->field_0x18 = pHVar3;
    pHVar3 = CreateSolidBrush(*(COLORREF *)((int)&self->field_0x8 + 4));
    GdiUtil__AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser__Attach
              ((AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser *)
               ((int)&self->field_0x10 + 4),pHVar3);
    pHVar3 = *(HBRUSH *)((int)&self->field_0x10 + 4);
    if (pHVar3 == (HBRUSH)0x0) {
      DVar4 = GetSysColor(0xf);
      *(DWORD *)((int)&self->field_0x8 + 4) = DVar4;
      pHVar3 = GetSysColorBrush(0xf);
    }
    *(HBRUSH *)((int)&self->field_0x18 + 4) = pHVar3;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GetCommandBarRectInPixels
// Address: 1002ea23   Size: 144 bytes
// Mangled: ?GetCommandBarRectInPixels@PhotoAcquireFakeTaskDialogMessageMap@@IBE?AUtagRECT@@XZ
// ==========================================================================
/* protected: struct tagRECT __thiscall
   PhotoAcquireFakeTaskDialogMessageMap_GetCommandBarRectInPixels(void)const  */

tagRECT * __thiscall
PhotoAcquireFakeTaskDialogMessageMap_GetCommandBarRectInPixels
          (PhotoAcquireFakeTaskDialogMessageMap *self,tagRECT *__return_storage_ptr__)

{
  code *pcVar1;
  int iVar2;
  HWND hWnd;
  tagRECT *ptVar3;
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008e8ab;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  ptVar3 = &local_24;
  pcVar1 = self->vftable->__o__purecall;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)ptVar3,local_14);
  hWnd = (HWND)(*pcVar1)();
  GetClientRect(hWnd,ptVar3);
  __return_storage_ptr__->left = 0;
  __return_storage_ptr__->top = 0;
  __return_storage_ptr__->right = 0;
  iVar2 = *(int *)&self->field_0x20;
  __return_storage_ptr__->bottom = iVar2;
  OffsetRect(__return_storage_ptr__,0,local_24.bottom - iVar2);
  __return_storage_ptr__->right = local_24.right;
  ExceptionList = local_10;
  ptVar3 = (tagRECT *)__security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return ptVar3;
}

