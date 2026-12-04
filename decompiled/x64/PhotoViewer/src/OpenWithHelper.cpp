// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenWithHelper
#include "../types.h"

// ==========================================================================
// OpenWithHelper::ProcessWindowMessage
// Address: 1800076e0   Size: 80 bytes
// Mangled: ?ProcessWindowMessage@OpenWithHelper@@QEAA_NPEAUHWND__@@I_K_JAEA_J@Z
// ==========================================================================
/* public: bool __cdecl OpenWithHelper::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64) __ptr64 */

bool __thiscall
OpenWithHelper::ProcessWindowMessage
          (OpenWithHelper *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = false;
  *param_5 = 0;
  if (param_2 == 0x111) {
    *param_5 = -1;
    if (((short)(param_3 >> 0x10) == 0) &&
       (bVar2 = ProcessCommand(this,param_1,(ushort)param_3), bVar2)) {
      *param_5 = 0;
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// OpenWithHelper::~OpenWithHelper
// Address: 180038b38   Size: 92 bytes
// Mangled: ??1OpenWithHelper@@QEAA@XZ
// ==========================================================================
/* public: __cdecl OpenWithHelper::~OpenWithHelper(void) __ptr64 */

void __thiscall OpenWithHelper::~OpenWithHelper(OpenWithHelper *this)

{
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xa0);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x98);
  ATL::
  CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
  ::
  ~CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
            ((CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
              *)&this->field_0x68);
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
  ~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>
            ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)&this->field_0x40);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0x38);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0x30);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0x28);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0x20);
  return;
}

// ==========================================================================
// OpenWithHelper::OpenWithHelper
// Address: 18006caf8   Size: 327 bytes
// Mangled: ??0OpenWithHelper@@QEAA@PEBG0@Z
// ==========================================================================
/* public: __cdecl OpenWithHelper::OpenWithHelper(unsigned short const * __ptr64,unsigned short
   const * __ptr64) __ptr64 */

OpenWithHelper * __thiscall
OpenWithHelper::OpenWithHelper(OpenWithHelper *this,ushort *param_1,ushort *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  CAtlStringMgr *pCVar3;
  
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x20,(IAtlStringMgr *)pCVar3);
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x28,(IAtlStringMgr *)pCVar3);
  puVar1 = &this->field_0x30;
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)puVar1,(IAtlStringMgr *)pCVar3);
  bVar2 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)puVar1,param_1);
  if (!bVar2) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)puVar1,param_1);
  }
  puVar1 = &this->field_0x38;
  if (param_2 == (ushort *)0x0) {
    param_2 = (ushort *)L"";
  }
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)puVar1,(IAtlStringMgr *)pCVar3);
  bVar2 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)puVar1,param_2);
  if (!bVar2) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)puVar1,param_2);
  }
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined1 *)&this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  this->field_0x88 = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  this->field_0x98 = 0;
  this->field_0xa0 = 0;
  return this;
}

// ==========================================================================
// OpenWithHelper::GetAssociatedApps
// Address: 18006cf14   Size: 201 bytes
// Mangled: ?GetAssociatedApps@OpenWithHelper@@CA_NPEAUIDataObject@@IAEBV?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@AEA_NAEAV?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@4@@Z
// ==========================================================================
/* private: static bool __cdecl OpenWithHelper::GetAssociatedApps(struct IDataObject *
   __ptr64,unsigned int,class ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class
   Base::Path> > const & __ptr64,bool & __ptr64,class ATL::CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL::CElementTraits<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> > > & __ptr64) */

bool __cdecl
OpenWithHelper::GetAssociatedApps
          (IDataObject *param_1,uint param_2,
          CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *param_3,bool *param_4,
          CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
          *param_5)

