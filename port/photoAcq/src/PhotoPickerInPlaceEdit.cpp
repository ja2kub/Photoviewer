// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerInPlaceEdit
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 1004d490   Size: 163 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerInPlaceEdit@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerInPlaceEdit_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerInPlaceEdit_ProcessWindowMessage
          (PhotoPickerInPlaceEdit *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  int iVar2;
  uint in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  long in_stack_ffffffe8;
  PhotoPickerInPlaceEdit *local_8;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0xb9) {
    local_8 = (PhotoPickerInPlaceEdit *)0x1;
    lVar1 = OnSetModify(self,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,(int *)&local_8);
    *param_5 = lVar1;
    if (local_8 != (PhotoPickerInPlaceEdit *)0x0) {
      return 1;
    }
    goto LAB_1004d50d;
  }
  local_8 = self;
  if (param_2 != 0xb1) goto LAB_1004d50d;
  if (*(char *)((int)&self->field_0xd8 + 1) == '\0') {
    if (*(char *)&self->field_0xd8 != '\0') goto LAB_1004d503;
  }
  else {
    if (*(char *)&self->field_0xd8 == '\0') {
      *(undefined1 *)((int)&self->field_0xd8 + 1) = 0;
      *param_5 = 1;
      return 1;
    }
LAB_1004d503:
    *(undefined1 *)&self->field_0xd8 = 0;
  }
  *param_5 = 0;
LAB_1004d50d:
  iVar2 = UIControls_InPlaceEdit_ProcessWindowMessage
                    ((InPlaceEdit *)self,param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar2 != 0);
}

// ==========================================================================
// PhotoPickerInPlaceEdit
// Address: 1004d88b   Size: 128 bytes
// Mangled: ??0PhotoPickerInPlaceEdit@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerInPlaceEdit_PhotoPickerInPlaceEdit(void) */

PhotoPickerInPlaceEdit * __thiscall__PhotoPickerInPlaceEdit_PhotoPickerInPlaceEdit(PhotoPickerInPlaceEdit *self)

