// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: InPlaceEdit
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 1004d280   Size: 510 bytes
// Mangled: ?ProcessWindowMessage@InPlaceEdit@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual int __thiscall UIControls_InPlaceEdit_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls_InPlaceEdit_ProcessWindowMessage
          (InPlaceEdit *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  code *pcVar1;
  long lVar2;
  BOOL BVar3;
  HWND hWnd;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  HWND__ *in_stack_ffffffdc;
  undefined1 in_stack_ffffffe0;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1004d28c;
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x87) {
    *param_5 = 0x86;
    return 1;
  }
  uVar5 = 0x102;
  if ((param_2 == 0x102) || (uVar5 = 0x807a, param_2 == 0x807a)) {
    local_14[0] = 1;
    lVar2 = OnChar(self,uVar5,param_3,uVar5,local_14);
LAB_1004d308:
    *param_5 = lVar2;
LAB_1004d33f:
    if (local_14[0] != 0) {
      return 1;
    }
  }
  else {
    if ((param_2 == 0x100) || (param_2 == 0x807b)) {
      local_14[0] = 1;
      lVar2 = OnKeyDown(self,0x807a,param_3,0x807a,local_14);
      goto LAB_1004d308;
    }
    if (param_2 == 8) {
      local_14[0] = 1;
      if ((param_3 == 0) || (BVar3 = IsChild(*(HWND *)&self->field_0x4,(HWND)param_3), BVar3 == 0))
      {
        End(self,2);
      }
      *param_5 = 0;
      goto LAB_1004d33f;
    }
    if (param_2 == 2) {
      local_8 = 0;
      UIBase_AutoDestroyWindow_Destroy((AutoDestroyWindow *)&self->field_0xa0);
      InPlaceEditParentSubclasser__Detach
                ((InPlaceEditParentSubclasser *)((int)&self->field_0xa0 + 4));
      if (*(int *)((int)&self->field_0x58 + 4) != 0) {
        ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__UnsubclassWindow
                  ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *)
                   &self->field_0x58,1);
      }
      UIControlsPrivate_EndIMEComposition(in_stack_ffffffdc,(bool)in_stack_ffffffe0);
      End(self,0);
      *param_5 = 0;
    }
    else if (param_2 == 0x319) {
      local_14[0] = 1;
      hWnd = GetParent(*(HWND *)&self->field_0x4);
      PostMessageW(hWnd,0x319,param_3,param_4);
      *param_5 = 1;
      goto LAB_1004d33f;
    }
  }
  if (param_2 == *(uint *)((int)&self->field_0x50 + 4)) {
    local_14[0] = 1;
    pcVar1 = self->vftable->OnAutoCompleteItemActivate;
    piVar7 = local_14;
    uVar5 = param_2;
    uVar6 = param_3;
    lVar2 = param_4;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,param_3);
    lVar2 = (*pcVar1)(uVar5,uVar6,lVar2,piVar7);
    *param_5 = lVar2;
    if (local_14[0] != 0) {
      return 1;
    }
  }
  if (param_2 == 0x113) {
    local_14[0] = 1;
    if (param_3 == 1) {
      KillTimer(*(HWND *)&self->field_0x4,1);
      if (*(int *)((int)&self->field_0x48 + 4) != 0) {
        UIBase_TrackActivate
                  ((HWND__ *)0x0,(HWND__ *)0x0,(uint)in_stack_ffffffdc,(bool)in_stack_ffffffe0);
      }
    }
    else {
      local_14[0] = 0;
    }
    *param_5 = 0;
    return (uint)(local_14[0] != 0);
  }
  if ((param_2 != 0x4e) || (*(int *)(param_4 + 8) != -0x212)) {
    return 0;
  }
  if (*(int *)param_4 == *(int *)&self->field_0x48) {
    uVar4 = *(undefined4 *)&self->field_0x40;
  }
  else {
    if (*(int *)param_4 != *(int *)((int)&self->field_0x48 + 4)) goto LAB_1004d46c;
    uVar4 = *(undefined4 *)((int)&self->field_0x40 + 4);
  }
  *(undefined4 *)(param_4 + 0xc) = uVar4;
LAB_1004d46c:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// InPlaceEdit
// Address: 10075734   Size: 262 bytes
// Mangled: ??0InPlaceEdit@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIControls_InPlaceEdit_InPlaceEdit(void) */

InPlaceEdit * __thiscall UIControls_InPlaceEdit_InPlaceEdit(InPlaceEdit *self)