{
  bool bVar1;
  int iVar2;
  IShellItem *local_res8;
  
  if (*(PtrRef<OpenWithHelper::AssociatedAppInfo> **)param_5->pad_0x0 !=
      (PtrRef<OpenWithHelper::AssociatedAppInfo> *)0x0) {
    ATL::
    CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
    ::CallDestructors(*(PtrRef<OpenWithHelper::AssociatedAppInfo> **)param_5->pad_0x0,
                      param_5->field_0x8);
    _o_free(*(undefined8 *)param_5->pad_0x0);
    *(undefined8 *)param_5->pad_0x0 = 0;
  }
  param_5->field_0x8 = 0;
  *(undefined8 *)param_5[1].pad_0x0 = 0;
  if (param_1 == (IDataObject *)0x0) {
    bVar1 = false;
  }
  else {
    local_res8 = (IShellItem *)0x0;
    iVar2 = SHGetItemFromDataObject
                      (param_1,0,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res8);
    if (iVar2 < 0) {
      bVar1 = false;
    }
    else {
      *param_4 = false;
      bVar1 = GetAssociatedAppsSingleSelect(local_res8,param_2,param_3,param_5);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
  return bVar1;
}

// ==========================================================================
// OpenWithHelper::GetAssociatedAppsSingleSelect
// Address: 18006cfe4   Size: 333 bytes
// Mangled: ?GetAssociatedAppsSingleSelect@OpenWithHelper@@CA_NPEAUIShellItem@@IAEBV?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@AEAV?$CAtlArray@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@V?$CElementTraits@V?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@@ATL@@@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static bool __cdecl OpenWithHelper::GetAssociatedAppsSingleSelect(struct IShellItem *
   __ptr64,unsigned int,class ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class
   Base::Path> > const & __ptr64,class ATL::CAtlArray<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo>,class ATL::CElementTraits<class Base::PtrRef<class
   OpenWithHelper::AssociatedAppInfo> > > & __ptr64) */

bool __cdecl
OpenWithHelper::GetAssociatedAppsSingleSelect
          (IShellItem *param_1,uint param_2,
          CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *param_3,
          CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
          *param_4)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  AssociatedAppInfo *this;
  uint uVar5;
  IAssocHandler *local_res8;
  longlong *local_28;
  AssociatedAppInfo *local_20;
  
  local_28 = (longlong *)0x0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x18))
                    (param_1,0,&BHID_EnumAssocHandlers,&_GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
                     &local_28);
  if (iVar3 < 0) {
LAB_18006d10c:
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_28);
    return true;
  }
  local_res8 = (IAssocHandler *)0x0;
  uVar5 = 0;
LAB_18006d03e:
  iVar3 = (**(code **)(*local_28 + 0x18))(local_28,1,&local_res8);
  if ((iVar3 != 0) || (param_2 <= uVar5)) goto LAB_18006d101;
  this = AssociatedAppInfo::Create(local_res8);
  if (this != (AssociatedAppInfo *)0x0) {
    *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
  }
  local_20 = this;
  if (local_res8 != (IAssocHandler *)0x0) {
    ATL::AtlComPtrAssign((IUnknown **)&local_res8,(IUnknown *)0x0);
  }
  if (this != (AssociatedAppInfo *)0x0) {
    uVar4 = IsAppSuppressed((LPCWSTR)this->field_0x20,(longlong *)param_3);
    if ((char)uVar4 == '\0') {
      uVar1 = param_4->field_0x8;
      if (*(ulonglong *)param_4[1].pad_0x0 <= uVar1) {
        bVar2 = ATL::
                CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
                ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
                              *)param_4,uVar1 + 1);
        if (!bVar2) {
          ATL::BaseAtlThrow(-0x7ff8fff2);
LAB_18006d101:
          ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                    ((CComPtrBase<IProgressDialog> *)&local_res8);
          goto LAB_18006d10c;
        }
      }
      *(AssociatedAppInfo **)(*(longlong *)param_4->pad_0x0 + uVar1 * 8) = this;
      *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
      param_4->field_0x8 = param_4->field_0x8 + 1;
      uVar5 = uVar5 + 1;
    }
  }
  if (this != (AssociatedAppInfo *)0x0) {
    Base::RefCountBase::BaseRelease((RefCountBase *)this);
  }
  goto LAB_18006d03e;
}

