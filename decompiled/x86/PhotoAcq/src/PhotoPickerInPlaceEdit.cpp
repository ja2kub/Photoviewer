// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerInPlaceEdit
#include "../types.h"

// ==========================================================================
// PhotoPickerInPlaceEdit::ProcessWindowMessage
// Address: 1004d490   Size: 163 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerInPlaceEdit@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerInPlaceEdit::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerInPlaceEdit::ProcessWindowMessage
          (PhotoPickerInPlaceEdit *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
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
    lVar1 = OnSetModify(this,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,(int *)&local_8);
    *param_5 = lVar1;
    if (local_8 != (PhotoPickerInPlaceEdit *)0x0) {
      return 1;
    }
    goto LAB_1004d50d;
  }
  local_8 = this;
  if (param_2 != 0xb1) goto LAB_1004d50d;
  if (*(char *)((int)&this->field_0xd8 + 1) == '\0') {
    if (*(char *)&this->field_0xd8 != '\0') goto LAB_1004d503;
  }
  else {
    if (*(char *)&this->field_0xd8 == '\0') {
      *(undefined1 *)((int)&this->field_0xd8 + 1) = 0;
      *param_5 = 1;
      return 1;
    }
LAB_1004d503:
    *(undefined1 *)&this->field_0xd8 = 0;
  }
  *param_5 = 0;
LAB_1004d50d:
  iVar2 = UIControls::InPlaceEdit::ProcessWindowMessage
                    ((InPlaceEdit *)this,param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar2 != 0);
}

// ==========================================================================
// PhotoPickerInPlaceEdit::PhotoPickerInPlaceEdit
// Address: 1004d88b   Size: 128 bytes
// Mangled: ??0PhotoPickerInPlaceEdit@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerInPlaceEdit::PhotoPickerInPlaceEdit(void) */

PhotoPickerInPlaceEdit * __thiscall
PhotoPickerInPlaceEdit::PhotoPickerInPlaceEdit(PhotoPickerInPlaceEdit *this)

