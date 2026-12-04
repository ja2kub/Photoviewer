// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::InPlaceEdit
#include "../types.h"

// ==========================================================================
// UIControls::InPlaceEdit::ProcessWindowMessage
// Address: 1004d280   Size: 510 bytes
// Mangled: ?ProcessWindowMessage@InPlaceEdit@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual int __thiscall UIControls::InPlaceEdit::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls::InPlaceEdit::ProcessWindowMessage
          (InPlaceEdit *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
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
    lVar2 = OnChar(this,uVar5,param_3,uVar5,local_14);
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
      lVar2 = OnKeyDown(this,0x807a,param_3,0x807a,local_14);
      goto LAB_1004d308;
    }
    if (param_2 == 8) {
      local_14[0] = 1;
      if ((param_3 == 0) || (BVar3 = IsChild(*(HWND *)&this->field_0x4,(HWND)param_3), BVar3 == 0))
      {
        End(this,2);
      }
      *param_5 = 0;
      goto LAB_1004d33f;
    }
    if (param_2 == 2) {
      local_8 = 0;
      UIBase::AutoDestroyWindow::Destroy((AutoDestroyWindow *)&this->field_0xa0);
      InPlaceEditParentSubclasser::Detach
                ((InPlaceEditParentSubclasser *)((int)&this->field_0xa0 + 4));
      if (*(int *)((int)&this->field_0x58 + 4) != 0) {
        ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::UnsubclassWindow
                  ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                   &this->field_0x58,1);
      }
      UIControlsPrivate::EndIMEComposition(in_stack_ffffffdc,(bool)in_stack_ffffffe0);
      End(this,0);
      *param_5 = 0;
    }
    else if (param_2 == 0x319) {
      local_14[0] = 1;
      hWnd = GetParent(*(HWND *)&this->field_0x4);
      PostMessageW(hWnd,0x319,param_3,param_4);
      *param_5 = 1;
      goto LAB_1004d33f;
    }
  }
  if (param_2 == *(uint *)((int)&this->field_0x50 + 4)) {
    local_14[0] = 1;
    pcVar1 = this->vftable->OnAutoCompleteItemActivate;
    piVar7 = local_14;
    uVar5 = param_2;
    uVar6 = param_3;
    lVar2 = param_4;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_2,param_3);
    lVar2 = (*pcVar1)(uVar5,uVar6,lVar2,piVar7);
    *param_5 = lVar2;
    if (local_14[0] != 0) {
      return 1;
    }
  }
  if (param_2 == 0x113) {
    local_14[0] = 1;
    if (param_3 == 1) {
      KillTimer(*(HWND *)&this->field_0x4,1);
      if (*(int *)((int)&this->field_0x48 + 4) != 0) {
        UIBase::TrackActivate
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
  if (*(int *)param_4 == *(int *)&this->field_0x48) {
    uVar4 = *(undefined4 *)&this->field_0x40;
  }
  else {
    if (*(int *)param_4 != *(int *)((int)&this->field_0x48 + 4)) goto LAB_1004d46c;
    uVar4 = *(undefined4 *)((int)&this->field_0x40 + 4);
  }
  *(undefined4 *)(param_4 + 0xc) = uVar4;
LAB_1004d46c:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// UIControls::InPlaceEdit::InPlaceEdit
// Address: 10075734   Size: 262 bytes
// Mangled: ??0InPlaceEdit@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIControls::InPlaceEdit::InPlaceEdit(void) */

InPlaceEdit * __thiscall UIControls::InPlaceEdit::InPlaceEdit(InPlaceEdit *this)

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
  *(code **)&this->field_0x20 = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x4 = 0;
  *(undefined4 *)&this->field_0x14 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  this->vftable = (InPlaceEdit_vtbl *)&_vftable_;
  *(undefined1 *)((int)&this->field_0x30 + 4) = 1;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  Base::String::String((String *)&this->field_0x40);
  Base::String::String((String *)((int)&this->field_0x40 + 4));
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)(this->pad_0x60 + 0xc) = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  *(code **)&this->field_0x78 = pcVar1;
  *(undefined ***)&this->field_0x58 = &SpecialKeyGetter::_vftable_;
  Base::String::String((String *)((int)&this->field_0x78 + 4));
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined4 *)&this->field_0x88 = 0;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  Base::String::String((String *)((int)&this->field_0x90 + 4));
  *(undefined4 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined ***)((int)&this->field_0xa0 + 4) = &InPlaceEditParentSubclasser::_vftable_;
  *(undefined4 *)&this->field_0xa8 = 0;
  Base::String::String((String *)((int)&this->field_0xa8 + 4));
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  UVar2 = RegisterWindowMessageA("AC_ItemActivate");
  *(UINT *)((int)&this->field_0x50 + 4) = UVar2;
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// UIControls::InPlaceEdit::`vector_deleting_destructor'
// Address: 10075850   Size: 39 bytes
// Mangled: ??_EInPlaceEdit@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls::InPlaceEdit::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
UIControls::InPlaceEdit::_vector_deleting_destructor_(InPlaceEdit *this,uint param_1)

{
  ~InPlaceEdit(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xb0);
  }
  return this;
}

