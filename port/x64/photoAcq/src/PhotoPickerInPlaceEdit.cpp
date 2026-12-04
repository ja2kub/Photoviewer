// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerInPlaceEdit
#include "../types.h"

// ==========================================================================
// PhotoPickerInPlaceEdit__PhotoPickerInPlaceEdit
// Address: 18004596c   Size: 233 bytes
// Mangled: ??0PhotoPickerInPlaceEdit@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerInPlaceEdit__PhotoPickerInPlaceEdit(void) __ptr64 */

PhotoPickerInPlaceEdit * __thiscall
PhotoPickerInPlaceEdit__PhotoPickerInPlaceEdit(PhotoPickerInPlaceEdit *self)

{
  long lVar1;
  CAtlStringMgr *pCVar2;
  
  UIControls__InPlaceEdit__InPlaceEdit((InPlaceEdit *)self);
  self->vftable = (PhotoPickerInPlaceEdit_vtbl *)&_vftable_;
  self->field_0x148 = 0;
  self->field_0x150 = 0;
  self->field_0x158 = 0;
  self->field_0x160 = 0;
  self->field_0x168 = 0;
  self->field_0x170 = 0;
  *(undefined4 *)&self->field_0x178 = 10;
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x180,(IAtlStringMgr *)pCVar2);
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x188,(IAtlStringMgr *)pCVar2);
  *(undefined4 *)&self->field_0x190 = 0;
  *(undefined2 *)((longlong)&self->field_0x190 + 4) = 0;
  self->field_0x198 = &AddTagsNotifyChangeHandler___vftable_;
  self->field_0x1a0 = self;
  self->field_0x1a8 = 0;
  lVar1 = AcquisitionHelpers__GetLabelNamingInfo
                    ((ulong *)0x0,(ushort **)0x0,(ushort *)0x0,(ushort *)&self->field_0x1b0);
  if (lVar1 < 0) {
    *(undefined2 *)&self->field_0x1b0 = 0x3b;
  }
  return self;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit
// Address: 180045aa8   Size: 140 bytes
// Mangled: ??1PhotoPickerInPlaceEdit@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit(void) __ptr64 */

void __thiscall PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit(PhotoPickerInPlaceEdit *self)

{
  self->vftable = (PhotoPickerInPlaceEdit_vtbl *)&_vftable_;
  if ((longlong *)self->field_0x1a8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x1a8 + 0x10))();
    self->field_0x1a8 = 0;
  }
  ATL__CStringData__Release((CStringData *)(self->field_0x188 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x180 + -0x18));
  ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__RemoveAll
            ((CAtlList__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x150);
  if ((longlong *)self->field_0x148 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x148 + 0x10))();
    self->field_0x148 = 0;
  }
  UIControls__InPlaceEdit__dtor_InPlaceEdit((InPlaceEdit *)self);
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__GhidraQ_scalar_deleting_destructor
// Address: 180045bd0   Size: 52 bytes
// Mangled: ??_GPhotoPickerInPlaceEdit@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerInPlaceEdit::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerInPlaceEdit___scalar_deleting_destructor_(PhotoPickerInPlaceEdit *self,uint param_1)

{
  PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1b8);
  }
  return self;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__BeginTagging
// Address: 180045d14   Size: 923 bytes
// Mangled: ?BeginTagging@PhotoPickerInPlaceEdit@@QEAAXPEAUIInPlaceEditNotify@UIControls@@PEAXPEAUHWND__@@AEBUtagRECT@@PEBG_NPEAVFont@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerInPlaceEdit__BeginTagging(struct UIControls__IInPlaceEditNotify *
   __ptr64,void * __ptr64,struct HWND__ * __ptr64,struct tagRECT const & __ptr64,unsigned short
   const * __ptr64,bool,class Gdiplus__Font * __ptr64) __ptr64 */

void __thiscall
PhotoPickerInPlaceEdit__BeginTagging
          (PhotoPickerInPlaceEdit *self,IInPlaceEditNotify *param_1,void *param_2,HWND__ *param_3,
          tagRECT *param_4,ushort *param_5,bool param_6,Font *param_7)