{
  code *pcVar1;
  UINT UVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  pcVar1 = DefWindowProcW_exref;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(code **)&self->field_0x20 = DefWindowProcW_exref;
  *(undefined4 *)&self->field_0x4 = 0;
  *(undefined4 *)&self->field_0x14 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  self->vftable = (InPlaceEdit_vtbl *)&_vftable_;
  *(undefined1 *)((int)&self->field_0x30 + 4) = 1;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  Base_String_String((String *)&self->field_0x40);
  Base_String_String((String *)((int)&self->field_0x40 + 4));
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)(self->pad_0x60 + 0xc) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  *(code **)&self->field_0x78 = pcVar1;
  *(undefined ***)&self->field_0x58 = &_vftable_;
  Base_String_String((String *)((int)&self->field_0x78 + 4));
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  Base_String_String((String *)((int)&self->field_0x90 + 4));
  *(undefined4 *)&self->field_0x98 = 0;
  *(undefined4 *)((int)&self->field_0x98 + 4) = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined ***)((int)&self->field_0xa0 + 4) = &_vftable_;
  *(undefined4 *)&self->field_0xa8 = 0;
  Base_String_String((String *)((int)&self->field_0xa8 + 4));
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  UVar2 = RegisterWindowMessageA("AC_ItemActivate");
  *(UINT *)((int)&self->field_0x50 + 4) = UVar2;
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// UIControls__InPlaceEdit__GhidraQ_vector_deleting_destructor
// Address: 10075850   Size: 39 bytes
// Mangled: ??_EInPlaceEdit@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls__InPlaceEdit__GhidraQ_vector_deleting_destructor(unsigned__int) */

void * __thiscall__UIControls__InPlaceEdit___vector_deleting_destructor_(InPlaceEdit *self,uint param_1)

{
  dtor_InPlaceEdit(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xb0);
  }
  return self;
}

// ==========================================================================
// UIControls__InPlaceEdit__dtor_InPlaceEdit
// Address: 1007590a   Size: 214 bytes
// Mangled: ??1InPlaceEdit@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls__InPlaceEdit__dtor_InPlaceEdit(void) */

void __thiscall UIControls__InPlaceEdit__dtor_InPlaceEdit(InPlaceEdit *self)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  self->vftable = (InPlaceEdit_vtbl *)&_vftable_;
  BVar1 = IsWindow(*(HWND *)&self->field_0x4);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&self->field_0x4);
  }
  InPlaceEditParentSubclasser__dtor_InPlaceEditParentSubclasser
            ((InPlaceEditParentSubclasser *)((int)&self->field_0xa0 + 4));
  UIBase_AutoDestroyWindow_Destroy((AutoDestroyWindow *)&self->field_0xa0);
  Base__PtrRef_PhotoAcquireAutoPlayHWEventHandler__dtor_PtrRef_PhotoAcquireAutoPlayHWEventHandler
            ((PtrRef_PhotoAcquireAutoPlayHWEventHandler *)((int)&self->field_0x98 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x90 + 4) + -0x10));
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)((int)&self->field_0x80 + 4));
  Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
            ((PtrRef_UIControls_IInPlaceEditNotify *)&self->field_0x80);
  SpecialKeyGetter__dtor_SpecialKeyGetter((SpecialKeyGetter *)&self->field_0x58);
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&self->field_0x50);
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x40 + 4) + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x40 + -0x10));
  WTL__CBitmapT_1__dtor_CBitmapT_1((CBitmapT_1 *)((int)&self->field_0x38 + 4));
  local_8 = 0;
  if (*(int *)&self->field_0x14 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x14);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Begin
// Address: 100759eb   Size: 136 bytes
// Mangled: ?Begin@InPlaceEdit@UIControls@@QAE_NPAUHWND__@@PAUIInPlaceEditNotify@2@PBXPAUIInPlaceEditNotifyChange@2@2PBGK44KABUtagRECT@@4PAUHFONT__@@@Z
// ==========================================================================
/* public: bool __thiscall UIControls_InPlaceEdit_Begin(struct HWND__ *,struct
   IInPlaceEditNotify *,void const *,struct IInPlaceEditNotifyChange *,void
   const *,unsigned short const *,unsigned long,unsigned short const *,unsigned short const
   *,unsigned long,struct tagRECT const &,unsigned short const *,struct HFONT__ *) */

bool __thiscall
UIControls_InPlaceEdit_Begin
          (InPlaceEdit *self,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          ushort *param_8,ushort *param_9,ulong param_10,tagRECT *param_11,ushort *param_12,
          HFONT__ *param_13)

{
  undefined1 uVar1;
  void *extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094a03;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_String_operator((String *)((int)&self->field_0x78 + 4),param_8);
  Base_String_operator((String *)&self->field_0x40,param_9);
  BeginInternal(self,param_1,param_2,param_3,param_4,extraout_ECX,param_6,(ulong)extraout_ECX,
                param_11,param_12,param_13);
  SendMessageW(*(HWND *)&self->field_0x4,0xc5,0x9ff,0);
  uVar1 = FUN_10075a8c();
  return (bool)uVar1;
}

// ==========================================================================
// Begin
// Address: 10075aa9   Size: 81 bytes
// Mangled: ?Begin@InPlaceEdit@UIControls@@QAE_NPAUHWND__@@PAUIInPlaceEditNotify@2@PBXPAUIInPlaceEditNotifyChange@2@2PBGK44KABUtagRECT@@4ABVFont@Gdiplus@@@Z
// ==========================================================================
/* public: bool __thiscall UIControls_InPlaceEdit_Begin(struct HWND__ *,struct
   IInPlaceEditNotify *,void const *,struct IInPlaceEditNotifyChange *,void
   const *,unsigned short const *,unsigned long,unsigned short const *,unsigned short const
   *,unsigned long,struct tagRECT const &,unsigned short const *,class Font const &) */