// ==========================================================================
// UIControls::InPlaceEdit::~InPlaceEdit
// Address: 1007590a   Size: 214 bytes
// Mangled: ??1InPlaceEdit@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls::InPlaceEdit::~InPlaceEdit(void) */

void __thiscall UIControls::InPlaceEdit::~InPlaceEdit(InPlaceEdit *this)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this->vftable = (InPlaceEdit_vtbl *)&_vftable_;
  BVar1 = IsWindow(*(HWND *)&this->field_0x4);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&this->field_0x4);
  }
  InPlaceEditParentSubclasser::~InPlaceEditParentSubclasser
            ((InPlaceEditParentSubclasser *)((int)&this->field_0xa0 + 4));
  UIBase::AutoDestroyWindow::Destroy((AutoDestroyWindow *)&this->field_0xa0);
  Base::PtrRef<PhotoAcquireAutoPlayHWEventHandler>::~PtrRef<PhotoAcquireAutoPlayHWEventHandler>
            ((PtrRef<PhotoAcquireAutoPlayHWEventHandler> *)((int)&this->field_0x98 + 4));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x90 + 4) + -0x10));
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)((int)&this->field_0x80 + 4));
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&this->field_0x80);
  SpecialKeyGetter::~SpecialKeyGetter((SpecialKeyGetter *)&this->field_0x58);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x50);
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x40 + 4) + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x40 + -0x10));
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)((int)&this->field_0x38 + 4));
  local_8 = 0;
  if (*(int *)&this->field_0x14 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x14);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls::InPlaceEdit::Begin
// Address: 100759eb   Size: 136 bytes
// Mangled: ?Begin@InPlaceEdit@UIControls@@QAE_NPAUHWND__@@PAUIInPlaceEditNotify@2@PBXPAUIInPlaceEditNotifyChange@2@2PBGK44KABUtagRECT@@4PAUHFONT__@@@Z
// ==========================================================================
/* public: bool __thiscall UIControls::InPlaceEdit::Begin(struct HWND__ *,struct
   UIControls::IInPlaceEditNotify *,void const *,struct UIControls::IInPlaceEditNotifyChange *,void
   const *,unsigned short const *,unsigned long,unsigned short const *,unsigned short const
   *,unsigned long,struct tagRECT const &,unsigned short const *,struct HFONT__ *) */

bool __thiscall
UIControls::InPlaceEdit::Begin
          (InPlaceEdit *this,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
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
  Base::String::operator=((String *)((int)&this->field_0x78 + 4),param_8);
  Base::String::operator=((String *)&this->field_0x40,param_9);
  BeginInternal(this,param_1,param_2,param_3,param_4,extraout_ECX,param_6,(ulong)extraout_ECX,
                param_11,param_12,param_13);
  SendMessageW(*(HWND *)&this->field_0x4,0xc5,0x9ff,0);
  uVar1 = FUN_10075a8c();
  return (bool)uVar1;
}