{
  ushort *puVar1;
  ushort uVar2;
  LabelEnumString *pLVar3;
  BSTR bstrString;
  long lVar4;
  CAtlStringMgr *pCVar5;
  undefined8 *puVar6;
  void *in_stack_ffffffffffffff50;
  ulong in_stack_ffffffffffffff60;
  ulong in_stack_ffffffffffffff78;
  uint local_68 [2];
  ushort local_60;
  undefined2 uStack_5e;
  undefined4 uStack_5c;
  ushort *local_58;
  ushort *local_50;
  LabelEnumString *local_48;
  BSTR local_40;
  LabelEnumString *local_38;
  
  local_40 = (BSTR)0x0;
  local_68[0] = local_68[0] & 0xffff0000;
  local_60 = 0;
  lVar4 = AcquisitionHelpers__GetLabelNamingInfo
                    ((ulong *)&local_58,(ushort **)&local_40,(ushort *)local_68,&local_60);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  pCVar5 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_58,(IAtlStringMgr *)pCVar5);
  bstrString = local_40;
  Base__String__operator_assign((String *)&local_58,(ushort *)local_40);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Remove((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
         )&local_58,(ushort)local_68[0]);
  uVar2 = local_60;
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Remove((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
         )&local_58,local_60);
  Base__String__String((String *)&local_50,param_5);
  if (*(int *)(local_50 + -8) != 0) {
    ATL__CSimpleStringT__unsigned_short_0__AppendChar
              ((CSimpleStringT__unsigned_short_0 *)&local_50,uVar2);
  }
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
         )&self->field_0x188,(ushort *)L"%c",(ulonglong)uVar2);
  puVar6 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_60,0x490);
  puVar1 = (ushort *)*puVar6;
  puVar6 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_48,0x494);
  UIControls__InPlaceEdit__Begin
            ((InPlaceEdit *)self,param_3,param_1,param_2,
             (IInPlaceEditNotifyChange *)&self->field_0x198,in_stack_ffffffffffffff50,local_50,
             in_stack_ffffffffffffff60,local_58,(ushort *)*puVar6,in_stack_ffffffffffffff78,param_4,
             puVar1,param_7);
  ATL__CStringData__Release((CStringData *)(local_48[-1].pad_0x80 + 0x18));
  ATL__CStringData__Release
            ((CStringData *)(CONCAT44(uStack_5c,CONCAT22(uStack_5e,local_60)) + -0x18));
  *(undefined1 *)((longlong)&self->field_0x190 + 4) = 1;
  SendMessageW((HWND)self->field_0x8,0xb1,0x9ff,0x9ff);
  puVar6 = &self->field_0x148;
  if (*puVar6 == 0) {
    local_38 = (LabelEnumString *)0x0;
    local_48 = (LabelEnumString *)0x0;
    lVar4 = ATL__CComObject__LabelEnumString__CreateInstance
                      ((CComObject__class_LabelEnumString **)&local_48);
    pLVar3 = local_48;
    if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar4);
    }
    local_38 = local_48;
    (*(*(code **)((char *)(local_48->vftable) + 8)))(local_48);
    pLVar3->field_0x40 = &self->field_0x150;
    (*(*(code **)((char *)(pLVar3->vftable) + 0)))(pLVar3);
    Base__PtrRef__LabelEnumString__operator_assign((PtrRef__LabelEnumString *)puVar6,pLVar3);
    (*(*(code **)((char *)(pLVar3->vftable) + 16)))(pLVar3);
  }
  MruHelpers__LoadMruFromRegistry
            ((CAtlList__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x150);
  UIBase__AutoComplete__Enable
            ((AutoComplete *)&self->field_0x88,(HWND__ *)self->field_0x8,(IEnumString *)*puVar6,
             (uint)param_6 * 0x40 + 0x121);
  ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow
            ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)&self->field_0x98,
             (HWND__ *)self->field_0x8);
  local_68[0] = 0;
  local_60 = 0;
  uStack_5e = 0;
  SendMessageW((HWND)self->field_0x8,0xb0,(WPARAM)local_68,(LPARAM)&local_60);
  *(uint *)&self->field_0x190 = CONCAT22(uStack_5e,local_60);
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x180,
             (CSimpleStringT__unsigned_short_0 *)&local_50);
  Base__PtrRef__LabelEnumString__operator_assign
            ((PtrRef__LabelEnumString *)&self->field_0x1a8,(LabelEnumString *)*puVar6);
  if (*(int *)(local_50 + -8) == 0) {
    SendMessageW((HWND)self->field_0x8,0x102,0x20,0);
    SendMessageW((HWND)self->field_0x8,0x102,8,0);
  }
  ATL__CStringData__Release((CStringData *)(local_50 + -0xc));
  ATL__CStringData__Release((CStringData *)(local_58 + -0xc));
  SysFreeString(bstrString);
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__FixAutoComplete
// Address: 1800461ec   Size: 485 bytes
// Mangled: ?FixAutoComplete@PhotoPickerInPlaceEdit@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerInPlaceEdit__FixAutoComplete(void) __ptr64 */