// ==========================================================================
// OpenWithHelper::InitializePrivate
// Address: 18006d1f0   Size: 367 bytes
// Mangled: ?InitializePrivate@OpenWithHelper@@AEAAXPEAUHMENU__@@IW4PositionType@1@IIPEBG2@Z
// ==========================================================================
/* private: void __cdecl OpenWithHelper::InitializePrivate(struct HMENU__ * __ptr64,unsigned
   int,enum OpenWithHelper::PositionType,unsigned int,unsigned int,unsigned short const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

void __thiscall
OpenWithHelper::InitializePrivate
          (OpenWithHelper *this,HMENU__ *param_1,uint param_2,PositionType param_3,uint param_4,
          uint param_5,ushort *param_6,ushort *param_7)

{
  undefined8 *this_00;
  undefined8 *this_01;
  BOOL BVar1;
  
  this->field_0x8 = 0;
  *(undefined8 *)this->pad_0x0 = 0;
  *(undefined8 *)((longlong)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  this_00 = &this->field_0x20;
  ATL::CSimpleStringT<unsigned_short,0>::Empty((CSimpleStringT<unsigned_short,0> *)this_00);
  this_01 = &this->field_0x28;
  ATL::CSimpleStringT<unsigned_short,0>::Empty((CSimpleStringT<unsigned_short,0> *)this_01);
  if ((PtrRef<OpenWithHelper::AssociatedAppInfo> *)this->field_0x68 !=
      (PtrRef<OpenWithHelper::AssociatedAppInfo> *)0x0) {
    ATL::
    CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
    ::CallDestructors((PtrRef<OpenWithHelper::AssociatedAppInfo> *)this->field_0x68,this->field_0x70
                     );
    _o_free(this->field_0x68);
    this->field_0x68 = 0;
  }
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  *(undefined1 *)&this->field_0x60 = 0;
  *(undefined8 *)((longlong)&this->field_0x88 + 4) = 0;
  *(undefined4 *)&this->field_0x88 = 0;
  ATL::CComPtr<IModularWindow>::operator=
            ((CComPtr<IModularWindow> *)&this->field_0x98,(IModularWindow *)0x0);
  if (param_3 != 0) {
    if (param_3 != 1) {
      return;
    }
    param_2 = GetPositionOfCommand(param_1,param_2);
    if (param_2 == 0xffffffff) {
      return;
    }
    BVar1 = DeleteMenu(param_1,param_2,0x400);
    if (BVar1 == 0) {
      return;
    }
  }
  *(HMENU__ **)this->pad_0x0 = param_1;
  *(undefined4 *)&this->field_0x10 = 0xfde9;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = 0xfe4c;
  *(undefined4 *)&this->field_0x18 = 0xfde9;
  *(undefined4 *)&this->field_0x90 = 0xfde9;
  *(undefined4 *)((longlong)&this->field_0x88 + 4) = 0xfde9;
  *(undefined4 *)&this->field_0x88 = 0xfde9;
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)this_00,param_6);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)this_01,param_7);
  if (param_6 != (ushort *)0x0) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this_00,param_6);
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this_01,param_7);
  }
  InsertDisabled(this,param_2);
  return;
}

// ==========================================================================
// OpenWithHelper::InsertDisabled
// Address: 18006d3a0   Size: 165 bytes
// Mangled: ?InsertDisabled@OpenWithHelper@@AEAAXI@Z
// ==========================================================================
/* private: void __cdecl OpenWithHelper::InsertDisabled(unsigned int) __ptr64 */

void __thiscall OpenWithHelper::InsertDisabled(OpenWithHelper *this,uint param_1)

{
  int iVar1;
  undefined1 in_R9B;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  longlong local_20;
  undefined4 local_18;
  undefined8 local_10;
  
  iVar1 = *(int *)(this->field_0x28 + -0x10);
  memset(&local_58,0,0x50);
  local_48 = *(undefined4 *)&this->field_0x10;
  local_58 = 0x50;
  local_20 = *(longlong *)(this->pad_0x0 + (-(ulonglong)(iVar1 != 0) & 0xfffffffffffffff8) + 0x30);
  local_18 = *(undefined4 *)(local_20 + -0x10);
  local_50 = 0;
  local_10 = 0;
  local_4c = 3;
  local_54 = local_54 & 0xffffff5f | 0x43;
  *(undefined4 *)&this->field_0x90 = *(undefined4 *)&this->field_0x88;
  MenuItem::Insert((MenuItem *)&local_58,*(HMENU__ **)this->pad_0x0,param_1,(bool)in_R9B);
  return;
}

// ==========================================================================
// OpenWithHelper::InsertInline
// Address: 18006d44c   Size: 623 bytes
// Mangled: ?InsertInline@OpenWithHelper@@AEAAXPEAUHMENU__@@IIAEBVString@Base@@@Z
// ==========================================================================
/* private: void __cdecl OpenWithHelper::InsertInline(struct HMENU__ * __ptr64,unsigned int,unsigned
   int,class Base::String const & __ptr64) __ptr64 */