{
  long lVar1;
  uint extraout_ECX;
  ushort *unaff_ESI;
  ushort *unaff_EDI;
  
  UIControls_InPlaceEdit_InPlaceEdit((InPlaceEdit *)self);
  self->vftable = (PhotoPickerInPlaceEdit_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0xb0 = 0;
  ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__CAtlList_Base_String_ATL_CElementTraits_Base_String((CAtlList_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0xb0 + 4),extraout_ECX);
  Base_String_String((String *)(self->pad_0xb8 + 0x14));
  Base_String_String((String *)&self->field_0xd0);
  *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
  *(undefined2 *)&self->field_0xd8 = 0;
  *(undefined ***)((int)&self->field_0xd8 + 4) = &_vftable_;
  *(PhotoPickerInPlaceEdit **)&self->field_0xe0 = self;
  *(undefined4 *)((int)&self->field_0xe0 + 4) = 0;
  lVar1 = AcquisitionHelpers_GetLabelNamingInfo
                    ((ulong *)0x0,(ushort **)&self->field_0xe8,unaff_EDI,unaff_ESI);
  if (lVar1 < 0) {
    *(undefined2 *)&self->field_0xe8 = 0x3b;
  }
  return self;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__GhidraQ_vector_deleting_destructor
// Address: 1004d920   Size: 39 bytes
// Mangled: ??_EPhotoPickerInPlaceEdit@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerInPlaceEdit__GhidraQ_vector_deleting_destructor(unsigned__int) */

void * __thiscall__PhotoPickerInPlaceEdit___vector_deleting_destructor_(PhotoPickerInPlaceEdit *self,uint param_1)

{
  dtor_PhotoPickerInPlaceEdit(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xec);
  }
  return self;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit
// Address: 1004d94d   Size: 80 bytes
// Mangled: ??1PhotoPickerInPlaceEdit@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit(void) */

void __thiscall PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit(PhotoPickerInPlaceEdit *self)

{
  self->vftable = (PhotoPickerInPlaceEdit_vtbl *)&_vftable_;
  Base__PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard((PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
             ((int)&self->field_0xe0 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0xd0 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)(self->pad_0xb8 + 0x14) + -0x10));
  ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__RemoveAll
            ((CAtlList_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0xb0 + 4));
  Base__PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard((PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
             &self->field_0xb0);
  UIControls__InPlaceEdit__dtor_InPlaceEdit((InPlaceEdit *)self);
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__BeginTagging
// Address: 1004d9a3   Size: 596 bytes
// Mangled: ?BeginTagging@PhotoPickerInPlaceEdit@@QAEXPAUIInPlaceEditNotify@UIControls@@PAXPAUHWND__@@ABUtagRECT@@PBG_NPAVFont@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerInPlaceEdit_BeginTagging(struct
   IInPlaceEditNotify *,void *,struct HWND__ *,struct tagRECT const &,unsigned short
   const *,bool,class Font *) */

void __thiscall
PhotoPickerInPlaceEdit_BeginTagging
          (PhotoPickerInPlaceEdit *self,IInPlaceEditNotify *param_1,void *param_2,HWND__ *param_3,
          tagRECT *param_4,ushort *param_5,bool param_6,Font *param_7)

{
  code *pcVar1;
  ushort *puVar2;
  BSTR pOVar3;
  long lVar4;
  int iVar5;
  void *extraout_ECX;
  ushort uVar6;
  ItemData *pIVar7;
  CComObject_class_LabelEnumString **in_stack_ffffffb4;
  ushort *in_stack_ffffffb8;
  undefined4 local_30;
  ItemData *local_2c;
  ItemData *local_28;
  ushort *local_24;
  BSTR local_20;
  ushort *local_1c;
  ushort *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  local_20 = (BSTR)0x0;
  local_8 = 0;
  uStack_7 = 0;
  lVar4 = AcquisitionHelpers_GetLabelNamingInfo
                    ((ulong *)&local_28,&local_24,(ushort *)in_stack_ffffffb4,in_stack_ffffffb8);
  if (lVar4 < 0) {
LAB_1004d9d0:
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  Base_String_String((String *)&local_1c);
  pOVar3 = local_20;
  local_8 = 1;
  iVar5 = ATL__CSimpleStringT_unsigned_short_0__StringLength((ushort *)in_stack_ffffffb4);
  ATL__CSimpleStringT_unsigned_short_0__SetString
            ((CSimpleStringT_unsigned_short_0 *)&local_1c,(ushort *)pOVar3,iVar5);
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Remove((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
         )&local_1c,(ushort)local_28);
  puVar2 = local_24;
  uVar6 = (ushort)local_24;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Remove((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
         )&local_1c,uVar6);
  Base_String_String((String *)local_18,param_5);
  local_8 = 2;
  if (*(int *)(local_18[0] + -6) != 0) {
    ATL__CSimpleStringT_unsigned_short_0__AppendChar
              ((CSimpleStringT_unsigned_short_0 *)local_18,uVar6);
  }
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
         )&self->field_0xd0,(ushort *)&self->field_0xd0,L"%c",(uint)puVar2 & 0xffff);
  Base_String_String((String *)&local_24);
  local_8 = 3;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_24,0x490);
  Base_String_String((String *)&local_28);
  local_8 = 5;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_28,0x494);
  pIVar7 = local_28;
  UIControls_InPlaceEdit_Begin
            ((InPlaceEdit *)self,param_3,param_1,param_2,
             (IInPlaceEditNotifyChange *)((int)&self->field_0xd8 + 4),extraout_ECX,local_18[0],
             (ulong)extraout_ECX,local_1c,(ushort *)local_28,(ulong)extraout_ECX,param_4,local_24,
             param_7);
  ATL_CStringData_Release((CStringData *)(pIVar7 + -0x10));
  ATL_CStringData_Release((CStringData *)(local_24 + -8));
  SafeSetSel(self,0x9ff,0x9ff);
  if (*(int *)&self->field_0xb0 == 0) {
    local_28 = (ItemData *)0x0;
    local_8 = 7;
    lVar4 = ATL__CComObject_LabelEnumString__CreateInstance(in_stack_ffffffb4);
    if (lVar4 < 0) goto LAB_1004d9d0;
    local_28 = local_2c;
    pcVar1 = *(code **)(*(int *)local_2c + 4);
    pIVar7 = local_2c;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_2c,(uint)in_stack_ffffffb4);
    (*pcVar1)();
    *(undefined1 **)(local_2c + 0x24) = (undefined1 *)((int)&self->field_0xb0 + 4);
    pcVar1 = *(code **)(*(int *)local_2c + 0x14);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_2c,(uint)pIVar7);
    (*pcVar1)();
    Base__PtrRef_LabelEnumString__operator_assign((PtrRef_LabelEnumString *)&self->field_0xb0,(LabelEnumString *)local_2c);
    Base__PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard((PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
               &local_28);
  }
  MruHelpers_LoadMruFromRegistry
            ((CAtlList_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0xb0 + 4));
  local_8 = 8;
  UIBase_AutoComplete_Enable
            ((AutoComplete *)&self->field_0x50,*(HWND__ **)&self->field_0x4,
             *(IEnumString **)&self->field_0xb0,(uint)param_6 * 0x40 + 0x121);
  ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow
            ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *)&self->field_0x58,
             *(HWND__ **)&self->field_0x4);
  _local_8 = CONCAT31(uStack_7,6);
  local_30 = 0;
  local_24 = (ushort *)0x0;
  SendMessageW(*(HWND *)&self->field_0x4,0xb0,(WPARAM)&local_30,(LPARAM)&local_24);
  *(ushort **)((int)&self->field_0xd0 + 4) = local_24;
  ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)(self->pad_0xb8 + 0x14),
             (CSimpleStringT_unsigned_short_0 *)local_18);
  Base__PtrRef_LabelEnumString__operator_assign((PtrRef_LabelEnumString *)((int)&self->field_0xe0 + 4),
             *(LabelEnumString **)&self->field_0xb0);
  if (*(int *)(local_18[0] + -6) == 0) {
    SendMessageW(*(HWND *)&self->field_0x4,0x102,0x20,0);
    SendMessageW(*(HWND *)&self->field_0x4,0x102,8,0);
  }
  ATL_CStringData_Release((CStringData *)(local_18[0] + -8));
  ATL_CStringData_Release((CStringData *)(local_1c + -8));
  SysFreeString(local_20);
  return;
}