// ==========================================================================
// UIControls::InPlaceEdit::Begin
// Address: 10075aa9   Size: 81 bytes
// Mangled: ?Begin@InPlaceEdit@UIControls@@QAE_NPAUHWND__@@PAUIInPlaceEditNotify@2@PBXPAUIInPlaceEditNotifyChange@2@2PBGK44KABUtagRECT@@4ABVFont@Gdiplus@@@Z
// ==========================================================================
/* public: bool __thiscall UIControls::InPlaceEdit::Begin(struct HWND__ *,struct
   UIControls::IInPlaceEditNotify *,void const *,struct UIControls::IInPlaceEditNotifyChange *,void
   const *,unsigned short const *,unsigned long,unsigned short const *,unsigned short const
   *,unsigned long,struct tagRECT const &,unsigned short const *,class Gdiplus::Font const &) */

bool __thiscall
UIControls::InPlaceEdit::Begin
          (InPlaceEdit *this,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          ushort *param_8,ushort *param_9,ulong param_10,tagRECT *param_11,ushort *param_12,
          Font *param_13)

{
  bool bVar1;
  HFONT__ *pHVar2;
  CFontT<1> *pCVar3;
  void *extraout_ECX;
  Font *unaff_EDI;
  
  pHVar2 = GdipUtil::GetHFONTFromGdiplusFont(unaff_EDI);
  pCVar3 = WTL::CFontT<1>::operator=((CFontT<1> *)((int)&this->field_0x38 + 4),pHVar2);
  if (*(int *)pCVar3 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = Begin(this,param_1,param_2,param_3,param_4,extraout_ECX,param_6,(ulong)extraout_ECX,
                  param_8,param_9,(ulong)extraout_ECX,param_11,param_12,
                  *(HFONT__ **)((int)&this->field_0x38 + 4));
  }
  return bVar1;
}

// ==========================================================================
// UIControls::InPlaceEdit::BeginForPath
// Address: 10075b00   Size: 236 bytes
// Mangled: ?BeginForPath@InPlaceEdit@UIControls@@QAE_NPAUHWND__@@PAUIInPlaceEditNotify@2@PBXPAUIInPlaceEditNotifyChange@2@2PBGKABUtagRECT@@4ABVFont@Gdiplus@@@Z
// ==========================================================================
/* public: bool __thiscall UIControls::InPlaceEdit::BeginForPath(struct HWND__ *,struct
   UIControls::IInPlaceEditNotify *,void const *,struct UIControls::IInPlaceEditNotifyChange *,void
   const *,unsigned short const *,unsigned long,struct tagRECT const &,unsigned short const *,class
   Gdiplus::Font const &) */

bool __thiscall
UIControls::InPlaceEdit::BeginForPath
          (InPlaceEdit *this,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
          IInPlaceEditNotifyChange *param_4,void *param_5,ushort *param_6,ulong param_7,
          tagRECT *param_8,ushort *param_9,Font *param_10)