void __thiscall
OpenWithHelper::InsertInline
          (OpenWithHelper *this,HMENU__ *param_1,uint param_2,uint param_3,String *param_4)

{
  int iVar1;
  longlong lVar2;
  HBITMAP__ *ho;
  bool bVar3;
  CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
  *pCVar4;
  HBITMAP__ *pHVar5;
  __uint64 _Var6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  uint uVar10;
  __uint64 _Var11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 local_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_c8;
  longlong local_a0;
  int local_98;
  HBITMAP__ *local_90;
  Icon local_88;
  int local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  
  uVar8 = (ulonglong)((*(int *)((longlong)&this->field_0x10 + 4) - param_3) - 1);
  uVar12 = this->field_0x70;
  if (uVar8 <= (ulonglong)this->field_0x70) {
    uVar12 = uVar8;
  }
  uVar7 = param_3;
  if (uVar12 == 0) {
LAB_18006d5dd:
    uVar9 = (undefined1)param_3;
    if (*(char *)&this->field_0x60 != '\0') goto LAB_18006d5e3;
    memset(&local_d8,0,0x50);
    local_a0 = *(longlong *)param_4;
    local_98 = *(int *)(local_a0 + -0x10);
    local_d4 = local_d4 & 0xffffff5e | 0x42;
    *(uint *)&this->field_0x90 = uVar7;
    uVar10 = uVar7 + 1;
    local_c8 = uVar7;
  }
  else {
    uVar10 = param_3;
    memset(&local_d8,0,0x50);
    local_d8 = 0x50;
    *(uint *)&this->field_0x88 = param_3;
    _Var11 = 0;
    do {
      uVar13 = param_2;
      param_3 = uVar10;
      _Var6 = _Var11;
      pCVar4 = ATL::
               CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
               ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                             *)&this->field_0x68,_Var11);
      lVar2 = *(longlong *)pCVar4;
      pHVar5 = *(HBITMAP__ **)(lVar2 + 0x30);
      if ((pHVar5 == (HBITMAP__ *)0x0) && (*(int *)(lVar2 + 0x28) != -1)) {
        local_88.vftable = (Icon_vtbl *)&UIBase::IconFromShellCache::_vftable_;
        local_80 = *(int *)(lVar2 + 0x28);
        pHVar5 = UIBase::Icon::GetBitmap(&local_88,(DrawStyle)_Var6);
        ho = *(HBITMAP__ **)(lVar2 + 0x30);
        if ((ho != (HBITMAP__ *)0x0) && (ho != pHVar5)) {
          DeleteObject(ho);
        }
        *(HBITMAP__ **)(lVar2 + 0x30) = pHVar5;
        local_88.vftable = (Icon_vtbl *)&UIBase::Icon::_vftable_;
      }
      local_a0 = *(undefined8 *)(lVar2 + 0x18);
      local_98 = *(undefined4 *)(*(longlong *)(lVar2 + 0x18) + -0x10);
      local_d0 = 0;
      if (pHVar5 == (HBITMAP__ *)0x0) {
        local_d4 = local_d4 & 0xffffff5e | 0x42;
        local_90 = (HBITMAP__ *)0x0;
      }
      else {
        local_d4 = local_d4 & 0xffffffde | 0xc2;
        local_90 = pHVar5;
      }
      uVar14 = uVar13 + 1;
      local_c8 = uVar7;
      bVar3 = MenuItem::Insert((MenuItem *)&local_d8,param_1,uVar13,SUB41(param_3,0));
      uVar9 = (undefined1)param_3;
      param_2 = uVar14;
      if (!bVar3) break;
      *(uint *)((longlong)&this->field_0x88 + 4) = uVar7;
      uVar7 = uVar7 + 1;
      _Var11 = _Var11 + 1;
      uVar10 = param_3;
    } while (_Var11 < uVar12);
    if (*(char *)&this->field_0x60 == '\0') {
      memset(&local_78,0,0x50);
      local_78 = 0x50;
      local_74 = 0x100;
      local_70 = 0x800;
      param_2 = uVar13 + 2;
      MenuItem::Insert((MenuItem *)&local_78,param_1,uVar14,SUB41(param_3,0));
      goto LAB_18006d5dd;
    }
