// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerInPlaceEdit
#include "../types.h"

// ==========================================================================
// PhotoPickerInPlaceEdit::PhotoPickerInPlaceEdit
// Address: 18004596c   Size: 233 bytes
// Mangled: ??0PhotoPickerInPlaceEdit@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerInPlaceEdit::PhotoPickerInPlaceEdit(void) __ptr64 */

PhotoPickerInPlaceEdit * __thiscall
PhotoPickerInPlaceEdit::PhotoPickerInPlaceEdit(PhotoPickerInPlaceEdit *this)

{
  long lVar1;
  CAtlStringMgr *pCVar2;
  
  UIControls::InPlaceEdit::InPlaceEdit((InPlaceEdit *)this);
  this->vftable = (PhotoPickerInPlaceEdit_vtbl *)&_vftable_;
  this->field_0x148 = 0;
  this->field_0x150 = 0;
  this->field_0x158 = 0;
  this->field_0x160 = 0;
  this->field_0x168 = 0;
  this->field_0x170 = 0;
  *(undefined4 *)&this->field_0x178 = 10;
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x180,(IAtlStringMgr *)pCVar2);
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x188,(IAtlStringMgr *)pCVar2);
  *(undefined4 *)&this->field_0x190 = 0;
  *(undefined2 *)((longlong)&this->field_0x190 + 4) = 0;
  this->field_0x198 = &AddTagsNotifyChangeHandler::_vftable_;
  this->field_0x1a0 = this;
  this->field_0x1a8 = 0;
  lVar1 = AcquisitionHelpers::GetLabelNamingInfo
                    ((ulong *)0x0,(ushort **)0x0,(ushort *)0x0,(ushort *)&this->field_0x1b0);
  if (lVar1 < 0) {
    *(undefined2 *)&this->field_0x1b0 = 0x3b;
  }
  return this;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::~PhotoPickerInPlaceEdit
// Address: 180045aa8   Size: 140 bytes
// Mangled: ??1PhotoPickerInPlaceEdit@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl PhotoPickerInPlaceEdit::~PhotoPickerInPlaceEdit(void) __ptr64 */

void __thiscall PhotoPickerInPlaceEdit::~PhotoPickerInPlaceEdit(PhotoPickerInPlaceEdit *this)