{
  bool bVar1;
  HFONT__ *pHVar2;
  CFontT<1> *pCVar3;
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
  pHVar2 = GdipUtil::GetHFONTFromGdiplusFont
                     ((Font *)(___security_cookie ^ (uint)(auStack_26 + 0x22)));
  pCVar3 = WTL::CFontT<1>::operator=((CFontT<1> *)((int)&this->field_0x38 + 4),pHVar2);
  if (*(int *)pCVar3 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = BeginInternal(this,param_1,param_2,param_3,(IInPlaceEditNotifyChange *)0x0,extraout_ECX,
                          param_6,(ulong)extraout_ECX,param_8,param_9,
                          *(HFONT__ **)((int)&this->field_0x38 + 4));
    if (bVar1) {
      local_18 = (IShellFolder *)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      lVar4 = SHGetDesktopFolder(&local_18);
      if ((lVar4 < 0) ||
         (lVar4 = SHLimitInputEdit(*(undefined4 *)&this->field_0x4,local_18), lVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar4);
      }
      LVar5 = SendMessageW(*(HWND *)&this->field_0x4,0xd5,0,0);
      if (0x104 < LVar5) {
        SendMessageW(*(HWND *)&this->field_0x4,0xc5,0x104,0);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
    }
  }
  ExceptionList = local_10;
  return bVar1;
}

// ==========================================================================
// UIControls::InPlaceEdit::End
// Address: 10075c21   Size: 100 bytes
// Mangled: ?End@InPlaceEdit@UIControls@@QAEXW4EEndInPlaceEditReason@2@@Z
// ==========================================================================
/* public: void __thiscall UIControls::InPlaceEdit::End(enum UIControls::EEndInPlaceEditReason) */

void __thiscall UIControls::InPlaceEdit::End(InPlaceEdit *this,EEndInPlaceEditReason param_1)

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
  if (*(char *)((int)&this->field_0x30 + 4) == '\0') {
    ExceptionList = &local_10;
    Base::String::String(local_18);
    local_8 = CONCAT31(local_8._1_3_,2);
    ATL::CWindow::GetWindowTextW
              ((CWindow *)&this->field_0x4,(CSimpleStringT<unsigned_short,0> *)local_18);
    FUN_10075c91((bool)unaff_DI);
    return;
  }
  return;
}

// ==========================================================================
// UIControls::InPlaceEdit::OnFinalMessage
// Address: 10075d50   Size: 166 bytes
// Mangled: ?OnFinalMessage@InPlaceEdit@UIControls@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __thiscall UIControls::InPlaceEdit::OnFinalMessage(struct HWND__ *) */

void __thiscall UIControls::InPlaceEdit::OnFinalMessage(InPlaceEdit *this,HWND__ *param_1)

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
  if (*(char *)((int)&this->field_0x30 + 4) != '\0') {
    pIVar3 = *(ItemData **)&this->field_0x80;
    local_1c = pIVar3;
    puVar2 = (undefined1 *)((int)register0x00000010 + -0x2c);
    if (pIVar3 != (ItemData *)0x0) {
      pcVar1 = (code *)**(undefined4 **)pIVar3;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,___security_cookie ^ (int)register0x00000010 - 4U);
      (*pcVar1)();
      puVar2 = local_14;
    }
    local_14 = puVar2;
    local_8 = 0;
    local_18 = *(uint *)&this->field_0x88;
    ClearMembers(this);
    if (pIVar3 != (ItemData *)0x0) {
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar6 = *(undefined4 *)&this->field_0x90;
      uVar5 = *(undefined4 *)((int)&this->field_0x90 + 4);
      pcVar1 = *(code **)(*(int *)pIVar3 + 8);
      uVar4 = local_18;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar3,local_18);
      (*pcVar1)(pIVar3,uVar4,uVar5,uVar6);
    }
    Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
              ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_1c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls::InPlaceEdit::OnChar
// Address: 10075e02   Size: 88 bytes
// Mangled: ?OnChar@InPlaceEdit@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls::InPlaceEdit::OnChar(unsigned int,unsigned int,long,int &) */

long __thiscall
UIControls::InPlaceEdit::OnChar
          (InPlaceEdit *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  uint unaff_ESI;
  InPlaceEdit *pIVar2;
  
  if ((ushort)param_2 != 0) {
    pIVar2 = this;
    iVar1 = ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::Find((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    *)((int)&this->field_0x78 + 4),(ushort)param_2,(int)this);
    if (iVar1 != -1) {
      DisplayIllegalCharacterWarning(this);
      return 0;
    }
    if (*(int *)&this->field_0x48 != 0) {
      UIBase::TrackActivate((HWND__ *)0x0,(HWND__ *)0x0,unaff_ESI,SUB41(pIVar2,0));
    }
  }
  if (param_1 == 0x102) {
    *param_4 = 0;
  }
  return 0;
}