LAB_18006d5e3:
    if (uVar12 != 0) goto LAB_18006d697;
    lVar2 = this->field_0x38;
    iVar1 = *(int *)(lVar2 + -0x10);
    if (iVar1 < 1) goto LAB_18006d697;
    memset(&local_d8,0,0x50);
    local_d4 = local_d4 & 0xffffff5f | 0x43;
    local_cc = 3;
    uVar10 = uVar7;
    local_c8 = uVar7;
    local_a0 = lVar2;
    local_98 = iVar1;
  }
  uVar7 = uVar10;
  local_90 = (HBITMAP__ *)0x0;
  local_d0 = 0;
  local_d8 = 0x50;
  MenuItem::Insert((MenuItem *)&local_d8,param_1,param_2,(bool)uVar9);
LAB_18006d697:
  *(uint *)&this->field_0x18 = uVar7;
  return;
}

// ==========================================================================
// OpenWithHelper::InsertSubmenu
// Address: 18006d6c4   Size: 202 bytes
// Mangled: ?InsertSubmenu@OpenWithHelper@@AEAAXI@Z
// ==========================================================================
/* private: void __cdecl OpenWithHelper::InsertSubmenu(unsigned int) __ptr64 */

void __thiscall OpenWithHelper::InsertSubmenu(OpenWithHelper *this,uint param_1)

{
  bool bVar1;
  HMENU pHVar2;
  undefined1 in_R9B;
  undefined4 local_58;
  uint local_54;
  undefined4 local_48;
  undefined8 local_40;
  longlong local_20;
  undefined4 local_18;
  
  pHVar2 = CreatePopupMenu();
  this->field_0x8 = pHVar2;
  SetMenuToHaveOnlyOneColumnForCheckmarksAndBitmaps(pHVar2);
  memset(&local_58,0,0x50);
  local_54 = local_54 & 0xffffffde | 0x46;
  local_58 = 0x50;
  local_48 = *(undefined4 *)&this->field_0x10;
  local_40 = this->field_0x8;
  local_20 = this->field_0x20;
  local_18 = *(undefined4 *)(local_20 + -0x10);
  bVar1 = MenuItem::Insert((MenuItem *)&local_58,*(HMENU__ **)this->pad_0x0,param_1,(bool)in_R9B);
  if (bVar1) {
    InsertInline(this,(HMENU__ *)this->field_0x8,0,*(int *)&this->field_0x10 + 1,
                 (String *)&this->field_0x30);
  }
  else {
    DestroyMenu((HMENU__ *)this->field_0x8);
    this->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// OpenWithHelper::ProcessCommand
// Address: 18006d93c   Size: 400 bytes
// Mangled: ?ProcessCommand@OpenWithHelper@@QEAA_NPEAUHWND__@@G@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl OpenWithHelper::ProcessCommand(struct HWND__ * __ptr64,unsigned short)
   __ptr64 */

bool __thiscall OpenWithHelper::ProcessCommand(OpenWithHelper *this,HWND__ *param_1,ushort param_2)

{
  longlong lVar1;
  IDataObject *pIVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  byte extraout_var;
  CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
  *pCVar6;
  bool bVar7;
  LPVOID local_res8;
  longlong *local_res20;
  LPVOID local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar4 = (uint)param_2;
  if (uVar4 == *(uint *)&this->field_0x90) {
    iVar5 = (**(code **)(*(longlong *)this->field_0xa0 + 0x88))();
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
    local_res20 = (longlong *)0x0;
    iVar5 = SHGetItemFromDataObject
                      (this->field_0x98,0,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res20);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
    local_res8 = (LPVOID)0x0;
    iVar5 = (**(code **)(*local_res20 + 0x28))(local_res20,0x80028000,&local_res8);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
    local_30 = 0;
    local_28 = 0x24;
    local_38 = local_res8;
    SHOpenWithDialog(param_1,&local_38);
    bVar7 = (bool)(extraout_var >> 7 ^ 1);
    CoTaskMemFree(local_res8);
    local_res8 = (LPVOID)0x0;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
  }
  else if ((uVar4 < *(uint *)&this->field_0x88) ||
          (*(uint *)((longlong)&this->field_0x88 + 4) < uVar4)) {
    bVar7 = false;
  }
  else {
    iVar5 = (**(code **)(*(longlong *)this->field_0xa0 + 0x88))();
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
    pCVar6 = ATL::
             CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
             ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                           *)&this->field_0x68,(ulonglong)(uVar4 - *(int *)&this->field_0x88));
    lVar1 = *(longlong *)pCVar6;
    pIVar2 = (IDataObject *)this->field_0x98;
    LogSqmOpenData(*(LPCWSTR *)(lVar1 + 0x20),pIVar2);
    plVar3 = *(longlong **)(lVar1 + 0x10);
    (**(code **)(*plVar3 + 0x40))(plVar3,pIVar2);
    bVar7 = true;
  }
  return bVar7;
}