{
  this->vftable = (PhotoPickerInPlaceEdit_vtbl *)&_vftable_;
  if ((longlong *)this->field_0x1a8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x1a8 + 0x10))();
    this->field_0x1a8 = 0;
  }
  ATL::CStringData::Release((CStringData *)(this->field_0x188 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x180 + -0x18));
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x150);
  if ((longlong *)this->field_0x148 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x148 + 0x10))();
    this->field_0x148 = 0;
  }
  UIControls::InPlaceEdit::~InPlaceEdit((InPlaceEdit *)this);
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::`scalar_deleting_destructor'
// Address: 180045bd0   Size: 52 bytes
// Mangled: ??_GPhotoPickerInPlaceEdit@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerInPlaceEdit::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerInPlaceEdit::_scalar_deleting_destructor_(PhotoPickerInPlaceEdit *this,uint param_1)

{
  ~PhotoPickerInPlaceEdit(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1b8);
  }
  return this;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::BeginTagging
// Address: 180045d14   Size: 923 bytes
// Mangled: ?BeginTagging@PhotoPickerInPlaceEdit@@QEAAXPEAUIInPlaceEditNotify@UIControls@@PEAXPEAUHWND__@@AEBUtagRECT@@PEBG_NPEAVFont@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerInPlaceEdit::BeginTagging(struct UIControls::IInPlaceEditNotify *
   __ptr64,void * __ptr64,struct HWND__ * __ptr64,struct tagRECT const & __ptr64,unsigned short
   const * __ptr64,bool,class Gdiplus::Font * __ptr64) __ptr64 */

void __thiscall
PhotoPickerInPlaceEdit::BeginTagging
          (PhotoPickerInPlaceEdit *this,IInPlaceEditNotify *param_1,void *param_2,HWND__ *param_3,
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
  lVar4 = AcquisitionHelpers::GetLabelNamingInfo
                    ((ulong *)&local_58,(ushort **)&local_40,(ushort *)local_68,&local_60);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar4);
  }
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_58,(IAtlStringMgr *)pCVar5);
  bstrString = local_40;
  Base::String::operator=((String *)&local_58,(ushort *)local_40);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Remove((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )&local_58,(ushort)local_68[0]);
  uVar2 = local_60;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Remove((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )&local_58,local_60);
  Base::String::String((String *)&local_50,param_5);
  if (*(int *)(local_50 + -8) != 0) {
    ATL::CSimpleStringT<unsigned_short,0>::AppendChar
              ((CSimpleStringT<unsigned_short,0> *)&local_50,uVar2);
  }
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )&this->field_0x188,(ushort *)L"%c",(ulonglong)uVar2);
  puVar6 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_60,0x490);
  puVar1 = (ushort *)*puVar6;
  puVar6 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_48,0x494);
  UIControls::InPlaceEdit::Begin
            ((InPlaceEdit *)this,param_3,param_1,param_2,
             (IInPlaceEditNotifyChange *)&this->field_0x198,in_stack_ffffffffffffff50,local_50,
             in_stack_ffffffffffffff60,local_58,(ushort *)*puVar6,in_stack_ffffffffffffff78,param_4,
             puVar1,param_7);
  ATL::CStringData::Release((CStringData *)(local_48[-1].pad_0x80 + 0x18));
  ATL::CStringData::Release
            ((CStringData *)(CONCAT44(uStack_5c,CONCAT22(uStack_5e,local_60)) + -0x18));
  *(undefined1 *)((longlong)&this->field_0x190 + 4) = 1;
  SendMessageW((HWND)this->field_0x8,0xb1,0x9ff,0x9ff);
  puVar6 = &this->field_0x148;
  if (*puVar6 == 0) {
    local_38 = (LabelEnumString *)0x0;
    local_48 = (LabelEnumString *)0x0;
    lVar4 = ATL::CComObject<LabelEnumString>::CreateInstance
                      ((CComObject<class_LabelEnumString> **)&local_48);
    pLVar3 = local_48;
    if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar4);
    }
    local_38 = local_48;
    (*local_48->vftable->_o__purecall_0x8)(local_48);
    pLVar3->field_0x40 = &this->field_0x150;
    (*pLVar3->vftable->Reset)(pLVar3);
    Base::PtrRef<LabelEnumString>::operator=((PtrRef<LabelEnumString> *)puVar6,pLVar3);
    (*pLVar3->vftable->_o__purecall_0x10)(pLVar3);
  }
  MruHelpers::LoadMruFromRegistry
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x150);
  UIBase::AutoComplete::Enable
            ((AutoComplete *)&this->field_0x88,(HWND__ *)this->field_0x8,(IEnumString *)*puVar6,
             (uint)param_6 * 0x40 + 0x121);
  ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::SubclassWindow
            ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)&this->field_0x98,
             (HWND__ *)this->field_0x8);
  local_68[0] = 0;
  local_60 = 0;
  uStack_5e = 0;
  SendMessageW((HWND)this->field_0x8,0xb0,(WPARAM)local_68,(LPARAM)&local_60);
  *(uint *)&this->field_0x190 = CONCAT22(uStack_5e,local_60);
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x180,
             (CSimpleStringT<unsigned_short,0> *)&local_50);
  Base::PtrRef<LabelEnumString>::operator=
            ((PtrRef<LabelEnumString> *)&this->field_0x1a8,(LabelEnumString *)*puVar6);
  if (*(int *)(local_50 + -8) == 0) {
    SendMessageW((HWND)this->field_0x8,0x102,0x20,0);
    SendMessageW((HWND)this->field_0x8,0x102,8,0);
  }
  ATL::CStringData::Release((CStringData *)(local_50 + -0xc));
  ATL::CStringData::Release((CStringData *)(local_58 + -0xc));
  SysFreeString(bstrString);
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::FixAutoComplete
// Address: 1800461ec   Size: 485 bytes
// Mangled: ?FixAutoComplete@PhotoPickerInPlaceEdit@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerInPlaceEdit::FixAutoComplete(void) __ptr64 */

void __thiscall PhotoPickerInPlaceEdit::FixAutoComplete(PhotoPickerInPlaceEdit *this)

{
  undefined8 *this_00;
  undefined8 *this_01;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  CSimpleStringT<unsigned_short,0> *pCVar5;
  int in_R8D;
  LPCWSTR local_res8;
  ushort *local_res10;
  longlong local_res18;
  
  pCVar4 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res10,(IAtlStringMgr *)pCVar4);
  this_00 = &this->field_0x8;
  ATL::CWindow::GetWindowTextW((CWindow *)this_00,(CSimpleStringT<unsigned_short,0> *)&local_res10);
  pCVar4 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res18,(IAtlStringMgr *)pCVar4);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&local_res8,
             (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&this->field_0x180);
  iVar3 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          Compare((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                   *)&local_res10,(ushort *)this->field_0x180);
  if (iVar3 == 0) {
  }
  else {
    this_01 = &this->field_0x188;
    uVar1 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                      ((CSimpleStringT<unsigned_short,0> *)this_01,0);
    iVar3 = ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::Find((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    *)&local_res10,uVar1,in_R8D);
    if (iVar3 == -1) {
      iVar3 = GetSurroundingTag(this,(String *)&local_res8,(String *)&local_res18,
                                *(int *)&this->field_0x190);
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Delete((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res8,iVar3,*(int *)(local_res18 + -0x10));
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Insert((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res8,iVar3,local_res10);
      if (*(int *)(local_res8 + -8) < 0x9ff) {
        uVar1 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                          ((CSimpleStringT<unsigned_short,0> *)&local_res8,
                           *(int *)(local_res8 + -8) + -1);
        uVar2 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                          ((CSimpleStringT<unsigned_short,0> *)this_01,0);
        if (uVar1 != uVar2) {
          ATL::CSimpleStringT<unsigned_short,0>::Append
                    ((CSimpleStringT<unsigned_short,0> *)&local_res8,(ushort *)*this_01,
                     *(int *)((ushort *)*this_01 + -8));
        }
      }
      SetWindowTextW((HWND)*this_00,local_res8);
      pCVar5 = (CSimpleStringT<unsigned_short,0> *)&local_res8;
      iVar3 = *(int *)(local_res10 + -8) + iVar3;
    }
    else {
      iVar3 = GetSurroundingTag(this,(String *)&local_res8,(String *)&local_res18,
                                *(int *)&this->field_0x190);
      GetSurroundingTag(this,(String *)&local_res10,(String *)&local_res18,iVar3);
      pCVar5 = (CSimpleStringT<unsigned_short,0> *)&local_res10;
      iVar3 = *(int *)(local_res18 + -0x10) + iVar3;
    }
    *(int *)&this->field_0x190 = iVar3;
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)&this->field_0x180,pCVar5);
    *(undefined1 *)((longlong)&this->field_0x190 + 4) = 1;
    SendMessageW((HWND)*this_00,0xb1,(longlong)*(int *)&this->field_0x190,
                 (longlong)*(int *)&this->field_0x190);
  }
  ATL::CStringData::Release((CStringData *)(local_res8 + -0xc));
  ATL::CStringData::Release((CStringData *)(local_res18 + -0x18));
  ATL::CStringData::Release((CStringData *)(local_res10 + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::GetSurroundingTag
// Address: 1800463d8   Size: 325 bytes
// Mangled: ?GetSurroundingTag@PhotoPickerInPlaceEdit@@AEAAHAEBVString@Base@@PEAV23@H@Z
// ==========================================================================
/* private: int __cdecl PhotoPickerInPlaceEdit::GetSurroundingTag(class Base::String const &
   __ptr64,class Base::String * __ptr64,int) __ptr64 */

int __thiscall
PhotoPickerInPlaceEdit::GetSurroundingTag
          (PhotoPickerInPlaceEdit *this,String *param_1,String *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  CSimpleStringT<unsigned_short,0> *pCVar4;
  int iVar5;
  longlong local_38 [2];
  
  if (param_2 == (String *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (0 < param_3) {
    uVar1 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                      ((CSimpleStringT<unsigned_short,0> *)param_1,param_3 + -1);
    uVar2 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                      ((CSimpleStringT<unsigned_short,0> *)&this->field_0x188,0);
    if (uVar1 == uVar2) {
      uVar1 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                        ((CSimpleStringT<unsigned_short,0> *)param_1,param_3);
      uVar2 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                        ((CSimpleStringT<unsigned_short,0> *)&this->field_0x188,0);
      if ((uVar1 == uVar2) ||
         (uVar1 = ATL::CSimpleStringT<unsigned_short,0>::GetAt
                            ((CSimpleStringT<unsigned_short,0> *)param_1,param_3), uVar1 == 0)) {
        Base::String::operator=(param_2,(ushort *)L"");
        return param_3;
      }
    }
  }
  pCVar4 = (CSimpleStringT<unsigned_short,0> *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)param_1,(ushort *)local_38,(int *)this->field_0x188);
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)param_2,pCVar4);
  while( true ) {
    ATL::CStringData::Release((CStringData *)(local_38[0] + -0x18));
    if (*(int *)(*(longlong *)param_2 + -0x10) == 0) {
      Base::String::operator=(param_2,(ushort *)L"");
      return 0;
    }
    if (param_3 < 0) break;
    pCVar4 = (CSimpleStringT<unsigned_short,0> *)
             ATL::
             CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
             ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_1,(ushort *)local_38,(int *)this->field_0x188);
    ATL::CSimpleStringT<unsigned_short,0>::operator=
              ((CSimpleStringT<unsigned_short,0> *)param_2,pCVar4);
  }
  iVar3 = -1 - *(int *)(*(longlong *)param_2 + -0x10);
  iVar5 = 0;
  if (-1 < iVar3) {
    iVar5 = iVar3;
  }
  return iVar5;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::OnAutoCompleteItemActivate
// Address: 1800467a0   Size: 203 bytes
// Mangled: ?OnAutoCompleteItemActivate@PhotoPickerInPlaceEdit@@UEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: virtual __int64 __cdecl PhotoPickerInPlaceEdit::OnAutoCompleteItemActivate(unsigned
   int,unsigned __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerInPlaceEdit::OnAutoCompleteItemActivate
          (PhotoPickerInPlaceEdit *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  __int64 _Var1;
  
  _Var1 = UIControls::InPlaceEdit::OnAutoCompleteItemActivate
                    ((InPlaceEdit *)this,param_1,param_2,param_3,param_4);
  if ((_Var1 != 0) || (*param_4 != 0)) {
    FixAutoComplete(this);
    if ((EnumStringBase *)this->field_0x148 != (EnumStringBase *)0x0) {
      EnumStringBase::SetPrefix((EnumStringBase *)this->field_0x148,(ushort *)L"");
    }
    *(undefined1 *)((longlong)&this->field_0x190 + 4) = 1;
    SendMessageW((HWND)this->field_0x8,0xb1,0x9ff,0x9ff);
    SendMessageW((HWND)this->field_0x8,0x102,0x20,0);
    SendMessageW((HWND)this->field_0x8,0x102,8,0);
  }
  return _Var1;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::OnSetModify
// Address: 180046a54   Size: 34 bytes
// Mangled: ?OnSetModify@PhotoPickerInPlaceEdit@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl PhotoPickerInPlaceEdit::OnSetModify(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoPickerInPlaceEdit::OnSetModify
          (PhotoPickerInPlaceEdit *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  *(undefined1 *)((longlong)&this->field_0x190 + 5) = 1;
  FixAutoComplete(this);
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// PhotoPickerInPlaceEdit::ProcessWindowMessage
// Address: 180046cf0   Size: 239 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerInPlaceEdit@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerInPlaceEdit::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerInPlaceEdit::ProcessWindowMessage
          (PhotoPickerInPlaceEdit *this,HWND__ *param_1,uint param_2,__uint64 param_3,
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
    _Var2 = OnSetModify(this,(uint)param_1,CONCAT44(in_register_00000084,param_2),param_3,
                        (int *)&param_6);
    *param_5 = _Var2;
    if (param_6 != 0) {
      return 1;
    }
    goto LAB_180046d94;
  }
  if (param_2 != 0xb1) goto LAB_180046d94;
  if (*(char *)((longlong)&this->field_0x190 + 5) == '\0') {
    if (*(char *)((longlong)&this->field_0x190 + 4) != '\0') goto LAB_180046d8b;
  }
  else {
    if (*(char *)((longlong)&this->field_0x190 + 4) == '\0') {
      *(undefined1 *)((longlong)&this->field_0x190 + 5) = 0;
      *param_5 = 1;
      return 1;
    }
LAB_180046d8b:
    *(undefined1 *)((longlong)&this->field_0x190 + 4) = 0;
  }
  *param_5 = 0;
LAB_180046d94:
  iVar1 = UIControls::InPlaceEdit::ProcessWindowMessage
                    ((InPlaceEdit *)this,param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// PhotoPickerInPlaceEdit::UpdateMruList
// Address: 180046fa4   Size: 196 bytes
// Mangled: ?UpdateMruList@PhotoPickerInPlaceEdit@@QEAAXAEBVString@Base@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerInPlaceEdit::UpdateMruList(class Base::String const & __ptr64)
   __ptr64 */

void __thiscall PhotoPickerInPlaceEdit::UpdateMruList(PhotoPickerInPlaceEdit *this,String *param_1)

{
  undefined8 *puVar1;
  CSimpleStringT<unsigned_short,0> *pCVar2;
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
    piVar3 = (int *)this->field_0x188;
    puVar1 = (undefined8 *)
             ATL::
             CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
             ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_1,(ushort *)&local_res20,piVar3);
    Base::String::String((String *)&local_res18,(ushort *)*puVar1);
    ATL::CStringData::Release((CStringData *)(local_res20 + -0x18));
    while (*(int *)(local_res18 + -8) != 0) {
      MruHelpers::AddToMruList
                ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x150,
                 local_res18);
      puVar4 = local_res10;
      piVar3 = (int *)this->field_0x188;
      pCVar2 = (CSimpleStringT<unsigned_short,0> *)
               ATL::
               CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)param_1,(ushort *)local_28,piVar3);
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_res18,pCVar2);
      ATL::CStringData::Release((CStringData *)(local_28[0] + -0x18));
    }
    MruHelpers::SaveMruToRegistry(&this->field_0x150,local_res18,piVar3,puVar4);
    ATL::CStringData::Release((CStringData *)(local_res18 + -0xc));
  }
  return;
}