{
  long lVar1;
  uint extraout_ECX;
  ushort *unaff_ESI;
  ushort *unaff_EDI;
  
  UIControls::InPlaceEdit::InPlaceEdit((InPlaceEdit *)this);
  this->vftable = (PhotoPickerInPlaceEdit_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0xb0 = 0;
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)
             ((int)&this->field_0xb0 + 4),extraout_ECX);
  Base::String::String((String *)(this->pad_0xb8 + 0x14));
  Base::String::String((String *)&this->field_0xd0);
  *(undefined4 *)((int)&this->field_0xd0 + 4) = 0;
  *(undefined2 *)&this->field_0xd8 = 0;
  *(undefined ***)((int)&this->field_0xd8 + 4) = &AddTagsNotifyChangeHandler::_vftable_;
  *(PhotoPickerInPlaceEdit **)&this->field_0xe0 = this;
  *(undefined4 *)((int)&this->field_0xe0 + 4) = 0;
  lVar1 = AcquisitionHelpers::GetLabelNamingInfo
                    ((ulong *)0x0,(ushort **)&this->field_0xe8,unaff_EDI,unaff_ESI);
  if (lVar1 < 0) {
    *(undefined2 *)&this->field_0xe8 = 0x3b;
  }
  return this;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::`vector_deleting_destructor'
// Address: 1004d920   Size: 39 bytes
// Mangled: ??_EPhotoPickerInPlaceEdit@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerInPlaceEdit::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
PhotoPickerInPlaceEdit::_vector_deleting_destructor_(PhotoPickerInPlaceEdit *this,uint param_1)

{
  ~PhotoPickerInPlaceEdit(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xec);
  }
  return this;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::~PhotoPickerInPlaceEdit
// Address: 1004d94d   Size: 80 bytes
// Mangled: ??1PhotoPickerInPlaceEdit@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerInPlaceEdit::~PhotoPickerInPlaceEdit(void) */

void __thiscall PhotoPickerInPlaceEdit::~PhotoPickerInPlaceEdit(PhotoPickerInPlaceEdit *this)

{
  this->vftable = (PhotoPickerInPlaceEdit_vtbl *)&_vftable_;
  Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
  ~PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
            ((PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *)
             ((int)&this->field_0xe0 + 4));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0xd0 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)(this->pad_0xb8 + 0x14) + -0x10));
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)
             ((int)&this->field_0xb0 + 4));
  Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
  ~PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
            ((PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *)
             &this->field_0xb0);
  UIControls::InPlaceEdit::~InPlaceEdit((InPlaceEdit *)this);
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::BeginTagging
// Address: 1004d9a3   Size: 596 bytes
// Mangled: ?BeginTagging@PhotoPickerInPlaceEdit@@QAEXPAUIInPlaceEditNotify@UIControls@@PAXPAUHWND__@@ABUtagRECT@@PBG_NPAVFont@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerInPlaceEdit::BeginTagging(struct
   UIControls::IInPlaceEditNotify *,void *,struct HWND__ *,struct tagRECT const &,unsigned short
   const *,bool,class Gdiplus::Font *) */

void __thiscall
PhotoPickerInPlaceEdit::BeginTagging
          (PhotoPickerInPlaceEdit *this,IInPlaceEditNotify *param_1,void *param_2,HWND__ *param_3,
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
  CComObject<class_LabelEnumString> **in_stack_ffffffb4;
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
  lVar4 = AcquisitionHelpers::GetLabelNamingInfo
                    ((ulong *)&local_28,&local_24,(ushort *)in_stack_ffffffb4,in_stack_ffffffb8);
  if (lVar4 < 0) {
LAB_1004d9d0:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar4);
  }
  Base::String::String((String *)&local_1c);
  pOVar3 = local_20;
  local_8 = 1;
  iVar5 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_ffffffb4);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&local_1c,(ushort *)pOVar3,iVar5);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Remove((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )&local_1c,(ushort)local_28);
  puVar2 = local_24;
  uVar6 = (ushort)local_24;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Remove((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )&local_1c,uVar6);
  Base::String::String((String *)local_18,param_5);
  local_8 = 2;
  if (*(int *)(local_18[0] + -6) != 0) {
    ATL::CSimpleStringT<unsigned_short,0>::AppendChar
              ((CSimpleStringT<unsigned_short,0> *)local_18,uVar6);
  }
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )&this->field_0xd0,(ushort *)&this->field_0xd0,L"%c",(uint)puVar2 & 0xffff);
  Base::String::String((String *)&local_24);
  local_8 = 3;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_24,0x490);
  Base::String::String((String *)&local_28);
  local_8 = 5;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_28,0x494);
  pIVar7 = local_28;
  UIControls::InPlaceEdit::Begin
            ((InPlaceEdit *)this,param_3,param_1,param_2,
             (IInPlaceEditNotifyChange *)((int)&this->field_0xd8 + 4),extraout_ECX,local_18[0],
             (ulong)extraout_ECX,local_1c,(ushort *)local_28,(ulong)extraout_ECX,param_4,local_24,
             param_7);
  ATL::CStringData::Release((CStringData *)(pIVar7 + -0x10));
  ATL::CStringData::Release((CStringData *)(local_24 + -8));
  SafeSetSel(this,0x9ff,0x9ff);
  if (*(int *)&this->field_0xb0 == 0) {
    local_28 = (ItemData *)0x0;
    local_8 = 7;
    lVar4 = ATL::CComObject<LabelEnumString>::CreateInstance(in_stack_ffffffb4);
    if (lVar4 < 0) goto LAB_1004d9d0;
    local_28 = local_2c;
    pcVar1 = *(code **)(*(int *)local_2c + 4);
    pIVar7 = local_2c;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_2c,(uint)in_stack_ffffffb4);
    (*pcVar1)();
    *(undefined1 **)(local_2c + 0x24) = (undefined1 *)((int)&this->field_0xb0 + 4);
    pcVar1 = *(code **)(*(int *)local_2c + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_2c,(uint)pIVar7);
    (*pcVar1)();
    Base::PtrRef<LabelEnumString>::operator=
              ((PtrRef<LabelEnumString> *)&this->field_0xb0,(LabelEnumString *)local_2c);
    Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
    ~PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
              ((PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *)
               &local_28);
  }
  MruHelpers::LoadMruFromRegistry
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)
             ((int)&this->field_0xb0 + 4));
  local_8 = 8;
  UIBase::AutoComplete::Enable
            ((AutoComplete *)&this->field_0x50,*(HWND__ **)&this->field_0x4,
             *(IEnumString **)&this->field_0xb0,(uint)param_6 * 0x40 + 0x121);
  ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
            ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)&this->field_0x58,
             *(HWND__ **)&this->field_0x4);
  _local_8 = CONCAT31(uStack_7,6);
  local_30 = 0;
  local_24 = (ushort *)0x0;
  SendMessageW(*(HWND *)&this->field_0x4,0xb0,(WPARAM)&local_30,(LPARAM)&local_24);
  *(ushort **)((int)&this->field_0xd0 + 4) = local_24;
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)(this->pad_0xb8 + 0x14),
             (CSimpleStringT<unsigned_short,0> *)local_18);
  Base::PtrRef<LabelEnumString>::operator=
            ((PtrRef<LabelEnumString> *)((int)&this->field_0xe0 + 4),
             *(LabelEnumString **)&this->field_0xb0);
  if (*(int *)(local_18[0] + -6) == 0) {
    SendMessageW(*(HWND *)&this->field_0x4,0x102,0x20,0);
    SendMessageW(*(HWND *)&this->field_0x4,0x102,8,0);
  }
  ATL::CStringData::Release((CStringData *)(local_18[0] + -8));
  ATL::CStringData::Release((CStringData *)(local_1c + -8));
  SysFreeString(local_20);
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::SafeSetSel
// Address: 1004dc0c   Size: 36 bytes
// Mangled: ?SafeSetSel@PhotoPickerInPlaceEdit@@QAEXHH@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerInPlaceEdit::SafeSetSel(int,int) */

void __thiscall
PhotoPickerInPlaceEdit::SafeSetSel(PhotoPickerInPlaceEdit *this,int param_1,int param_2)

{
  *(undefined1 *)&this->field_0xd8 = 1;
  SendMessageW(*(HWND *)&this->field_0x4,0xb1,param_1,param_2);
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::UpdateMruList
// Address: 1004dc36   Size: 182 bytes
// Mangled: ?UpdateMruList@PhotoPickerInPlaceEdit@@QAEXABVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerInPlaceEdit::UpdateMruList(class Base::String const &) */

void __thiscall PhotoPickerInPlaceEdit::UpdateMruList(PhotoPickerInPlaceEdit *this,String *param_1)

{
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *pCVar1;
  undefined4 *puVar2;
  CSimpleStringT<unsigned_short,0> *pCVar3;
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
             ATL::
             CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
             ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_1,(ushort *)local_1c,*(int **)&this->field_0xd0);
    local_8 = 0;
    Base::String::String((String *)local_14,(ushort *)*puVar2);
    local_8 = CONCAT31(local_8._1_3_,2);
    ATL::CStringData::Release((CStringData *)(local_1c[0] + -0x10));
    pCVar1 = (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)
             ((int)&this->field_0xb0 + 4);
    while( true ) {
      if (*(int *)(local_14[0] + -6) == 0) break;
      MruHelpers::AddToMruList(pCVar1,local_14[0]);
      pCVar3 = (CSimpleStringT<unsigned_short,0> *)
               ATL::
               CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)param_1,(ushort *)&local_20,*(int **)&this->field_0xd0);
      local_8._0_1_ = 3;
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)local_14,pCVar3);
      local_8 = CONCAT31(local_8._1_3_,2);
      ATL::CStringData::Release((CStringData *)(local_20 + -0x10));
    }
    MruHelpers::SaveMruToRegistry((int *)pCVar1);
    ATL::CStringData::Release((CStringData *)(local_14[0] + -8));
  }
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::OnAutoCompleteItemActivate
// Address: 1004dd00   Size: 147 bytes
// Mangled: ?OnAutoCompleteItemActivate@PhotoPickerInPlaceEdit@@UAEJIIJAAH@Z
// ==========================================================================
/* public: virtual long __thiscall PhotoPickerInPlaceEdit::OnAutoCompleteItemActivate(unsigned
   int,unsigned int,long,int &) */

long __thiscall
PhotoPickerInPlaceEdit::OnAutoCompleteItemActivate
          (PhotoPickerInPlaceEdit *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10091520;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)((int)&this->field_0x50 + 4) == 0) {
    *param_4 = 0;
    lVar1 = FUN_1004dda5();
    return lVar1;
  }
  local_8 = 0;
  FixAutoComplete(this);
  if (*(EnumStringBase **)&this->field_0xb0 != (EnumStringBase *)0x0) {
    EnumStringBase::SetPrefix(*(EnumStringBase **)&this->field_0xb0,(ushort *)L"");
  }
  SafeSetSel(this,0x9ff,0x9ff);
  SendMessageW(*(HWND *)&this->field_0x4,0x102,0x20,0);
  SendMessageW(*(HWND *)&this->field_0x4,0x102,8,0);
  lVar1 = FUN_1004dda5();
  return lVar1;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::OnSetModify
// Address: 1004ddc4   Size: 87 bytes
// Mangled: ?OnSetModify@PhotoPickerInPlaceEdit@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall PhotoPickerInPlaceEdit::OnSetModify(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoPickerInPlaceEdit::OnSetModify
          (PhotoPickerInPlaceEdit *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined1 *)((int)&this->field_0xd8 + 1) = 1;
  FixAutoComplete(this);
  *param_4 = 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::GetSurroundingTag
// Address: 1004de35   Size: 298 bytes
// Mangled: ?GetSurroundingTag@PhotoPickerInPlaceEdit@@AAEHABVString@Base@@PAV23@H@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: int __thiscall PhotoPickerInPlaceEdit::GetSurroundingTag(class Base::String const
   &,class Base::String *,int) */

int __thiscall
PhotoPickerInPlaceEdit::GetSurroundingTag
          (PhotoPickerInPlaceEdit *this,String *param_1,String *param_2,int param_3)

{
  PhotoPickerInPlaceEdit *pPVar1;
  ushort uVar2;
  ushort uVar3;
  CSimpleStringT<unsigned_short,0> *pCVar4;
  PhotoPickerInPlaceEdit *pPVar5;
  int iVar6;
  PhotoPickerInPlaceEdit *local_20;
  PhotoPickerInPlaceEdit *local_1c;
  CSimpleStringT<unsigned_short,0> *local_18;
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1004de41;
  local_1c = this;
  if (param_2 == (String *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_14 = 0;
  if (0 < param_3) {
    local_18 = (CSimpleStringT<unsigned_short,0> *)&this->field_0xd0;
    uVar2 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                      ((CSimpleStringT<unsigned_short,0> *)param_1,param_3 + -1);
    uVar3 = ATL::CSimpleStringT<unsigned_short,0>::GetAt(local_18,0);
    if (uVar2 == uVar3) {
      uVar2 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                        ((CSimpleStringT<unsigned_short,0> *)param_1,param_3);
      uVar3 = ATL::CSimpleStringT<unsigned_short,0>::GetAt(local_18,0);
      if ((uVar2 == uVar3) ||
         (uVar2 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                            ((CSimpleStringT<unsigned_short,0> *)param_1,param_3), uVar2 == 0)) {
        ATL::CSimpleStringT<unsigned_short,0>::SetString
                  ((CSimpleStringT<unsigned_short,0> *)param_2,(ushort *)L"",0);
        return param_3;
      }
    }
  }
  pPVar1 = local_1c;
  pCVar4 = (CSimpleStringT<unsigned_short,0> *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)param_1,(ushort *)&local_1c,*(int **)&local_1c->field_0xd0);
  local_8 = 0;
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)param_2,pCVar4);
  pPVar5 = local_1c;
  while( true ) {
    local_8 = 0xffffffff;
    ATL::CStringData::Release((CStringData *)&pPVar5[-1].field_0xe0);
    if (*(int *)(*(int *)param_2 + -0xc) == 0) {
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)param_2,(ushort *)L"",0);
      return 0;
    }
    if (param_3 < local_14) break;
    pCVar4 = (CSimpleStringT<unsigned_short,0> *)
             ATL::
             CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
             ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_1,(ushort *)&local_20,*(int **)&pPVar1->field_0xd0);
    local_8 = 1;
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)param_2,pCVar4);
    pPVar5 = local_20;
  }
  iVar6 = (local_14 - *(int *)(*(int *)param_2 + -0xc)) + -1;
  if (iVar6 < 0) {
    return 0;
  }
  return iVar6;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::FixAutoComplete
// Address: 1004df65   Size: 393 bytes
// Mangled: ?FixAutoComplete@PhotoPickerInPlaceEdit@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoPickerInPlaceEdit::FixAutoComplete(void) */

void __thiscall PhotoPickerInPlaceEdit::FixAutoComplete(PhotoPickerInPlaceEdit *this)

{
  undefined8 *this_00;
  ushort uVar1;
  ushort uVar2;
  CStringData *pCVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  CSimpleStringT<unsigned_short,0> *pCVar6;
  CStringData *in_stack_ffffffc0;
  int local_1c;
  ushort *local_18;
  CStringData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x1004df71;
  Base::String::String((String *)&local_18);
  local_8 = 0;
  ATL::CWindow::GetWindowTextW
            ((CWindow *)&this->field_0x4,(CSimpleStringT<unsigned_short,0> *)&local_18);
  Base::String::String((String *)&local_1c);
  local_8._0_1_ = 1;
  pCVar3 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffc0);
  pCVar3 = pCVar3 + 0x10;
  local_8 = CONCAT31(local_8._1_3_,2);
  local_14[0] = pCVar3;
  iVar4 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                   *)&local_18,*(ushort **)(this->pad_0xb8 + 0x14));
  if (iVar4 == 0) {
  }
  else {
    this_00 = &this->field_0xd0;
    iVar4 = extraout_ECX;
    uVar1 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                      ((CSimpleStringT<unsigned_short,0> *)this_00,0);
    iVar5 = ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::Find((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    *)&local_18,uVar1,iVar4);
    iVar4 = *(int *)((int)&this->field_0xd0 + 4);
    if (iVar5 == -1) {
      iVar4 = GetSurroundingTag(this,(String *)local_14,(String *)&local_1c,iVar4);
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Delete((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)local_14,iVar4,*(int *)(local_1c + -0xc));
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Insert((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)local_14,iVar4,local_18);
      pCVar3 = local_14[0];
      if (*(int *)(local_14[0] + -0xc) < 0x9ff) {
        uVar1 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                          ((CSimpleStringT<unsigned_short,0> *)local_14,
                           *(int *)(local_14[0] + -0xc) + -1);
        uVar2 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                          ((CSimpleStringT<unsigned_short,0> *)this_00,0);
        if (uVar1 != uVar2) {
          ATL::CSimpleStringT<unsigned_short,0>::Append
                    ((CSimpleStringT<unsigned_short,0> *)local_14,*(ushort **)this_00,
                     *(int *)(*(ushort **)this_00 + -6));
          pCVar3 = local_14[0];
        }
      }
      SetWindowTextW(*(HWND *)&this->field_0x4,(LPCWSTR)pCVar3);
      pCVar6 = (CSimpleStringT<unsigned_short,0> *)local_14;
      iVar4 = *(int *)(local_18 + -6) + iVar4;
    }
    else {
      iVar4 = GetSurroundingTag(this,(String *)local_14,(String *)&local_1c,iVar4);
      GetSurroundingTag(this,(String *)&local_18,(String *)&local_1c,iVar4);
      pCVar6 = (CSimpleStringT<unsigned_short,0> *)&local_18;
      iVar4 = *(int *)(local_1c + -0xc) + iVar4;
    }
    *(int *)((int)&this->field_0xd0 + 4) = iVar4;
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)(this->pad_0xb8 + 0x14),pCVar6);
    iVar4 = *(int *)((int)&this->field_0xd0 + 4);
    SafeSetSel(this,iVar4,iVar4);
  }
  ATL::CStringData::Release(pCVar3 + -0x10);
  ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  return;
}