// ==========================================================================
// SafeSetSel
// Address: 1004dc0c   Size: 36 bytes
// Mangled: ?SafeSetSel@PhotoPickerInPlaceEdit@@QAEXHH@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerInPlaceEdit_SafeSetSel(int,int) */

void __thiscall__PhotoPickerInPlaceEdit_SafeSetSel(PhotoPickerInPlaceEdit *self,int param_1,int param_2)

{
  *(undefined1 *)&self->field_0xd8 = 1;
  SendMessageW(*(HWND *)&self->field_0x4,0xb1,param_1,param_2);
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__UpdateMruList
// Address: 1004dc36   Size: 182 bytes
// Mangled: ?UpdateMruList@PhotoPickerInPlaceEdit@@QAEXABVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerInPlaceEdit_UpdateMruList(class String const &) */

void __thiscall PhotoPickerInPlaceEdit_UpdateMruList(PhotoPickerInPlaceEdit *self,String *param_1)

{
  CAtlList_Base_String_ATL_CElementTraits_Base_String *pCVar1;
  undefined4 *puVar2;
  CSimpleStringT_unsigned_short_0 *pCVar3;
  int local_20;
  int local_1c [2];
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1004dc42;
  if (*(int *)(*(int *)param_1 + -0xc) != 0) {
    local_1c[1] = 0;
    puVar2 = (undefined4 *)
             ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                         *)param_1,(ushort *)local_1c,*(int **)&self->field_0xd0);
    local_8 = 0;
    Base_String_String((String *)local_14,(ushort *)*puVar2);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    ATL_CStringData_Release((CStringData *)(local_1c[0] + -0x10));
    pCVar1 = (CAtlList_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0xb0 + 4);
    while( true ) {
      if (*(int *)(local_14[0] + -6) == 0) break;
      MruHelpers_AddToMruList(pCVar1,local_14[0]);
      pCVar3 = (CSimpleStringT_unsigned_short_0 *)
               ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                           *)param_1,(ushort *)&local_20,*(int **)&self->field_0xd0);
      GhidraSub(&(local_8), 0, 1) = 3;
      ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)local_14,pCVar3);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      ATL_CStringData_Release((CStringData *)(local_20 + -0x10));
    }
    MruHelpers_SaveMruToRegistry((int *)pCVar1);
    ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
  }
  return;
}

// ==========================================================================
// OnAutoCompleteItemActivate
// Address: 1004dd00   Size: 147 bytes
// Mangled: ?OnAutoCompleteItemActivate@PhotoPickerInPlaceEdit@@UAEJIIJAAH@Z
// ==========================================================================
/* public: virtual long __thiscall PhotoPickerInPlaceEdit_OnAutoCompleteItemActivate(unsigned
   int,unsigned int,long,int &) */