void __thiscall PhotoPickerInPlaceEdit__FixAutoComplete(PhotoPickerInPlaceEdit *self)

{
  undefined8 *this_00;
  undefined8 *this_01;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  CSimpleStringT__unsigned_short_0 *pCVar5;
  int in_R8D;
  LPCWSTR local_res8;
  ushort *local_res10;
  longlong local_res18;
  
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res10,(IAtlStringMgr *)pCVar4);
  this_00 = &self->field_0x8;
  ATL__CWindow__GetWindowTextW((CWindow *)this_00,(CSimpleStringT__unsigned_short_0 *)&local_res10);
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar4);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)&local_res8,
             (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)&self->field_0x180);
  iVar3 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                   *)&local_res10,(ushort *)self->field_0x180);
  if (iVar3 == 0) {
  }
  else {
    this_01 = &self->field_0x188;
    uVar1 = ATL__CSimpleStringT__unsigned_short_0__GetAt
                      ((CSimpleStringT__unsigned_short_0 *)this_01,0);
    iVar3 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                    *)&local_res10,uVar1,in_R8D);
    if (iVar3 == -1) {
      iVar3 = GetSurroundingTag(self,(String *)&local_res8,(String *)&local_res18,
                                *(int *)&self->field_0x190);
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res8,iVar3,*(int *)(local_res18 + -0x10));
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Insert((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res8,iVar3,local_res10);
      if (*(int *)(local_res8 + -8) < 0x9ff) {
        uVar1 = ATL__CSimpleStringT__unsigned_short_0__GetAt
                          ((CSimpleStringT__unsigned_short_0 *)&local_res8,
                           *(int *)(local_res8 + -8) + -1);
        uVar2 = ATL__CSimpleStringT__unsigned_short_0__GetAt
                          ((CSimpleStringT__unsigned_short_0 *)this_01,0);
        if (uVar1 != uVar2) {
          ATL__CSimpleStringT__unsigned_short_0__Append
                    ((CSimpleStringT__unsigned_short_0 *)&local_res8,(ushort *)*this_01,
                     *(int *)((ushort *)*this_01 + -8));
        }
      }
      SetWindowTextW((HWND)*this_00,local_res8);
      pCVar5 = (CSimpleStringT__unsigned_short_0 *)&local_res8;
      iVar3 = *(int *)(local_res10 + -8) + iVar3;
    }
    else {
      iVar3 = GetSurroundingTag(self,(String *)&local_res8,(String *)&local_res18,
                                *(int *)&self->field_0x190);
      GetSurroundingTag(self,(String *)&local_res10,(String *)&local_res18,iVar3);
      pCVar5 = (CSimpleStringT__unsigned_short_0 *)&local_res10;
      iVar3 = *(int *)(local_res18 + -0x10) + iVar3;
    }
    *(int *)&self->field_0x190 = iVar3;
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)&self->field_0x180,pCVar5);
    *(undefined1 *)((longlong)&self->field_0x190 + 4) = 1;
    SendMessageW((HWND)*this_00,0xb1,(longlong)*(int *)&self->field_0x190,
                 (longlong)*(int *)&self->field_0x190);
  }
  ATL__CStringData__Release((CStringData *)(local_res8 + -0xc));
  ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
  ATL__CStringData__Release((CStringData *)(local_res10 + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__GetSurroundingTag
// Address: 1800463d8   Size: 325 bytes
// Mangled: ?GetSurroundingTag@PhotoPickerInPlaceEdit@@AEAAHAEBVString@Base@@PEAV23@H@Z
// ==========================================================================
/* private: int __cdecl PhotoPickerInPlaceEdit__GetSurroundingTag(class Base__String const &
   __ptr64,class Base__String * __ptr64,int) __ptr64 */

int __thiscall
PhotoPickerInPlaceEdit__GetSurroundingTag
          (PhotoPickerInPlaceEdit *self,String *param_1,String *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  CSimpleStringT__unsigned_short_0 *pCVar4;
  int iVar5;
  longlong local_38 [2];
  
  if (param_2 == (String *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (0 < param_3) {
    uVar1 = ATL__CSimpleStringT__unsigned_short_0__GetAt
                      ((CSimpleStringT__unsigned_short_0 *)param_1,param_3 + -1);
    uVar2 = ATL__CSimpleStringT__unsigned_short_0__GetAt
                      ((CSimpleStringT__unsigned_short_0 *)&self->field_0x188,0);
    if (uVar1 == uVar2) {
      uVar1 = ATL__CSimpleStringT__unsigned_short_0__GetAt
                        ((CSimpleStringT__unsigned_short_0 *)param_1,param_3);
      uVar2 = ATL__CSimpleStringT__unsigned_short_0__GetAt
                        ((CSimpleStringT__unsigned_short_0 *)&self->field_0x188,0);
      if ((uVar1 == uVar2) ||
         (uVar1 = ATL__CSimpleStringT__unsigned_short_0__GetAt
                            ((CSimpleStringT__unsigned_short_0 *)param_1,param_3), uVar1 == 0)) {
        Base__String__operator_assign(param_2,(ushort *)L"");
        return param_3;
      }
    }
  }
  pCVar4 = (CSimpleStringT__unsigned_short_0 *)
           ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)param_1,(ushort *)local_38,(int *)self->field_0x188);
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)param_2,pCVar4);
  while( true ) {
    ATL__CStringData__Release((CStringData *)(local_38[0] + -0x18));
    if (*(int *)(*(longlong *)param_2 + -0x10) == 0) {
      Base__String__operator_assign(param_2,(ushort *)L"");
      return 0;
    }
    if (param_3 < 0) break;
    pCVar4 = (CSimpleStringT__unsigned_short_0 *)
             ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                         *)param_1,(ushort *)local_38,(int *)self->field_0x188);
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)param_2,pCVar4);
  }
  iVar3 = -1 - *(int *)(*(longlong *)param_2 + -0x10);
  iVar5 = 0;
  if (-1 < iVar3) {
    iVar5 = iVar3;
  }
  return iVar5;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__OnAutoCompleteItemActivate