// ==========================================================================
// UIControls::InPlaceEdit::OnKeyDown
// Address: 10075e60   Size: 74 bytes
// Mangled: ?OnKeyDown@InPlaceEdit@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls::InPlaceEdit::OnKeyDown(unsigned int,unsigned int,long,int &)
    */

long __thiscall
UIControls::InPlaceEdit::OnKeyDown
          (InPlaceEdit *this,uint param_1,uint param_2,long param_3,int *param_4)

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
  End(this,EVar2);
  return 0;
}

// ==========================================================================
// UIControls::InPlaceEdit::OnAutoCompleteItemActivate
// Address: 10075eb0   Size: 28 bytes
// Mangled: ?OnAutoCompleteItemActivate@InPlaceEdit@UIControls@@MAEJIIJAAH@Z
// ==========================================================================
/* protected: virtual long __thiscall UIControls::InPlaceEdit::OnAutoCompleteItemActivate(unsigned
   int,unsigned int,long,int &) */

long __thiscall
UIControls::InPlaceEdit::OnAutoCompleteItemActivate
          (InPlaceEdit *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  bool bVar1;
  
  bVar1 = *(int *)((int)&this->field_0x50 + 4) != 0;
  if (!bVar1) {
    *param_4 = 0;
  }
  return (uint)bVar1;
}

// ==========================================================================
// UIControls::InPlaceEdit::BeginInternal
// Address: 10075ed2   Size: 648 bytes
// Mangled: ?BeginInternal@InPlaceEdit@UIControls@@AAE_NPAUHWND__@@PAUIInPlaceEditNotify@2@PBXPAUIInPlaceEditNotifyChange@2@2PBGKABUtagRECT@@4PAUHFONT__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: bool __thiscall UIControls::InPlaceEdit::BeginInternal(struct HWND__ *,struct
   UIControls::IInPlaceEditNotify *,void const *,struct UIControls::IInPlaceEditNotifyChange *,void
   const *,unsigned short const *,unsigned long,struct tagRECT const &,unsigned short const *,struct
   HFONT__ *) */

bool __thiscall
UIControls::InPlaceEdit::BeginInternal
          (InPlaceEdit *this,HWND__ *param_1,IInPlaceEditNotify *param_2,void *param_3,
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
  local_24.left = IsWindow(*(HWND *)&this->field_0x4);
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
      local_8 = CONCAT31(local_8._1_3_,1);
      if ((pHVar6 == (HWND)0x0) ||
         (iVar7 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
                            ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)this,
                             pHVar6), iVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffb);
      }
      puVar1 = (undefined1 *)((int)&this->field_0xa0 + 4);
      *(InPlaceEdit **)&this->field_0xa8 = this;
      _IsolationAwareSetWindowSubclass_16(param_1,puVar1,puVar1);
      UIBase::AutoDestroyWindow::Destroy((AutoDestroyWindow *)&this->field_0xa0);
      *(HWND *)&this->field_0xa0 = pHVar5;
      SendMessageW(*(HWND *)&this->field_0x4,0xd3,3,0);
      *(undefined4 *)&this->field_0x38 = 0x104;
      *(LONG *)((int)&this->field_0x20 + 4) = local_34.left;
      *(LONG *)&this->field_0x28 = local_34.top;
      *(LONG *)((int)&this->field_0x28 + 4) = local_34.right;
      *(LONG *)&this->field_0x30 = local_34.bottom;
      SetWindowTextW(*(HWND *)&this->field_0x4,(LPCWSTR)param_6);
      SendMessageW(*(HWND *)&this->field_0x4,0xb1,0,-1);
      SetPos(this,param_6);
      SetFocus(*(HWND *)&this->field_0x4);
      SendMessageW(*(HWND *)&this->field_0x4,0xb7,0,0);
      *(undefined1 *)((int)&this->field_0x30 + 4) = 0;
      uVar8 = SendMessageW(*(HWND *)&this->field_0x4,0xd9,1,0);
      SendMessageW(*(HWND *)&this->field_0x4,0xd8,1,uVar8 | 4);
      if (param_2 != (IInPlaceEditNotify *)0x0) {
        pcVar2 = (code *)**(undefined4 **)param_2;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)param_2,in_stack_ffffffa4);
        (*pcVar2)();
      }
      pIVar3 = *(ItemData **)&this->field_0x80;
      if (pIVar3 != (ItemData *)0x0) {
        pcVar2 = *(code **)(*(int *)pIVar3 + 4);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar3,in_stack_ffffffa4);
        (*pcVar2)();
      }
      *(IInPlaceEditNotify **)&this->field_0x80 = param_2;
      if (param_4 != (IInPlaceEditNotifyChange *)0x0) {
        pcVar2 = (code *)**(undefined4 **)param_4;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)param_4,in_stack_ffffffa4);
        (*pcVar2)();
      }
      pIVar3 = *(ItemData **)((int)&this->field_0x80 + 4);
      if (pIVar3 != (ItemData *)0x0) {
        pcVar2 = *(code **)(*(int *)pIVar3 + 4);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar3,in_stack_ffffffa4);
        (*pcVar2)();
      }
      *(IInPlaceEditNotifyChange **)((int)&this->field_0x80 + 4) = param_4;
      *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
      *(void **)&this->field_0x88 = param_3;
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
// UIControls::InPlaceEdit::SetPos
// Address: 10076160   Size: 694 bytes
// Mangled: ?SetPos@InPlaceEdit@UIControls@@QAEXPBG@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100763fb) */
/* public: void __thiscall UIControls::InPlaceEdit::SetPos(unsigned short const *) */