long __thiscall
PhotoPickerInPlaceEdit_OnAutoCompleteItemActivate
          (PhotoPickerInPlaceEdit *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10091520;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)((int)&self->field_0x50 + 4) == 0) {
    *param_4 = 0;
    lVar1 = FUN_1004dda5();
    return lVar1;
  }
  local_8 = 0;
  FixAutoComplete(self);
  if (*(EnumStringBase **)&self->field_0xb0 != (EnumStringBase *)0x0) {
    EnumStringBase_SetPrefix(*(EnumStringBase **)&self->field_0xb0,(ushort *)L"");
  }
  SafeSetSel(self,0x9ff,0x9ff);
  SendMessageW(*(HWND *)&self->field_0x4,0x102,0x20,0);
  SendMessageW(*(HWND *)&self->field_0x4,0x102,8,0);
  lVar1 = FUN_1004dda5();
  return lVar1;
}

// ==========================================================================
// OnSetModify
// Address: 1004ddc4   Size: 87 bytes
// Mangled: ?OnSetModify@PhotoPickerInPlaceEdit@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall PhotoPickerInPlaceEdit_OnSetModify(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoPickerInPlaceEdit_OnSetModify
          (PhotoPickerInPlaceEdit *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined1 *)((int)&self->field_0xd8 + 1) = 1;
  FixAutoComplete(self);
  *param_4 = 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetSurroundingTag
// Address: 1004de35   Size: 298 bytes
// Mangled: ?GetSurroundingTag@PhotoPickerInPlaceEdit@@AAEHABVString@Base@@PAV23@H@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: int __thiscall PhotoPickerInPlaceEdit_GetSurroundingTag(class String const
   &,class String *,int) */

int __thiscall
PhotoPickerInPlaceEdit_GetSurroundingTag
          (PhotoPickerInPlaceEdit *self,String *param_1,String *param_2,int param_3)

{
  PhotoPickerInPlaceEdit *pPVar1;
  ushort uVar2;
  ushort uVar3;
  CSimpleStringT_unsigned_short_0 *pCVar4;
  PhotoPickerInPlaceEdit *pPVar5;
  int iVar6;
  PhotoPickerInPlaceEdit *local_20;
  PhotoPickerInPlaceEdit *local_1c;
  CSimpleStringT_unsigned_short_0 *local_18;
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1004de41;
  local_1c = self;
  if (param_2 == (String *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_14 = 0;
  if (0 < param_3) {
    local_18 = (CSimpleStringT_unsigned_short_0 *)&self->field_0xd0;
    uVar2 = ATL__CSimpleStringT_unsigned_short_0__GetAt
                      ((CSimpleStringT_unsigned_short_0 *)param_1,param_3 + -1);
    uVar3 = ATL__CSimpleStringT_unsigned_short_0__GetAt(local_18,0);
    if (uVar2 == uVar3) {
      uVar2 = ATL__CSimpleStringT_unsigned_short_0__GetAt
                        ((CSimpleStringT_unsigned_short_0 *)param_1,param_3);
      uVar3 = ATL__CSimpleStringT_unsigned_short_0__GetAt(local_18,0);
      if ((uVar2 == uVar3) ||
         (uVar2 = ATL__CSimpleStringT_unsigned_short_0__GetAt
                            ((CSimpleStringT_unsigned_short_0 *)param_1,param_3), uVar2 == 0)) {
        ATL__CSimpleStringT_unsigned_short_0__SetString
                  ((CSimpleStringT_unsigned_short_0 *)param_2,(ushort *)L"",0);
        return param_3;
      }
    }
  }
  pPVar1 = local_1c;
  pCVar4 = (CSimpleStringT_unsigned_short_0 *)
           ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)param_1,(ushort *)&local_1c,*(int **)&local_1c->field_0xd0);
  local_8 = 0;
  ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)param_2,pCVar4);
  pPVar5 = local_1c;
  while( true ) {
    local_8 = 0xffffffff;
    ATL_CStringData_Release((CStringData *)&pPVar5[-1].field_0xe0);
    if (*(int *)(*(int *)param_2 + -0xc) == 0) {
      ATL__CSimpleStringT_unsigned_short_0__SetString
                ((CSimpleStringT_unsigned_short_0 *)param_2,(ushort *)L"",0);
      return 0;
    }
    if (param_3 < local_14) break;
    pCVar4 = (CSimpleStringT_unsigned_short_0 *)
             ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                         *)param_1,(ushort *)&local_20,*(int **)&pPVar1->field_0xd0);
    local_8 = 1;
    ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)param_2,pCVar4);
    pPVar5 = local_20;
  }
  iVar6 = (local_14 - *(int *)(*(int *)param_2 + -0xc)) + -1;
  if (iVar6 < 0) {
    return 0;
  }
  return iVar6;
}