// Address: 1800467a0   Size: 203 bytes
// Mangled: ?OnAutoCompleteItemActivate@PhotoPickerInPlaceEdit@@UEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: virtual __int64 __cdecl PhotoPickerInPlaceEdit__OnAutoCompleteItemActivate(unsigned
   int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerInPlaceEdit__OnAutoCompleteItemActivate
          (PhotoPickerInPlaceEdit *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  __int64 _Var1;
  
  _Var1 = UIControls__InPlaceEdit__OnAutoCompleteItemActivate
                    ((InPlaceEdit *)self,param_1,param_2,param_3,param_4);
  if ((_Var1 != 0) || (*param_4 != 0)) {
    FixAutoComplete(self);
    if ((EnumStringBase *)self->field_0x148 != (EnumStringBase *)0x0) {
      EnumStringBase__SetPrefix((EnumStringBase *)self->field_0x148,(ushort *)L"");
    }
    *(undefined1 *)((longlong)&self->field_0x190 + 4) = 1;
    SendMessageW((HWND)self->field_0x8,0xb1,0x9ff,0x9ff);
    SendMessageW((HWND)self->field_0x8,0x102,0x20,0);
    SendMessageW((HWND)self->field_0x8,0x102,8,0);
  }
  return _Var1;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__OnSetModify
// Address: 180046a54   Size: 34 bytes
// Mangled: ?OnSetModify@PhotoPickerInPlaceEdit@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl PhotoPickerInPlaceEdit__OnSetModify(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerInPlaceEdit__OnSetModify
          (PhotoPickerInPlaceEdit *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  *(undefined1 *)((longlong)&self->field_0x190 + 5) = 1;
  FixAutoComplete(self);
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// PhotoPickerInPlaceEdit__ProcessWindowMessage
// Address: 180046cf0   Size: 239 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerInPlaceEdit@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerInPlaceEdit__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerInPlaceEdit__ProcessWindowMessage
          (PhotoPickerInPlaceEdit *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  __int64 _Var2;
  undefined4 in_register_00000084;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0xb9) {
    param_6 = 1;
    _Var2 = OnSetModify(self,(uint)param_1,CONCAT44(in_register_00000084,param_2),param_3,
                        (int *)&param_6);
    *param_5 = _Var2;
    if (param_6 != 0) {
      return 1;
    }
    goto LAB_180046d94;
  }
  if (param_2 != 0xb1) goto LAB_180046d94;
  if (*(char *)((longlong)&self->field_0x190 + 5) == '\0') {
    if (*(char *)((longlong)&self->field_0x190 + 4) != '\0') goto LAB_180046d8b;
  }
  else {
    if (*(char *)((longlong)&self->field_0x190 + 4) == '\0') {
      *(undefined1 *)((longlong)&self->field_0x190 + 5) = 0;
      *param_5 = 1;
      return 1;
    }
LAB_180046d8b:
    *(undefined1 *)((longlong)&self->field_0x190 + 4) = 0;
  }
  *param_5 = 0;
LAB_180046d94:
  iVar1 = UIControls__InPlaceEdit__ProcessWindowMessage
                    ((InPlaceEdit *)self,param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// PhotoPickerInPlaceEdit__UpdateMruList
// Address: 180046fa4   Size: 196 bytes
// Mangled: ?UpdateMruList@PhotoPickerInPlaceEdit@@QEAAXAEBVString@Base@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerInPlaceEdit__UpdateMruList(class Base__String const & __ptr64)
   __ptr64 */

void __thiscall PhotoPickerInPlaceEdit__UpdateMruList(PhotoPickerInPlaceEdit *self,String *param_1)

{
  undefined8 *puVar1;
  CSimpleStringT__unsigned_short_0 *pCVar2;
  int *piVar3;
  ushort *puVar4;
  ushort local_res10 [4];
  ushort *local_res18;
  longlong local_res20;
  longlong local_28 [2];
  
  if (*(int *)(*(longlong *)param_1 + -0x10) != 0) {
    local_res10[0] = 0;
    local_res10[1] = 0;
    puVar4 = local_res10;
    piVar3 = (int *)self->field_0x188;
    puVar1 = (undefined8 *)
             ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                         *)param_1,(ushort *)&local_res20,piVar3);
    Base__String__String((String *)&local_res18,(ushort *)*puVar1);
    ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
    while (*(int *)(local_res18 + -8) != 0) {
      MruHelpers__AddToMruList
                ((CAtlList__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x150,
                 local_res18);
      puVar4 = local_res10;
      piVar3 = (int *)self->field_0x188;
      pCVar2 = (CSimpleStringT__unsigned_short_0 *)
               ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                           *)param_1,(ushort *)local_28,piVar3);
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_res18,pCVar2);
      ATL__CStringData__Release((CStringData *)(local_28[0] + -0x18));
    }
    MruHelpers__SaveMruToRegistry(&self->field_0x150,local_res18,piVar3,puVar4);
    ATL__CStringData__Release((CStringData *)(local_res18 + -0xc));
  }
  return;
}