void __thiscall UIControls::InPlaceEdit::SetPos(InPlaceEdit *this,ushort *param_1)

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
  local_3c.left = *(int *)((int)&this->field_0x20 + 4);
  local_3c.top = *(LONG *)&this->field_0x28;
  local_3c.right = *(int *)((int)&this->field_0x28 + 4);
  local_3c.bottom = *(LONG *)&this->field_0x30;
  local_50 = 0;
  if ((*(uint *)&this->field_0x38 & 0x300) != 0x100) {
    pHVar2 = GetDC(*(HWND *)&this->field_0x4);
    local_58 = pHVar2;
    if (pHVar2 != (HDC)0x0) {
      h = (HGDIOBJ)SendMessageW(*(HWND *)&this->field_0x4,0x31,0,0);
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
      if ((*(uint *)&this->field_0x38 & 0x10) == 0) {
        local_54 = 0x2c20;
      }
      else {
        uVar3 = *(uint *)&this->field_0x38 & 3;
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
        if (((*(uint *)&this->field_0x38 & 0x300) != 0x200) && ((int)pIVar6 < (int)pIVar7)) {
          pIVar7 = pIVar6;
        }
        local_44 = (HWND)local_50;
        if ((*(uint *)&this->field_0x38 & 0x10) != 0) {
          SetPos_CalculateHeightForMultiLine
                    (pIVar6,local_54,&local_3c,local_58,(ushort *)local_4c,cchText,&local_2c,
                     &local_50);
        }
        iVar4 = local_50;
        pIVar6 = (InPlaceEdit *)0x19;
        if (0x19 < (int)pIVar7) {
          pIVar6 = pIVar7;
        }
        SetPos_HorizontalAlign(this,(int)pIVar6,&local_3c);
        SetPos_VerticalAlign(this,iVar4,&local_3c);
        pHVar2 = local_58;
      }
      if (local_40 != (HGDIOBJ)0x0) {
        SelectObject(pHVar2,local_40);
      }
      ReleaseDC(*(HWND *)&this->field_0x4,pHVar2);
    }
  }
  local_58 = BeginDeferWindowPos(2);
  iVar4 = local_3c.bottom - local_3c.top;
  local_48 = (wchar_t  [2])(local_3c.right - local_3c.left);
  UIBase::DeferWindowPos::DeferWndPos
            ((DeferWindowPos *)&local_58,*(HWND__ **)&this->field_0x4,(HWND__ *)0x0,
             local_3c.left + -5,local_3c.top + -3,(int)local_48 + 10,iVar4 + 6,0x200);
  local_44 = *(HWND *)&this->field_0xa0;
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
  uVar3 = GetWindowLongW(*(HWND *)&this->field_0x4,-0x10);
  if ((uVar3 & 0x10000000) == 0) {
    ShowWindow(*(HWND *)&this->field_0x4,5);
  }
  local_1c = 3;
  local_18 = 3;
  local_14 = (int)local_48 + 9;
  local_10 = iVar4 + 3;
  SendMessageW(*(HWND *)&this->field_0x4,0xb4,0,(LPARAM)&local_1c);
  __security_check_cookie(local_c ^ (uint)auStack_5c);
  return;
}