// ==========================================================================
// FixAutoComplete
// Address: 1004df65   Size: 393 bytes
// Mangled: ?FixAutoComplete@PhotoPickerInPlaceEdit@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerInPlaceEdit_FixAutoComplete(void) */

void __thiscall PhotoPickerInPlaceEdit_FixAutoComplete(PhotoPickerInPlaceEdit *self)

{
  undefined8 *this_00;
  ushort uVar1;
  ushort uVar2;
  CStringData *pCVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  CSimpleStringT_unsigned_short_0 *pCVar6;
  CStringData *in_stack_ffffffc0;
  int local_1c;
  ushort *local_18;
  CStringData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x1004df71;
  Base_String_String((String *)&local_18);
  local_8 = 0;
  ATL_CWindow_GetWindowTextW
            ((CWindow *)&self->field_0x4,(CSimpleStringT_unsigned_short_0 *)&local_18);
  Base_String_String((String *)&local_1c);
  GhidraSub(&(local_8), 0, 1) = 1;
  pCVar3 = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffffc0);
  pCVar3 = pCVar3 + 0x10;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  local_14[0] = pCVar3;
  iVar4 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                   *)&local_18,*(ushort **)(self->pad_0xb8 + 0x14));
  if (iVar4 == 0) {
  }
  else {
    this_00 = &self->field_0xd0;
    iVar4 = extraout_ECX;
    uVar1 = ATL__CSimpleStringT_unsigned_short_0__GetAt
                      ((CSimpleStringT_unsigned_short_0 *)this_00,0);
    iVar5 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                    *)&local_18,uVar1,iVar4);
    iVar4 = *(int *)((int)&self->field_0xd0 + 4);
    if (iVar5 == -1) {
      iVar4 = GetSurroundingTag(self,(String *)local_14,(String *)&local_1c,iVar4);
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)local_14,iVar4,*(int *)(local_1c + -0xc));
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Insert((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)local_14,iVar4,local_18);
      pCVar3 = local_14[0];
      if (*(int *)(local_14[0] + -0xc) < 0x9ff) {
        uVar1 = ATL__CSimpleStringT_unsigned_short_0__GetAt
                          ((CSimpleStringT_unsigned_short_0 *)local_14,
                           *(int *)(local_14[0] + -0xc) + -1);
        uVar2 = ATL__CSimpleStringT_unsigned_short_0__GetAt
                          ((CSimpleStringT_unsigned_short_0 *)this_00,0);
        if (uVar1 != uVar2) {
          ATL__CSimpleStringT_unsigned_short_0__Append
                    ((CSimpleStringT_unsigned_short_0 *)local_14,*(ushort **)this_00,
                     *(int *)(*(ushort **)this_00 + -6));
          pCVar3 = local_14[0];
        }
      }
      SetWindowTextW(*(HWND *)&self->field_0x4,(LPCWSTR)pCVar3);
      pCVar6 = (CSimpleStringT_unsigned_short_0 *)local_14;
      iVar4 = *(int *)(local_18 + -6) + iVar4;
    }
    else {
      iVar4 = GetSurroundingTag(self,(String *)local_14,(String *)&local_1c,iVar4);
      GetSurroundingTag(self,(String *)&local_18,(String *)&local_1c,iVar4);
      pCVar6 = (CSimpleStringT_unsigned_short_0 *)&local_18;
      iVar4 = *(int *)(local_1c + -0xc) + iVar4;
    }
    *(int *)((int)&self->field_0xd0 + 4) = iVar4;
    ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)(self->pad_0xb8 + 0x14),pCVar6);
    iVar4 = *(int *)((int)&self->field_0xd0 + 4);
    SafeSetSel(self,iVar4,iVar4);
  }
  ATL_CStringData_Release(pCVar3 + -0x10);
  ATL_CStringData_Release((CStringData *)(local_1c + -0x10));
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  return;
}