bool __thiscall
UIControls_InPlaceEdit_Begin
          (InPlaceEdit *self,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          ushort *param_8,ushort *param_9,ulong param_10,tagRECT *param_11,ushort *param_12,
          Font *param_13)

{
  bool bVar1;
  HFONT__ *pHVar2;
  CFontT_1 *pCVar3;
  void *extraout_ECX;
  Font *unaff_EDI;
  
  pHVar2 = GdipUtil_GetHFONTFromGdiplusFont(unaff_EDI);
  pCVar3 = WTL__CFontT_1__operator_assign((CFontT_1 *)((int)&self->field_0x38 + 4),pHVar2);
  if (*(int *)pCVar3 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = Begin(self,param_1,param_2,param_3,param_4,extraout_ECX,param_6,(ulong)extraout_ECX,
                  param_8,param_9,(ulong)extraout_ECX,param_11,param_12,
                  *(HFONT__ **)((int)&self->field_0x38 + 4));
  }
  return bVar1;
}

// ==========================================================================
// UIControls__InPlaceEdit__BeginForPath
// Address: 10075b00   Size: 236 bytes
// Mangled: ?BeginForPath@InPlaceEdit@UIControls@@QAE_NPAUHWND__@@PAUIInPlaceEditNotify@2@PBXPAUIInPlaceEditNotifyChange@2@2PBGKABUtagRECT@@4ABVFont@Gdiplus@@@Z
// ==========================================================================
/* public: bool __thiscall UIControls_InPlaceEdit_BeginForPath(struct HWND__ *,struct
   IInPlaceEditNotify *,void const *,struct IInPlaceEditNotifyChange *,void
   const *,unsigned short const *,unsigned long,struct tagRECT const &,unsigned short const *,class
   Font const &) */

bool __thiscall
UIControls_InPlaceEdit_BeginForPath
          (InPlaceEdit *self,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          tagRECT *param_8,ushort *param_9,Font *param_10)

{
  bool bVar1;
  HFONT__ *pHVar2;
  CFontT_1 *pCVar3;
  long lVar4;
  LRESULT LVar5;
  void *extraout_ECX;
  undefined1 auStack_26 [14];
  IShellFolder *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094a33;
  local_10 = ExceptionList;
  local_14 = auStack_26 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  pHVar2 = GdipUtil_GetHFONTFromGdiplusFont
                     ((Font *)(___security_cookie ^ (uint)(auStack_26 + 0x22)));
  pCVar3 = WTL__CFontT_1__operator_assign((CFontT_1 *)((int)&self->field_0x38 + 4),pHVar2);
  if (*(int *)pCVar3 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = BeginInternal(self,param_1,param_2,param_3,(IInPlaceEditNotifyChange *)0x0,extraout_ECX,
                          param_6,(ulong)extraout_ECX,param_8,param_9,
                          *(HFONT__ **)((int)&self->field_0x38 + 4));
    if (bVar1) {
      local_18 = (IShellFolder *)0x0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      lVar4 = SHGetDesktopFolder(&local_18);
      if ((lVar4 < 0) ||
         (lVar4 = SHLimitInputEdit(*(undefined4 *)&self->field_0x4,local_18), lVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar4);
      }
      LVar5 = SendMessageW(*(HWND *)&self->field_0x4,0xd5,0,0);
      if (0x104 < LVar5) {
        SendMessageW(*(HWND *)&self->field_0x4,0xc5,0x104,0);
      }
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
    }
  }
  ExceptionList = local_10;
  return bVar1;
}

// ==========================================================================
// End
// Address: 10075c21   Size: 100 bytes
// Mangled: ?End@InPlaceEdit@UIControls@@QAEXW4EEndInPlaceEditReason@2@@Z
// ==========================================================================
/* public: void __thiscall UIControls_InPlaceEdit_End(enum EEndInPlaceEditReason) */

void __thiscall UIControls_InPlaceEdit_End(InPlaceEdit *self,EEndInPlaceEditReason param_1)

{
  undefined1 unaff_DI;
  uint uStack_34;
  String local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094a63;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_34;
  local_8 = 0;
  if (*(char *)((int)&self->field_0x30 + 4) == '\0') {
    ExceptionList = &local_10;
    Base_String_String(local_18);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    ATL_CWindow_GetWindowTextW
              ((CWindow *)&self->field_0x4,(CSimpleStringT_unsigned_short_0 *)local_18);
    FUN_10075c91((bool)unaff_DI);
    return;
  }
  return;
}

// ==========================================================================
// OnFinalMessage
// Address: 10075d50   Size: 166 bytes
// Mangled: ?OnFinalMessage@InPlaceEdit@UIControls@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __thiscall UIControls_InPlaceEdit_OnFinalMessage(struct HWND__ *) */