// ==========================================================================
// UIControls::InPlaceEdit::SetPos_CalculateHeightForMultiLine
// Address: 1007641c   Size: 268 bytes
// Mangled: ?SetPos_CalculateHeightForMultiLine@InPlaceEdit@UIControls@@AAEXKABUtagRECT@@PAUHDC__@@PBGH0PAH@Z
// ==========================================================================
/* private: void __thiscall UIControls::InPlaceEdit::SetPos_CalculateHeightForMultiLine(unsigned
   long,struct tagRECT const &,struct HDC__ *,unsigned short const *,int,struct tagRECT const &,int
   *) */

void __thiscall
UIControls::InPlaceEdit::SetPos_CalculateHeightForMultiLine
          (InPlaceEdit *this,ulong param_1,tagRECT *param_2,HDC__ *param_3,ushort *param_4,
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
    auVar6 = ZEXT812(0x3f800000);
    fVar1 = (float)fVar4;
    if ((float)fVar5 <= (float)fVar4) {
      fVar1 = (float)fVar5;
    }
    if (auVar6._0_4_ <= fVar1) {
      auVar6._4_8_ = auVar6._4_8_;
      auVar6._0_4_ = fVar1;
    }
    *param_7 = (int)auVar6._0_4_ * iVar2 + (int)(auVar6._0_4_ - 1.0) * 4;
  }
  if (*param_7 < iVar3) {
    iVar3 = *param_7;
  }
  *param_7 = iVar3;
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// UIControls::InPlaceEdit::SetPos_HorizontalAlign
// Address: 1007652e   Size: 82 bytes
// Mangled: ?SetPos_HorizontalAlign@InPlaceEdit@UIControls@@AAEXHPAUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall UIControls::InPlaceEdit::SetPos_HorizontalAlign(int,struct tagRECT *) */