// ==========================================================================
// OpenWithHelper::SetSelection
// Address: 18006db34   Size: 355 bytes
// Mangled: ?SetSelection@OpenWithHelper@@QEAAXPEAUIDataObject@@PEAUIModularWindow@@@Z
// ==========================================================================
/* public: void __cdecl OpenWithHelper::SetSelection(struct IDataObject * __ptr64,struct
   IModularWindow * __ptr64) __ptr64 */

void __thiscall
OpenWithHelper::SetSelection(OpenWithHelper *this,IDataObject *param_1,IModularWindow *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  uint uVar3;
  BOOL BVar4;
  String *pSVar5;
  UINT uPosition;
  
  if ((*(HMENU *)this->pad_0x0 != (HMENU)0x0) &&
     (uVar3 = GetPositionOfCommand(*(HMENU *)this->pad_0x0,*(UINT *)&this->field_0x10),
     uVar3 != 0xffffffff)) {
    ATL::CComPtr<IModularWindow>::operator=
              ((CComPtr<IModularWindow> *)&this->field_0x98,(IModularWindow *)param_1);
    ATL::CComPtr<IModularWindow>::operator=((CComPtr<IModularWindow> *)&this->field_0xa0,param_2);
    uPosition = *(UINT *)&this->field_0x10;
    if (this->field_0x8 == 0) {
      for (; uPosition <= *(uint *)&this->field_0x18; uPosition = uPosition + 1) {
        DeleteMenu(*(HMENU *)this->pad_0x0,uPosition,0);
      }
    }
    else {
      BVar4 = DeleteMenu(*(HMENU *)this->pad_0x0,uPosition,0);
      if (BVar4 != 0) {
        this->field_0x8 = 0;
      }
    }
    puVar1 = &this->field_0x60;
    bVar2 = GetAssociatedApps((IDataObject *)this->field_0x98,
                              (*(int *)((longlong)&this->field_0x10 + 4) - *(int *)&this->field_0x10
                              ) - 2,(CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                                    &this->field_0x40,(bool *)puVar1,
                              (CAtlArray<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>,ATL::CElementTraits<Base::PtrRef<OpenWithHelper::AssociatedAppInfo>_>_>
                               *)&this->field_0x68);
    if (*(char *)puVar1 != '\0') {
      *(undefined4 *)&this->field_0x90 = 0;
    }
    if (bVar2) {
      if (*(int *)(this->field_0x20 + -0x10) == 0) {
        pSVar5 = (String *)&this->field_0x30;
      }
      else {
        if (this->field_0x70 != 0) {
          InsertSubmenu(this,uVar3);
          return;
        }
        pSVar5 = (String *)&this->field_0x28;
      }
      InsertInline(this,*(HMENU__ **)this->pad_0x0,uVar3,*(uint *)&this->field_0x10,pSVar5);
    }
    else {
      InsertDisabled(this,uVar3);
      *(undefined4 *)&this->field_0x18 = *(undefined4 *)&this->field_0x10;
      if (*(char *)puVar1 == '\0') {
        *(undefined4 *)&this->field_0x90 = *(undefined4 *)&this->field_0x10;
      }
      *(undefined4 *)((longlong)&this->field_0x88 + 4) = 0;
      *(undefined4 *)&this->field_0x88 = 0;
    }
  }
  return;
}

// ==========================================================================
// OpenWithHelper::Suppress
// Address: 18006dca0   Size: 62 bytes
// Mangled: ?Suppress@OpenWithHelper@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl OpenWithHelper::Suppress(unsigned short const * __ptr64) __ptr64 */

void __thiscall OpenWithHelper::Suppress(OpenWithHelper *this,ushort *param_1)

{
  ushort *local_res10 [3];
  
  local_res10[0] = param_1;
  Base::Path::Path((Path *)local_res10,(ushort *)L"PhotoViewer.dll");
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::Add
            ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)&this->field_0x40,
             (Path *)local_res10);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res10);
  return;
}