void __thiscall UIControls_InPlaceEdit_OnFinalMessage(InPlaceEdit *self,HWND__ *param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  ItemData *pIVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10094a93;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x2c);
  ExceptionList = &local_10;
  if (*(char *)((int)&self->field_0x30 + 4) != '\0') {
    pIVar3 = *(ItemData **)&self->field_0x80;
    local_1c = pIVar3;
    puVar2 = (undefined1 *)((int)register0x00000010 + -0x2c);
    if (pIVar3 != (ItemData *)0x0) {
      pcVar1 = (code *)**(undefined4 **)pIVar3;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,___security_cookie ^ (int)register0x00000010 - 4U);
      (*pcVar1)();
      puVar2 = local_14;
    }
    local_14 = puVar2;
    local_8 = 0;
    local_18 = *(uint *)&self->field_0x88;
    ClearMembers(self);
    if (pIVar3 != (ItemData *)0x0) {
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      uVar6 = *(undefined4 *)&self->field_0x90;
      uVar5 = *(undefined4 *)((int)&self->field_0x90 + 4);
      pcVar1 = *(code **)(*(int *)pIVar3 + 8);
      uVar4 = local_18;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,local_18);
      (*pcVar1)(pIVar3,uVar4,uVar5,uVar6);
    }
    Base__PtrRef_UIControls_IInPlaceEditNotify__dtor_PtrRef_UIControls_IInPlaceEditNotify
              ((PtrRef_UIControls_IInPlaceEditNotify *)&local_1c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// OnChar
// Address: 10075e02   Size: 88 bytes
// Mangled: ?OnChar@InPlaceEdit@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_InPlaceEdit_OnChar(unsigned int,unsigned int,long,int &) */

long __thiscall
UIControls_InPlaceEdit_OnChar
          (InPlaceEdit *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  uint unaff_ESI;
  InPlaceEdit *pIVar2;
  
  if ((ushort)param_2 != 0) {
    pIVar2 = self;
    iVar1 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                    *)((int)&self->field_0x78 + 4),(ushort)param_2,(int)self);
    if (iVar1 != -1) {
      DisplayIllegalCharacterWarning(self);
      return 0;
    }
    if (*(int *)&self->field_0x48 != 0) {
      UIBase_TrackActivate((HWND__ *)0x0,(HWND__ *)0x0,unaff_ESI,SUB41(pIVar2,0));
    }
  }
  if (param_1 == 0x102) {
    *param_4 = 0;
  }
  return 0;
}

// ==========================================================================
// OnKeyDown
// Address: 10075e60   Size: 74 bytes
// Mangled: ?OnKeyDown@InPlaceEdit@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_InPlaceEdit_OnKeyDown(unsigned int,unsigned int,long,int &)
    */

long __thiscall
UIControls_InPlaceEdit_OnKeyDown
          (InPlaceEdit *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  SHORT SVar1;
  undefined2 extraout_var;
  EEndInPlaceEditReason EVar2;
  
  if (param_2 == 9) {
    SVar1 = GetKeyState(0x10);
    EVar2 = (CONCAT22(extraout_var,SVar1) >> 0xf & 1U) + 3;
  }
  else if (param_2 == 0xd) {
    EVar2 = 1;
  }
  else {
    if (param_2 != 0x1b) {
      *param_4 = 0;
      return 0;
    }
    EVar2 = 0;
  }
  End(self,EVar2);
  return 0;
}

// ==========================================================================
// OnAutoCompleteItemActivate
// Address: 10075eb0   Size: 28 bytes
// Mangled: ?OnAutoCompleteItemActivate@InPlaceEdit@UIControls@@MAEJIIJAAH@Z
// ==========================================================================
/* protected: virtual long __thiscall UIControls_InPlaceEdit_OnAutoCompleteItemActivate(unsigned
   int,unsigned int,long,int &) */

long __thiscall
UIControls_InPlaceEdit_OnAutoCompleteItemActivate
          (InPlaceEdit *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  bool bVar1;
  
  bVar1 = *(int *)((int)&self->field_0x50 + 4) != 0;
  if (!bVar1) {
    *param_4 = 0;
  }
  return (uint)bVar1;
}

// ==========================================================================
// BeginInternal
// Address: 10075ed2   Size: 648 bytes
// Mangled: ?BeginInternal@InPlaceEdit@UIControls@@AAE_NPAUHWND__@@PAUIInPlaceEditNotify@2@PBXPAUIInPlaceEditNotifyChange@2@2PBGKABUtagRECT@@4PAUHFONT__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: bool __thiscall UIControls_InPlaceEdit_BeginInternal(struct HWND__ *,struct
   IInPlaceEditNotify *,void const *,struct IInPlaceEditNotifyChange *,void
   const *,unsigned short const *,unsigned long,struct tagRECT const &,unsigned short const *,struct
   HFONT__ *) */