void __thiscall
UIControls::InPlaceEdit::SetPos_HorizontalAlign(InPlaceEdit *this,int param_1,tagRECT *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&this->field_0x38 & 3;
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
// UIControls::InPlaceEdit::SetPos_VerticalAlign
// Address: 10076586   Size: 83 bytes
// Mangled: ?SetPos_VerticalAlign@InPlaceEdit@UIControls@@AAEXHPAUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall UIControls::InPlaceEdit::SetPos_VerticalAlign(int,struct tagRECT *) */

void __thiscall
UIControls::InPlaceEdit::SetPos_VerticalAlign(InPlaceEdit *this,int param_1,tagRECT *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&this->field_0x38 & 0xc;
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
// UIControls::InPlaceEdit::NotifyInPlaceEditChange
// Address: 100765df   Size: 106 bytes
// Mangled: ?NotifyInPlaceEditChange@InPlaceEdit@UIControls@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall UIControls::InPlaceEdit::NotifyInPlaceEditChange(unsigned short const *)
    */

void __thiscall UIControls::InPlaceEdit::NotifyInPlaceEditChange(InPlaceEdit *this,ushort *param_1)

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
  pIVar2 = *(ItemData **)((int)&this->field_0x80 + 4);
  if ((pIVar2 != (ItemData *)0x0) && (param_1 != (ushort *)0x0)) {
    local_8 = 0;
    uVar3 = *(uint *)((int)&this->field_0x88 + 4);
    pcVar1 = *(code **)(*(int *)pIVar2 + 8);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,uVar3);
    (*pcVar1)(pIVar2,uVar3,param_1);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls::InPlaceEdit::ClearMembers
// Address: 1007665a   Size: 339 bytes
// Mangled: ?ClearMembers@InPlaceEdit@UIControls@@AAEXXZ
// ==========================================================================
/* private: void __thiscall UIControls::InPlaceEdit::ClearMembers(void) */

void __thiscall UIControls::InPlaceEdit::ClearMembers(InPlaceEdit *this)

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
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  pIVar1 = *(ItemData **)((int)&this->field_0x98 + 4);
  *(undefined1 *)((int)&this->field_0x30 + 4) = 1;
  *(undefined4 *)&this->field_0x38 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    if (*(uint *)&this->field_0x98 != 0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 0x24);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar1,*(uint *)&this->field_0x98);
      (*pcVar2)();
      *(undefined4 *)&this->field_0x98 = 0;
    }
    local_8 = 0;
    pIVar1 = *(ItemData **)((int)&this->field_0x98 + 4);
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 8);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar1,uVar4);
      (*pcVar2)();
      *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
    }
  }
  local_8 = 0xffffffff;
  if ((*(int *)((int)&this->field_0x38 + 4) != 0) &&
     (BVar5 = DeleteObject(*(HGDIOBJ *)((int)&this->field_0x38 + 4)), BVar5 != 0)) {
    *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  }
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)((int)&this->field_0x78 + 4),(ushort *)L"",0);
  ATL::CSimpleStringT<unsigned_short,0>::Empty
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x40);
  if ((*(int *)&this->field_0x48 != 0) && (BVar5 = IsWindow(*(HWND *)&this->field_0x48), BVar5 != 0)
     ) {
    DestroyWindow(*(HWND *)&this->field_0x48);
  }
  iVar3 = *(int *)((int)&this->field_0x48 + 4);
  *(undefined4 *)&this->field_0x48 = 0;
  if ((iVar3 != 0) && (BVar5 = IsWindow(*(HWND *)((int)&this->field_0x48 + 4)), BVar5 != 0)) {
    DestroyWindow(*(HWND *)((int)&this->field_0x48 + 4));
  }
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  pIVar1 = *(ItemData **)&this->field_0x80;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,uVar4);
    (*pcVar2)();
    *(undefined4 *)&this->field_0x80 = 0;
  }
  pIVar1 = *(ItemData **)((int)&this->field_0x80 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,uVar4);
    (*pcVar2)();
    *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  }
  *(undefined4 *)&this->field_0x88 = 0;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls::InPlaceEdit::DisplayIllegalCharacterWarning
// Address: 100767b8   Size: 182 bytes
// Mangled: ?DisplayIllegalCharacterWarning@InPlaceEdit@UIControls@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIControls::InPlaceEdit::DisplayIllegalCharacterWarning(void) */

void __thiscall UIControls::InPlaceEdit::DisplayIllegalCharacterWarning(InPlaceEdit *this)

{
  HWND__ *hWnd;
  ushort *unaff_ESI;
  uint unaff_EDI;
  undefined1 uVar1;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_1c;
  MessageBeep(0xffffffff);
  if (*(int *)&this->field_0x48 == 0) {
    hWnd = UIBase::CreateTooltip((HWND__ *)0x120,0,0xffffffff,unaff_EDI,unaff_ESI);
    *(HWND__ **)&this->field_0x48 = hWnd;
    SendMessageW(hWnd,0x418,0,400);
  }
  uVar1 = SUB41(unaff_ESI,0);
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  GetWindowRect(*(HWND *)&this->field_0x4,&local_1c);
  SendMessageW(*(HWND *)&this->field_0x48,0x412,0,
               (local_1c.right + local_1c.left) / 2 & 0xffffU | local_1c.bottom << 0x10);
  UIBase::TrackActivate((HWND__ *)0x0,(HWND__ *)0x1,unaff_EDI,(bool)uVar1);
  __security_check_cookie(local_c ^ (uint)&local_1c);
  return;
}