bool __thiscall
UIControls_InPlaceEdit_BeginInternal
          (InPlaceEdit *self,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          tagRECT *param_8,ushort *param_9,HFONT__ *param_10)

{
  undefined1 *puVar1;
  code *pcVar2;
  ItemData *pIVar3;
  BOOL BVar4;
  HWND pHVar5;
  HWND pHVar6;
  int iVar7;
  uint uVar8;
  uint in_stack_ffffffa4;
  tagRECT local_34;
  tagRECT local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x10075ede;
  local_24.left = IsWindow(*(HWND *)&self->field_0x4);
  if (((((local_24.left == 0) && (param_6 != (ushort *)0x0)) && (param_10 != (HFONT__ *)0x0)) &&
      ((local_24.top = local_24.left, local_24.right = local_24.left,
       local_24.bottom = local_24.left, BVar4 = GetClientRect(param_1,&local_24), BVar4 != 0 &&
       (InflateRect(&local_24,-10,-6), local_24.left < local_24.right)))) &&
     (local_24.top < local_24.bottom)) {
    local_34.left = param_8->left;
    local_34.top = param_8->top;
    local_34.right = param_8->right;
    local_34.bottom = param_8->bottom;
    BVar4 = IntersectRect(&local_34,param_8,&local_24);
    if (BVar4 != 0) {
      pHVar5 = _IsolationAwareCreateWindowExW_48
                         (0,L"Static",(LPCWSTR)param_9,0x4000000b,0,0,0,0,param_1,(HMENU)0x0,
                          (HINSTANCE)0x0);
      local_8 = 0;
      pHVar6 = _IsolationAwareCreateWindowExW_48
                         (0,L"Edit",L"",0x44801184,0,0,0,0,param_1,(HMENU)0x0,(HINSTANCE)0x0);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      if ((pHVar6 == (HWND)0x0) ||
         (iVar7 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow
                            ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *)self,
                             pHVar6), iVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffb);
      }
      puVar1 = (undefined1 *)((int)&self->field_0xa0 + 4);
      *(InPlaceEdit **)&self->field_0xa8 = self;
      _IsolationAwareSetWindowSubclass_16(param_1,puVar1,puVar1);
      UIBase_AutoDestroyWindow_Destroy((AutoDestroyWindow *)&self->field_0xa0);
      *(HWND *)&self->field_0xa0 = pHVar5;
      SendMessageW(*(HWND *)&self->field_0x4,0xd3,3,0);
      *(undefined4 *)&self->field_0x38 = 0x104;
      *(LONG *)((int)&self->field_0x20 + 4) = local_34.left;
      *(LONG *)&self->field_0x28 = local_34.top;
      *(LONG *)((int)&self->field_0x28 + 4) = local_34.right;
      *(LONG *)&self->field_0x30 = local_34.bottom;
      SetWindowTextW(*(HWND *)&self->field_0x4,(LPCWSTR)param_6);
      SendMessageW(*(HWND *)&self->field_0x4,0xb1,0,-1);
      SetPos(self,param_6);
      SetFocus(*(HWND *)&self->field_0x4);
      SendMessageW(*(HWND *)&self->field_0x4,0xb7,0,0);
      *(undefined1 *)((int)&self->field_0x30 + 4) = 0;
      uVar8 = SendMessageW(*(HWND *)&self->field_0x4,0xd9,1,0);
      SendMessageW(*(HWND *)&self->field_0x4,0xd8,1,uVar8 | 4);
      if (param_2 != (IInPlaceEditNotify *)0x0) {
        pcVar2 = (code *)**(undefined4 **)param_2;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,in_stack_ffffffa4);
        (*pcVar2)();
      }
      pIVar3 = *(ItemData **)&self->field_0x80;
      if (pIVar3 != (ItemData *)0x0) {
        pcVar2 = *(code **)(*(int *)pIVar3 + 4);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,in_stack_ffffffa4);
        (*pcVar2)();
      }
      *(IInPlaceEditNotify **)&self->field_0x80 = param_2;
      if (param_4 != (IInPlaceEditNotifyChange *)0x0) {
        pcVar2 = (code *)**(undefined4 **)param_4;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_4,in_stack_ffffffa4);
        (*pcVar2)();
      }
      pIVar3 = *(ItemData **)((int)&self->field_0x80 + 4);
      if (pIVar3 != (ItemData *)0x0) {
        pcVar2 = *(code **)(*(int *)pIVar3 + 4);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,in_stack_ffffffa4);
        (*pcVar2)();
      }
      *(IInPlaceEditNotifyChange **)((int)&self->field_0x80 + 4) = param_4;
      *(undefined4 *)((int)&self->field_0x88 + 4) = 0;
      *(void **)&self->field_0x88 = param_3;
      BVar4 = IsWindow((HWND)0x0);
      if (BVar4 != 0) {
        DestroyWindow((HWND)0x0);
      }
      BVar4 = IsWindow((HWND)0x0);
      if (BVar4 != 0) {
        DestroyWindow((HWND)0x0);
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// InPlaceEdit__SetPos
// Address: 10076160   Size: 694 bytes
// Mangled: ?SetPos@InPlaceEdit@UIControls@@QAEXPBG@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100763fb) */
/* public: void __thiscall UIControls_InPlaceEdit_SetPos(unsigned short const *) */

void __thiscall UIControls_InPlaceEdit_SetPos(InPlaceEdit *self,ushort *param_1)

{
  WCHAR WVar1;
  HDC pHVar2;
  HGDIOBJ h;
  uint uVar3;
  int iVar4;
  BOOL BVar5;
  InPlaceEdit *pIVar6;
  InPlaceEdit *pIVar7;
  LPCWSTR pWVar8;
  int cchText;
  undefined1 auStack_5c [4];
  HDC local_58;
  UINT local_54;
  int local_50;
  LPCWSTR local_4c;
  wchar_t local_48 [2];
  HWND local_44;
  HGDIOBJ local_40;
  tagRECT local_3c;
  tagRECT local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_5c;
  local_4c = (LPCWSTR)param_1;
  local_3c.left = *(int *)((int)&self->field_0x20 + 4);
  local_3c.top = *(LONG *)&self->field_0x28;
  local_3c.right = *(int *)((int)&self->field_0x28 + 4);
  local_3c.bottom = *(LONG *)&self->field_0x30;
  local_50 = 0;
  if ((*(uint *)&self->field_0x38 & 0x300) != 0x100) {
    pHVar2 = GetDC(*(HWND *)&self->field_0x4);
    local_58 = pHVar2;
    if (pHVar2 != (HDC)0x0) {
      h = (HGDIOBJ)SendMessageW(*(HWND *)&self->field_0x4,0x31,0,0);
      if (h == (HGDIOBJ)0x0) {
        local_40 = (HGDIOBJ)0x0;
      }
      else {
        local_40 = SelectObject(pHVar2,h);
      }
      pHVar2 = local_58;
      local_48[0] = L' ';
      local_48[1] = L'\0';
      if ((local_4c == (LPCWSTR)0x0) || (*local_4c == L'\0')) {
        local_4c = local_48;
      }
      if ((*(uint *)&self->field_0x38 & 0x10) == 0) {
        local_54 = 0x2c20;
      }
      else {
        uVar3 = *(uint *)&self->field_0x38 & 3;
        local_54 = 0x2c10;
        if (uVar3 != 0) {
          if (uVar3 == 1) {
            local_54 = 0x2c11;
          }
          else if (uVar3 == 2) {
            local_54 = 0x2c12;
          }
        }
      }
      local_2c.left = local_3c.left;
      local_2c.top = local_3c.top;
      local_2c.right = local_3c.right;
      local_2c.bottom = local_3c.bottom;
      pWVar8 = local_4c;
      do {
        WVar1 = *pWVar8;
        pWVar8 = pWVar8 + 1;
      } while (WVar1 != (WCHAR)local_50);
      cchText = (int)pWVar8 - (int)(local_4c + 1) >> 1;
      iVar4 = DrawTextW(local_58,local_4c,cchText,&local_2c,local_54);
      if (iVar4 != 0) {
        local_50 = local_2c.bottom - local_2c.top;
        pIVar6 = (InPlaceEdit *)(local_2c.right - local_2c.left);
        pIVar7 = (InPlaceEdit *)(local_3c.right - local_3c.left);
        if (((*(uint *)&self->field_0x38 & 0x300) != 0x200) && ((int)pIVar6 < (int)pIVar7)) {
          pIVar7 = pIVar6;
        }
        local_44 = (HWND)local_50;
        if ((*(uint *)&self->field_0x38 & 0x10) != 0) {
          SetPos_CalculateHeightForMultiLine
                    (pIVar6,local_54,&local_3c,local_58,(ushort *)local_4c,cchText,&local_2c,
                     &local_50);
        }
        iVar4 = local_50;
        pIVar6 = (InPlaceEdit *)0x19;
        if (0x19 < (int)pIVar7) {
          pIVar6 = pIVar7;
        }
        SetPos_HorizontalAlign(self,(int)pIVar6,&local_3c);
        SetPos_VerticalAlign(self,iVar4,&local_3c);
        pHVar2 = local_58;
      }
      if (local_40 != (HGDIOBJ)0x0) {
        SelectObject(pHVar2,local_40);
      }
      ReleaseDC(*(HWND *)&self->field_0x4,pHVar2);
    }
  }
  local_58 = BeginDeferWindowPos(2);
  iVar4 = local_3c.bottom - local_3c.top;
  local_48[0] = (wchar_t)(local_3c.right - local_3c.left);
  UIBase_DeferWindowPos_DeferWndPos
            ((DeferWindowPos_t *)&local_58,*(HWND__ **)&self->field_0x4,(HWND__ *)0x0,
             local_3c.left + -5,local_3c.top + -3,(int)local_48 + 10,iVar4 + 6,0x200);
  local_44 = *(HWND *)&self->field_0xa0;
  BVar5 = IsWindow(local_44);
  pHVar2 = local_58;
  if (BVar5 != 0) {
    if (local_58 == (HDWP)0x0) goto LAB_100763a7;
    pHVar2 = DeferWindowPos(local_58,local_44,(HWND)0x0,0,0,0,0,0x213);
  }
  if (pHVar2 != (HDWP)0x0) {
    EndDeferWindowPos(pHVar2);
  }
LAB_100763a7:
  uVar3 = GetWindowLongW(*(HWND *)&self->field_0x4,-0x10);
  if ((uVar3 & 0x10000000) == 0) {
    ShowWindow(*(HWND *)&self->field_0x4,5);
  }
  local_1c = 3;
  local_18 = 3;
  local_14 = (int)local_48 + 9;
  local_10 = iVar4 + 3;
  SendMessageW(*(HWND *)&self->field_0x4,0xb4,0,(LPARAM)&local_1c);
  __security_check_cookie(local_c ^ (uint)auStack_5c);
  return;
}

// ==========================================================================
// SetPos_CalculateHeightForMultiLine
// Address: 1007641c   Size: 268 bytes
// Mangled: ?SetPos_CalculateHeightForMultiLine@InPlaceEdit@UIControls@@AAEXKABUtagRECT@@PAUHDC__@@PBGH0PAH@Z
// ==========================================================================
/* private: void __thiscall UIControls_InPlaceEdit_SetPos_CalculateHeightForMultiLine(unsigned
   long,struct tagRECT const &,struct HDC__ *,unsigned short const *,int,struct tagRECT const &,int
   *) */

void __thiscall
UIControls_InPlaceEdit_SetPos_CalculateHeightForMultiLine
          (InPlaceEdit *self,ulong param_1,tagRECT *param_2,HDC__ *param_3,ushort *param_4,
          int param_5,tagRECT *param_6,int *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  undefined1 auVar6 [12];
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_1c.left = param_2->left;
  local_1c.top = param_2->top;
  local_1c.right = param_2->right;
  local_1c.bottom = param_2->bottom;
  iVar3 = param_2->bottom - param_2->top;
  iVar2 = DrawTextW(param_3,(LPCWSTR)param_4,param_5,&local_1c,param_1 | 0x20);
  if (iVar2 != 0) {
    iVar2 = local_1c.bottom - local_1c.top;
    fVar4 = (float10)floor();
    fVar5 = (float10)ceil();
  memcpy(&auVar6, &(ZEXT812(0x3f800000)), sizeof(auVar6));
  fVar1 = (float)fVar4;
    if ((float)fVar5 <= (float)fVar4) {
      fVar1 = (float)fVar5;
    }
    if (GhidraSub(&(auVar6), 0, 4) <= fVar1) {
      GhidraSub(&(auVar6), 4, 8) = GhidraSub(&(auVar6), 4, 8);
      GhidraSub(&(auVar6), 0, 4) = fVar1;
    }
    *param_7 = (int)GhidraSub(&(auVar6), 0, 4) * iVar2 + (int)(GhidraSub(&(auVar6), 0, 4) - 1.0) * 4;
  }
  if (*param_7 < iVar3) {
    iVar3 = *param_7;
  }
  *param_7 = iVar3;
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// SetPos_HorizontalAlign
// Address: 1007652e   Size: 82 bytes
// Mangled: ?SetPos_HorizontalAlign@InPlaceEdit@UIControls@@AAEXHPAUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall UIControls_InPlaceEdit_SetPos_HorizontalAlign(int,struct tagRECT *) */

void __thiscall__UIControls_InPlaceEdit_SetPos_HorizontalAlign(InPlaceEdit *self,int param_1,tagRECT *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&self->field_0x38 & 3;
  if (uVar1 == 0) {
    param_2->right = param_2->left + param_1;
  }
  else if (uVar1 == 1) {
    iVar2 = ((param_2->left - param_1) + param_2->right) / 2;
    param_2->left = iVar2;
    param_2->right = iVar2 + param_1;
  }
  else if (uVar1 == 2) {
    param_2->left = param_2->right - param_1;
  }
  return;
}

// ==========================================================================
// SetPos_VerticalAlign
// Address: 10076586   Size: 83 bytes
// Mangled: ?SetPos_VerticalAlign@InPlaceEdit@UIControls@@AAEXHPAUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall UIControls_InPlaceEdit_SetPos_VerticalAlign(int,struct tagRECT *) */

void __thiscall__UIControls_InPlaceEdit_SetPos_VerticalAlign(InPlaceEdit *self,int param_1,tagRECT *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&self->field_0x38 & 0xc;
  if (uVar1 == 0) {
    param_2->bottom = param_2->top + param_1;
  }
  else if (uVar1 == 4) {
    iVar2 = ((param_2->bottom - param_1) + param_2->top) / 2;
    param_2->top = iVar2;
    param_2->bottom = iVar2 + param_1;
  }
  else if (uVar1 == 8) {
    param_2->top = param_2->bottom - param_1;
  }
  return;
}

// ==========================================================================
// InPlaceEdit__NotifyInPlaceEditChange
// Address: 100765df   Size: 106 bytes
// Mangled: ?NotifyInPlaceEditChange@InPlaceEdit@UIControls@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall UIControls_InPlaceEdit_NotifyInPlaceEditChange(unsigned short const *)
    */

void __thiscall UIControls_InPlaceEdit_NotifyInPlaceEditChange(InPlaceEdit *self,ushort *param_1)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094af8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar2 = *(ItemData **)((int)&self->field_0x80 + 4);
  if ((pIVar2 != (ItemData *)0x0) && (param_1 != (ushort *)0x0)) {
    local_8 = 0;
    uVar3 = *(uint *)((int)&self->field_0x88 + 4);
    pcVar1 = *(code **)(*(int *)pIVar2 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,uVar3);
    (*pcVar1)(pIVar2,uVar3,param_1);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ClearMembers
// Address: 1007665a   Size: 339 bytes
// Mangled: ?ClearMembers@InPlaceEdit@UIControls@@AAEXXZ
// ==========================================================================
/* private: void __thiscall UIControls_InPlaceEdit_ClearMembers(void) */

void __thiscall UIControls_InPlaceEdit_ClearMembers(InPlaceEdit *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  BOOL BVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  pIVar1 = *(ItemData **)((int)&self->field_0x98 + 4);
  *(undefined1 *)((int)&self->field_0x30 + 4) = 1;
  *(undefined4 *)&self->field_0x38 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    if (*(uint *)&self->field_0x98 != 0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 0x24);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,*(uint *)&self->field_0x98);
      (*pcVar2)();
      *(undefined4 *)&self->field_0x98 = 0;
    }
    local_8 = 0;
    pIVar1 = *(ItemData **)((int)&self->field_0x98 + 4);
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 8);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar4);
      (*pcVar2)();
      *(undefined4 *)((int)&self->field_0x98 + 4) = 0;
    }
  }
  local_8 = 0xffffffff;
  if ((*(int *)((int)&self->field_0x38 + 4) != 0) &&
     (BVar5 = DeleteObject(*(HGDIOBJ *)((int)&self->field_0x38 + 4)), BVar5 != 0)) {
    *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  }
  ATL__CSimpleStringT_unsigned_short_0__SetString
            ((CSimpleStringT_unsigned_short_0 *)((int)&self->field_0x78 + 4),(ushort *)L"",0);
  ATL__CSimpleStringT_unsigned_short_0__Empty
            ((CSimpleStringT_unsigned_short_0 *)&self->field_0x40);
  if ((*(int *)&self->field_0x48 != 0) && (BVar5 = IsWindow(*(HWND *)&self->field_0x48), BVar5 != 0)
     ) {
    DestroyWindow(*(HWND *)&self->field_0x48);
  }
  iVar3 = *(int *)((int)&self->field_0x48 + 4);
  *(undefined4 *)&self->field_0x48 = 0;
  if ((iVar3 != 0) && (BVar5 = IsWindow(*(HWND *)((int)&self->field_0x48 + 4)), BVar5 != 0)) {
    DestroyWindow(*(HWND *)((int)&self->field_0x48 + 4));
  }
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  pIVar1 = *(ItemData **)&self->field_0x80;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar4);
    (*pcVar2)();
    *(undefined4 *)&self->field_0x80 = 0;
  }
  pIVar1 = *(ItemData **)((int)&self->field_0x80 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar4);
    (*pcVar2)();
    *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  }
  *(undefined4 *)&self->field_0x88 = 0;
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// DisplayIllegalCharacterWarning
// Address: 100767b8   Size: 182 bytes
// Mangled: ?DisplayIllegalCharacterWarning@InPlaceEdit@UIControls@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIControls_InPlaceEdit_DisplayIllegalCharacterWarning(void) */

void __thiscall UIControls_InPlaceEdit_DisplayIllegalCharacterWarning(InPlaceEdit *self)

{
  HWND__ *hWnd;
  ushort *unaff_ESI;
  uint unaff_EDI;
  undefined1 uVar1;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_1c;
  MessageBeep(0xffffffff);
  if (*(int *)&self->field_0x48 == 0) {
    hWnd = UIBase_CreateTooltip((HWND__ *)0x120,0,0xffffffff,unaff_EDI,unaff_ESI);
    *(HWND__ **)&self->field_0x48 = hWnd;
    SendMessageW(hWnd,0x418,0,400);
  }
  uVar1 = SUB41(unaff_ESI,0);
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  GetWindowRect(*(HWND *)&self->field_0x4,&local_1c);
  SendMessageW(*(HWND *)&self->field_0x48,0x412,0,
               (local_1c.right + local_1c.left) / 2 & 0xffffU | local_1c.bottom << 0x10);
  UIBase_TrackActivate((HWND__ *)0x0,(HWND__ *)0x1,unaff_EDI,(bool)uVar1);
  __security_check_cookie(local_c ^ (uint)&local_1c);
  return;
}

