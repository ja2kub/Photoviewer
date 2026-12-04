// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellPhotoAcquireItem
#include "../types.h"

// ==========================================================================
// ShellPhotoAcquireItem::`scalar_deleting_destructor'
// Address: 1005b9f0   Size: 36 bytes
// Mangled: ??_GShellPhotoAcquireItem@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ShellPhotoAcquireItem::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
ShellPhotoAcquireItem::_scalar_deleting_destructor_(ShellPhotoAcquireItem *this,uint param_1)

{
  ~ShellPhotoAcquireItem(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x48);
  }
  return this;
}

// ==========================================================================
// ShellPhotoAcquireItem::~ShellPhotoAcquireItem
// Address: 1005ba1a   Size: 141 bytes
// Mangled: ??1ShellPhotoAcquireItem@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ShellPhotoAcquireItem::~ShellPhotoAcquireItem(void) */

void __thiscall ShellPhotoAcquireItem::~ShellPhotoAcquireItem(ShellPhotoAcquireItem *this)

{
  IUnknown **ppIVar1;
  int extraout_ECX;
  IUnknown *unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  ppIVar1 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireItem__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoAcquireItemGetThumbnailEx__;
  if (*(int *)(this->pad_0x0 + 0xc) != 0) {
    ATL::AtlComPtrAssign(ppIVar1,unaff_EDI);
  }
  ATL::
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  ::RemoveAll((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
               *)((int)&this->field_0x30 + 4));
  local_8 = 0;
  ATL::
  CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
  ::SetCount((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
              *)&this->field_0x20,0,extraout_ECX);
  ATL::
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  ::
  ~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
            ((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
              *)((int)&this->field_0x30 + 4));
  ATL::
  CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
  ::
  ~CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
            ((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
              *)&this->field_0x20);
  EnumeratedCameraItem::~EnumeratedCameraItem((EnumeratedCameraItem *)&this->field_0x10);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)(this->pad_0x0 + 0xc));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ShellPhotoAcquireItem::Initialize
// Address: 1005bab2   Size: 409 bytes
// Mangled: ?Initialize@ShellPhotoAcquireItem@@QAEJPAUIShellFolder@@ABV?$CAtlArray@VEnumeratedCameraItem@@V?$CElementTraits@VEnumeratedCameraItem@@@ATL@@@ATL@@W4tagPhotoAcquireNamespaceType@@W4tagPERCEIVED@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Enum "tagPERCEIVED": Some values do not have unique names */
/* public: long __thiscall ShellPhotoAcquireItem::Initialize(struct IShellFolder *,class
   ATL::CAtlArray<class EnumeratedCameraItem,class ATL::CElementTraits<class EnumeratedCameraItem> >
   const &,enum tagPhotoAcquireNamespaceType,enum tagPERCEIVED) */

long __thiscall
ShellPhotoAcquireItem::Initialize
          (ShellPhotoAcquireItem *this,IShellFolder *param_1,
          CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *param_2,
          tagPhotoAcquireNamespaceType param_3,tagPERCEIVED param_4)

{
  _func_12956 *p_Var1;
  int iVar2;
  code *pcVar3;
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *extraout_EAX;
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *pCVar4;
  long lVar5;
  PhysicalID *pPVar6;
  uint uVar7;
  IShellFolder *This;
  UINT cidl;
  ShellAttachmentItem *pSVar8;
  ItemData *pIVar9;
  LPCITEMIDLIST *apidl;
  undefined *puVar10;
  SFGAOF *rgfInOut;
  IPhotoAcquireItem **ppIVar11;
  undefined4 *puVar12;
  CComObject<class_ShellAttachmentItem> **in_stack_ffffffa4;
  IUnknown *in_stack_ffffffa8;
  undefined4 local_4c;
  undefined4 uStack_48;
  tagPERCEIVED local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  ShellPhotoAcquireItem *local_34;
  undefined4 uStack_30;
  SFGAOF local_20;
  IPhotoAcquireItem *local_1c;
  ShellAttachmentItem *local_18;
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0;
  uStack_7 = 0;
  *(tagPhotoAcquireNamespaceType *)(this[1].pad_0x0 + 4) = param_3;
  pCVar4 = param_2;
  if (*(int *)(param_2->pad_0x0 + 4) == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pCVar4 = extraout_EAX;
  }
  EnumeratedCameraItem::operator=
            ((EnumeratedCameraItem *)&this->field_0x10,*(EnumeratedCameraItem **)pCVar4->pad_0x0);
  rgfInOut = &local_20;
  local_20 = 0x40020;
  p_Var1 = param_1->lpVtbl->GetAttributesOf;
  apidl = (LPCITEMIDLIST *)((int)&this->field_0x10 + 4);
  cidl = 1;
  This = param_1;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_1,1);
  lVar5 = (*p_Var1)(This,cidl,apidl,rgfInOut);
  if (-1 < lVar5) {
    *(uint *)&this->field_0x30 = (uint)((local_20 & 0x40020) == 0x20);
    if (*(IShellFolder **)(this->pad_0x0 + 0xc) != param_1) {
      ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffffa4,in_stack_ffffffa8);
    }
    uVar7 = 1;
    while( true ) {
      if (*(uint *)(param_2->pad_0x0 + 4) <= uVar7) break;
      local_8 = 1;
      iVar2 = *(int *)param_2->pad_0x0;
      local_1c = (IPhotoAcquireItem *)0x0;
      local_18 = (ShellAttachmentItem *)0x0;
      lVar5 = ATL::CComObject<ShellAttachmentItem>::CreateInstance(in_stack_ffffffa4);
      if (lVar5 < 0) goto LAB_1005bb10;
      lVar5 = ShellAttachmentItem::Initialize
                        (local_18,param_1,(EnumeratedCameraItem *)(uVar7 * 0x10 + iVar2));
      if (lVar5 < 0) goto LAB_1005bb10;
      pcVar3 = local_18->vftable->__o__purecall;
      ppIVar11 = &local_1c;
      puVar10 = &__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
      pSVar8 = local_18;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)local_18,0x1000b2f0);
      lVar5 = (*pcVar3)(pSVar8,puVar10,ppIVar11);
      if (lVar5 < 0) goto LAB_1005bb10;
      ATL::
      CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
      ::Add((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
             *)((int)&this->field_0x30 + 4),local_1c);
      local_8 = 0;
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
      uVar7 = uVar7 + 1;
    }
    if (*(int *)(this[1].pad_0x0 + 4) == 1) {
      lVar5 = AddWpdAttachments(this);
      if (lVar5 < 0) goto LAB_1005bb10;
    }
    uStack_38 = 0;
    uStack_30 = 0;
    local_3c = 0xd;
    uStack_48 = 0;
    uStack_40 = 0;
    local_4c = 0x13;
    uVar7 = 0;
    local_44 = param_4;
    local_34 = this;
    while( true ) {
      if (*(uint *)&this->field_0x38 <= uVar7) {
        lVar5 = FUN_1005bc63();
        return lVar5;
      }
      pPVar6 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)((int)&this->field_0x30 + 4),uVar7);
      pIVar9 = *(ItemData **)pPVar6;
      pcVar3 = *(code **)(*(int *)pIVar9 + 0x18);
      puVar12 = &local_3c;
      puVar10 = &_PKEY_PhotoAcquire_ParentItem;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar9,0x1000a268);
      lVar5 = (*pcVar3)(pIVar9,puVar10,puVar12);
      if (lVar5 < 0) break;
      pPVar6 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)((int)&this->field_0x30 + 4),uVar7);
      pIVar9 = *(ItemData **)pPVar6;
      pcVar3 = *(code **)(*(int *)pIVar9 + 0x18);
      puVar12 = &local_4c;
      puVar10 = &_PKEY_PhotoAcquire_PerceivedType;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar9,0x1000a1dc);
      (*pcVar3)(pIVar9,puVar10,puVar12);
      uVar7 = uVar7 + 1;
    }
  }
LAB_1005bb10:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar5);
}

// ==========================================================================
// ShellPhotoAcquireItem::GetItemName
// Address: 1005bc80   Size: 85 bytes
// Mangled: ?GetItemName@ShellPhotoAcquireItem@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireItem::GetItemName(unsigned short * *) */

long ShellPhotoAcquireItem::GetItemName(ShellPhotoAcquireItem *this,ushort **param_2)

{
  long lVar1;
  _GUID *in_ECX;
  ushort *unaff_ESI;
  ushort **in_stack_ffffffdc;
  PrivateAutoPerfTrace local_20;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
              (&local_20,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),in_ECX,5);
    *param_2 = (ushort *)0x0;
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_ESI,in_stack_ffffffdc);
    WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_20);
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetThumbnail
// Address: 1005bce0   Size: 76 bytes
// Mangled: ?GetThumbnail@ShellPhotoAcquireItem@@UAGJUtagSIZE@@PAPAUHBITMAP__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireItem::GetThumbnail(struct tagSIZE,struct
   HBITMAP__ * *) */

long ShellPhotoAcquireItem::GetThumbnail
               (ShellPhotoAcquireItem *this,tagSIZE param_2,HBITMAP__ **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_8 [4];
  
  if ((param_3 == (HBITMAP__ **)0x0) ||
     ((*param_3 = (HBITMAP__ *)0x0, param_2.cx == 0 && (param_2.cy == 0)))) {
    lVar2 = -0x7fffbffd;
  }
  else {
    pIVar3 = (ItemData *)(this->pad_0x0 + 4);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
    puVar5 = local_8;
    uVar4 = 0;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2.cx);
    lVar2 = (*pcVar1)(pIVar3,param_2.cx,param_2.cy,uVar4,param_3,puVar5);
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetPropertyFromGetDetailsEx
// Address: 1005bd32   Size: 146 bytes
// Mangled: ?GetPropertyFromGetDetailsEx@ShellPhotoAcquireItem@@CGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall ShellPhotoAcquireItem::GetPropertyFromGetDetailsEx(struct
   IShellFolder *,struct _ITEMID_CHILD const *,struct _tagpropertykey const &,struct tagPROPVARIANT
   *) */

long ShellPhotoAcquireItem::GetPropertyFromGetDetailsEx
               (IShellFolder *param_1,_ITEMID_CHILD *param_2,_tagpropertykey *param_3,
               tagPROPVARIANT *param_4)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  uint in_EDX;
  _union_2683 local_24;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_14[0] = (ItemData *)0x0;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  local_8 = 0;
  pcVar1 = (code *)**(undefined4 **)in_ECX;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0x1000c208);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_24._0_4_ = 0;
    local_24.decVal.Hi32 = 0;
    local_24._8_4_ = 0;
    local_24._12_4_ = 0;
    pcVar1 = *(code **)(*(int *)local_14[0] + 0x44);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],in_EDX);
    iVar2 = (*pcVar1)();
    if (-1 < iVar2) {
      iVar2 = VariantToPropVariant(&local_24,param_2);
      VariantClear((VARIANTARG *)&local_24.n2);
    }
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  return iVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::ReadCachedProperty
// Address: 1005bdca   Size: 180 bytes
// Mangled: ?ReadCachedProperty@ShellPhotoAcquireItem@@AAEJABU_tagpropertykey@@0PAUtagPROPVARIANT@@PA_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall ShellPhotoAcquireItem::ReadCachedProperty(struct _tagpropertykey const
   &,struct _tagpropertykey const &,struct tagPROPVARIANT *,bool *) */

long __thiscall
ShellPhotoAcquireItem::ReadCachedProperty
          (ShellPhotoAcquireItem *this,_tagpropertykey *param_1,_tagpropertykey *param_2,
          tagPROPVARIANT *param_3,bool *param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined *puVar5;
  ItemData **ppIVar6;
  tagPROPVARIANT *ptVar7;
  short local_24 [4];
  ItemData *local_1c;
  undefined4 uStack_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_24[0] = 0;
  local_24[1] = 0;
  iVar3 = -0x7fffbffb;
  *param_4 = false;
  local_24[2] = 0;
  local_24[3] = 0;
  local_1c = (ItemData *)0x0;
  uStack_18 = 0;
  local_8 = 0;
  lVar2 = CPropVariantPropertyList::GetProperty
                    ((CPropVariantPropertyList *)&this->field_0x20,param_1,
                     (tagPROPVARIANT *)local_24);
  if ((-1 < lVar2) && (local_24[0] == 0xd)) {
    local_14[0] = (ItemData *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    pcVar1 = (code *)**(undefined4 **)local_1c;
    ppIVar6 = local_14;
    puVar5 = &__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    pIVar4 = local_1c;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_1c,0x1000b4a0);
    iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
    if (-1 < iVar3) {
      iVar3 = *(int *)local_14[0];
      *param_4 = true;
      pcVar1 = *(code **)(iVar3 + 0x14);
      pIVar4 = local_14[0];
      ptVar7 = param_3;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],(uint)param_2);
      iVar3 = (*pcVar1)(pIVar4,param_2,ptVar7);
      if ((-1 < iVar3) && (*(short *)param_3 == 0)) {
        iVar3 = -0x7ff8fb70;
      }
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  PropVariantClear((PROPVARIANT *)local_24);
  return iVar3;
}

// ==========================================================================
// ShellPhotoAcquireItem::ReadCachedProperty
// Address: 1005be84   Size: 97 bytes
// Mangled: ?ReadCachedProperty@ShellPhotoAcquireItem@@AAEJABU_tagpropertykey@@PAUtagPROPVARIANT@@PA_N@Z
// ==========================================================================
/* private: long __thiscall ShellPhotoAcquireItem::ReadCachedProperty(struct _tagpropertykey const
   &,struct tagPROPVARIANT *,bool *) */

long __thiscall
ShellPhotoAcquireItem::ReadCachedProperty
          (ShellPhotoAcquireItem *this,_tagpropertykey *param_1,tagPROPVARIANT *param_2,
          bool *param_3)

{
  long lVar1;
  undefined4 uStack_8;
  
  *param_3 = false;
  uStack_8 = (uint)this & 0xffffff;
  lVar1 = ReadCachedProperty(this,(_tagpropertykey *)&_PKEY_PhotoAcquire_CachedSourcePropertyStore,
                             param_1,param_2,(bool *)((int)&uStack_8 + 3));
  if (lVar1 < 0) {
    uStack_8._0_3_ = (uint3)(ushort)uStack_8;
    lVar1 = ReadCachedProperty(this,(_tagpropertykey *)&_PKEY_PhotoAcquire_CachedTargetPropertyStore
                               ,param_1,param_2,(bool *)((int)&uStack_8 + 2));
    if ((uStack_8._3_1_ != '\0') &&
       ((*(int *)(this[1].pad_0x0 + 4) != 1 || (uStack_8._2_1_ != '\0')))) {
      *param_3 = true;
    }
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetProperty
// Address: 1005bef0   Size: 426 bytes
// Mangled: ?GetProperty@ShellPhotoAcquireItem@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireItem::GetProperty(struct _tagpropertykey const
   &,struct tagPROPVARIANT *) */

long ShellPhotoAcquireItem::GetProperty
               (ShellPhotoAcquireItem *this,_tagpropertykey *param_2,tagPROPVARIANT *param_3)

{
  code *pcVar1;
  long lVar2;
  _tagpropertykey *extraout_ECX;
  ShellPhotoAcquireItem *extraout_ECX_00;
  ShellPhotoAcquireItem *extraout_ECX_01;
  ShellPhotoAcquireItem *this_00;
  int iVar3;
  tagPROPVARIANT *unaff_ESI;
  _tagpropertykey *unaff_EDI;
  undefined *puVar4;
  bool local_d;
  ushort *local_c [2];
  
  if (param_3 == (tagPROPVARIANT *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  if (param_2->pid == 0xc) {
    iVar3 = 0;
    while (*(int *)((param_2->fmtid).Data4 + iVar3 * 4 + -8) ==
           (&_PKEY_PhotoAcquire_OptimalReadBlockSize)[iVar3]) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 4) {
        if (*(int *)(this[1].pad_0x0 + 4) == 1) {
          puVar4 = &_WPDNSE_OBJECT_OPTIMAL_READ_BLOCK_SIZE;
          pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x14);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)this,0x1000ce50);
          lVar2 = (*pcVar1)(this,puVar4,param_3);
          return lVar2;
        }
        *(undefined2 *)param_3 = 0x13;
        *(undefined4 *)(param_3 + 8) = 0x100000;
        return 0;
      }
    }
  }
  lVar2 = CPropVariantPropertyList::GetProperty
                    ((CPropVariantPropertyList *)&this->field_0x20,param_2,param_3);
  if (-1 < lVar2) goto LAB_1005c082;
  iVar3 = 0;
  while ((&DAT_1000c228)[iVar3] == *(int *)((param_2->fmtid).Data4 + iVar3 * 4 + -8)) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 4) {
      return lVar2;
    }
  }
  iVar3 = 0;
  while ((&DAT_1000c218)[iVar3] == *(int *)((param_2->fmtid).Data4 + iVar3 * 4 + -8)) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 4) {
      return lVar2;
    }
  }
  local_d = false;
  lVar2 = ReadCachedProperty(this,param_2,param_3,&local_d);
  if (-1 < lVar2) goto LAB_1005c082;
  if (local_d != false) {
    return lVar2;
  }
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  lVar2 = GetPropertyFromGetDetailsEx
                    ((IShellFolder *)param_2,(_ITEMID_CHILD *)param_3,unaff_EDI,unaff_ESI);
  if ((-1 < lVar2) &&
     (lVar2 = FixShellFolderTimesIfNecessary(this,extraout_ECX,param_3), -1 < lVar2))
  goto LAB_1005c082;
  if ((*(int *)(this[1].pad_0x0 + 4) == 1) || (*(int *)(this[1].pad_0x0 + 4) == 2)) {
    Base::String::String((String *)local_c);
    lVar2 = GetPathFromPathProperty
                      (this,(_tagpropertykey *)&_PKEY_PhotoAcquire_FinalFilename,(Path *)local_c);
    if (lVar2 < 0) {
      lVar2 = GetPathFromPathProperty
                        (this,(_tagpropertykey *)&_PKEY_PhotoAcquire_IntermediateFile,
                         (Path *)local_c);
      this_00 = extraout_ECX_01;
      if (-1 < lVar2) goto LAB_1005c06a;
    }
    else {
      this_00 = extraout_ECX_00;
LAB_1005c06a:
      lVar2 = GetPropertyFromFile(this_00,local_c[0],param_2,param_3);
    }
    ATL::CStringData::Release((CStringData *)(local_c[0] + -8));
  }
  if (lVar2 < 0) {
    return lVar2;
  }
LAB_1005c082:
  if (*(short *)param_3 == 0) {
    return -0x7ff8fb70;
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::FixShellFolderTimesIfNecessary
// Address: 1005c0a0   Size: 203 bytes
// Mangled: ?FixShellFolderTimesIfNecessary@ShellPhotoAcquireItem@@AAEJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* private: long __thiscall ShellPhotoAcquireItem::FixShellFolderTimesIfNecessary(struct
   _tagpropertykey const &,struct tagPROPVARIANT *) */

long __thiscall
ShellPhotoAcquireItem::FixShellFolderTimesIfNecessary
          (ShellPhotoAcquireItem *this,_tagpropertykey *param_1,tagPROPVARIANT *param_2)

{
  INT IVar1;
  BOOL BVar2;
  long lVar3;
  _FILETIME local_40;
  _SYSTEMTIME local_38;
  _SYSTEMTIME local_28;
  _SYSTEMTIME local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(int *)(this[1].pad_0x0 + 4) == 2) {
    if (*(short *)param_2 == 7) {
      IVar1 = VariantTimeToSystemTime(*(DOUBLE *)(param_2 + 8),&local_18);
      if (IVar1 != 0) {
        BVar2 = SystemTimeToFileTime(&local_18,&local_40);
        if (BVar2 != 0) {
          *(undefined2 *)param_2 = 0x40;
          *(DWORD *)(param_2 + 8) = local_40.dwLowDateTime;
          *(DWORD *)(param_2 + 0xc) = local_40.dwHighDateTime;
        }
      }
    }
    if (*(short *)param_2 == 0x40) {
      BVar2 = FileTimeToSystemTime((FILETIME *)(param_2 + 8),&local_18);
      if (BVar2 != 0) {
        local_28.wYear = local_18.wYear;
        local_28.wMonth = local_18.wMonth;
        local_28.wDayOfWeek = local_18.wDayOfWeek;
        local_28.wDay = local_18.wDay;
        local_28.wHour = local_18.wHour;
        local_28.wMinute = local_18.wMinute;
        local_28.wSecond = local_18.wSecond;
        local_28.wMilliseconds = local_18.wMilliseconds;
        BVar2 = TzSpecificLocalTimeToSystemTime((TIME_ZONE_INFORMATION *)0x0,&local_28,&local_38);
        if (BVar2 != 0) {
          BVar2 = SystemTimeToFileTime(&local_38,&local_40);
          if (BVar2 != 0) {
            ((FILETIME *)(param_2 + 8))->dwLowDateTime = local_40.dwLowDateTime;
            *(DWORD *)(param_2 + 0xc) = local_40.dwHighDateTime;
          }
        }
      }
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetThumbnailHBITMAP
// Address: 1005c302   Size: 520 bytes
// Mangled: ?GetThumbnailHBITMAP@ShellPhotoAcquireItem@@AAEJUtagSIZE@@HPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* private: long __thiscall ShellPhotoAcquireItem::GetThumbnailHBITMAP(struct tagSIZE,int,struct
   HBITMAP__ * *,enum WTS_ALPHATYPE *) */

long __thiscall
ShellPhotoAcquireItem::GetThumbnailHBITMAP
          (ShellPhotoAcquireItem *this,tagSIZE param_1,int param_2,HBITMAP__ **param_3,
          WTS_ALPHATYPE *param_4)

{
  code *pcVar1;
  _tagpropertykey *p_Var2;
  long lVar3;
  int iVar4;
  int iVar5;
  ShellPhotoAcquireItem *pSVar6;
  HRESULT HVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  long lVar8;
  tagPROPVARIANT *unaff_EDI;
  ItemData *pIVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined *puVar13;
  undefined4 uVar14;
  ItemData **ppIVar15;
  PrivateAutoPerfTrace local_58;
  short local_40 [8];
  HRESULT local_30;
  ShellPhotoAcquireItem *local_2c;
  int local_28;
  undefined4 *local_24;
  ShellPhotoAcquireItem *local_20;
  void *local_1c;
  ItemData *local_18 [2];
  void *local_10;
  undefined *puStack_c;
  ItemData *pIStack_8;
  
  pIStack_8 = (ItemData *)0xffffffff;
  puStack_c = &DAT_1008ee7b;
  local_10 = ExceptionList;
  p_Var2 = (_tagpropertykey *)(___security_cookie ^ (uint)(local_18 + 5));
  ExceptionList = &local_10;
  local_20 = this;
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_58,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)this,4);
  if (param_1.cy != 0) {
    lVar8 = 0;
    *(undefined4 *)param_1.cy = 0;
    if (param_2 != 0) {
      *(undefined4 *)param_2 = 0;
      if (*(int *)(local_20[1].pad_0x0 + 4) == 1) {
        local_40[0] = 0;
        local_40[1] = 0;
        local_40[2] = 0;
        local_40[3] = 0;
        local_40[4] = 0;
        local_40[5] = 0;
        local_40[6] = 0;
        local_40[7] = 0;
        local_24 = (undefined4 *)((int)&local_20->field_0x10 + 4);
        lVar3 = GetPropertyFromGetDetailsEx
                          ((IShellFolder *)&_WPDNSE_OBJECT_HAS_THUMBNAIL,(_ITEMID_CHILD *)local_40,
                           p_Var2,unaff_EDI);
        if (((-1 < lVar3) && (local_40[0] == 0xb)) && (local_40[4] == -1)) {
          PropVariantClear((PROPVARIANT *)local_40);
          goto LAB_1005c3cd;
        }
        PropVariantClear((PROPVARIANT *)local_40);
LAB_1005c3bd:
        lVar8 = -0x7ff8fffe;
      }
      else {
        local_24 = (undefined4 *)((int)&local_20->field_0x10 + 4);
LAB_1005c3cd:
        local_1c = (void *)0x0;
        local_30 = SHCreateItemWithParent
                             ((LPCITEMIDLIST)0x0,*(IShellFolder **)(local_20->pad_0x0 + 0xc),
                              (LPCITEMIDLIST)*local_24,
                              (IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_1c);
        if (local_30 < 0) {
LAB_1005c420:
          local_18[0] = (ItemData *)0x0;
          pIVar9 = *(ItemData **)(local_20->pad_0x0 + 0xc);
          pcVar1 = *(code **)(*(int *)pIVar9 + 0x28);
          ppIVar15 = local_18;
          uVar14 = 0;
          puVar13 = &__GUID_bb2e617c_0920_11d1_9a0b_00c04fc2d6c1;
          uVar11 = 1;
          uVar10 = 0;
          puVar12 = local_24;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(pIVar9,0);
          iVar4 = (*pcVar1)(pIVar9,uVar10,uVar11,puVar12,puVar13,uVar14,ppIVar15);
          uVar10 = extraout_ECX;
          if (iVar4 < 0) {
LAB_1005c47e:
            if (param_1.cx != 0) {
              if (-1 < local_30) {
                local_28 = 0;
                HVar7 = GetThumbnailUsingThumbnailProvider
                                  (uVar10,&local_28,(uint)param_3,(uint)param_4,&local_30);
                if (HVar7 < 0) goto LAB_1005c4b0;
                *(int *)param_1.cy = local_28;
                *(HRESULT *)param_2 = local_30;
                goto LAB_1005c474;
              }
LAB_1005c4b0:
              if (-1 < iVar4) {
                local_20 = (ShellPhotoAcquireItem *)0x0;
                iVar4 = GetThumbnailUsingExtractImage
                                  (local_18[0],'\x01',(char)param_3,param_4,&local_20);
                if (-1 < iVar4) {
                  pSVar6 = local_20;
                  goto LAB_1005c46d;
                }
              }
            }
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
            goto LAB_1005c3bd;
          }
          local_2c = (ShellPhotoAcquireItem *)0x0;
          iVar5 = GetThumbnailUsingExtractImage(local_18[0],'\0',(char)param_3,param_4,&local_2c);
          uVar10 = extraout_ECX_00;
          if (iVar5 < 0) goto LAB_1005c47e;
          pSVar6 = local_2c;
LAB_1005c46d:
          *(ShellPhotoAcquireItem **)param_1.cy = pSVar6;
          *(undefined4 *)param_2 = 0;
LAB_1005c474:
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
        }
        else {
          local_28 = 0;
          local_2c = (ShellPhotoAcquireItem *)0x0;
          lVar3 = ThumbnailUtil::FastExtractThumbnail
                            ((IShellItem *)&local_2c,(HBITMAP__ **)p_Var2,(WTS_ALPHATYPE *)unaff_EDI
                            );
          if ((lVar3 < 0) || (local_28 == 0)) goto LAB_1005c420;
          *(int *)param_1.cy = local_28;
          *(ShellPhotoAcquireItem **)param_2 = local_2c;
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
      }
      goto LAB_1005c4ee;
    }
  }
  lVar8 = -0x7fffbffd;
LAB_1005c4ee:
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_58);
  ExceptionList = local_10;
  return lVar8;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetPathFromPathProperty
// Address: 1005c515   Size: 134 bytes
// Mangled: ?GetPathFromPathProperty@ShellPhotoAcquireItem@@AAEJABU_tagpropertykey@@PAVPath@Base@@@Z
// ==========================================================================
/* private: long __thiscall ShellPhotoAcquireItem::GetPathFromPathProperty(struct _tagpropertykey
   const &,class Base::Path *) */

long __thiscall
ShellPhotoAcquireItem::GetPathFromPathProperty
          (ShellPhotoAcquireItem *this,_tagpropertykey *param_1,Path *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uStack_44;
  undefined4 local_34;
  undefined4 uStack_30;
  ushort *local_2c;
  undefined4 uStack_28;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009289b;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_34 = 0;
  uStack_30 = 0;
  local_2c = (ushort *)0x0;
  uStack_28 = 0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x14);
  puVar3 = &local_34;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)this,(uint)param_1);
  iVar2 = (*pcVar1)(this,param_1,puVar3);
  if (-1 < iVar2) {
    local_8 = CONCAT31(local_8._1_3_,1);
    Base::String::operator=((String *)param_2,local_2c);
  }
  PropVariantClear((PROPVARIANT *)&local_34);
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetPropertyFromFile
// Address: 1005c5b9   Size: 235 bytes
// Mangled: ?GetPropertyFromFile@ShellPhotoAcquireItem@@AAEJPBGABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* private: long __thiscall ShellPhotoAcquireItem::GetPropertyFromFile(unsigned short const *,struct
   _tagpropertykey const &,struct tagPROPVARIANT *) */

long __thiscall
ShellPhotoAcquireItem::GetPropertyFromFile
          (ShellPhotoAcquireItem *this,ushort *param_1,_tagpropertykey *param_2,
          tagPROPVARIANT *param_3)

{
  code *pcVar1;
  int iVar2;
  IShellFolder IVar3;
  tagPROPVARIANT *ptVar4;
  LPCITEMIDLIST local_20;
  IShellFolder local_1c;
  LPCITEMIDLIST local_18;
  void *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10091d8a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ptVar4 = (tagPROPVARIANT *)0x0;
  local_20 = (LPCITEMIDLIST)0x0;
  iVar2 = SHParseDisplayName(param_1,0,&local_20,0,0,
                             ___security_cookie ^ (int)register0x00000010 - 4U);
  if (-1 < iVar2) {
    local_14 = (void *)0x0;
    local_18 = (LPCITEMIDLIST)0x0;
    iVar2 = SHBindToParent(local_20,(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,&local_14,
                           &local_18);
    if (-1 < iVar2) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined4 *)(param_3 + 0xc) = 0;
      iVar2 = GetPropertyFromGetDetailsEx
                        ((IShellFolder *)param_2,(_ITEMID_CHILD *)param_3,(_tagpropertykey *)param_1
                         ,ptVar4);
      if (iVar2 < 0) {
        local_1c.lpVtbl = (IShellFolderVtbl *)0x0;
        iVar2 = GetPropertyStoreFromFolderAndChild
                          ((GETPROPERTYSTOREFLAGS)local_18,&local_1c,(_ITEMID_CHILD *)param_1,
                           (IPropertyStore **)ptVar4);
        if (-1 < iVar2) {
          pcVar1 = *(code **)((local_1c.lpVtbl)->QueryInterface + 0x14);
          IVar3.lpVtbl = local_1c.lpVtbl;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors((ItemData *)local_1c.lpVtbl,(uint)param_2);
          iVar2 = (*pcVar1)(IVar3.lpVtbl,param_2,param_3);
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
      }
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  }
  CoTaskMemFree(local_20);
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetPropertyStoreFromFolderAndChild
// Address: 1005c6af   Size: 160 bytes
// Mangled: ?GetPropertyStoreFromFolderAndChild@ShellPhotoAcquireItem@@CGJW4GETPROPERTYSTOREFLAGS@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIPropertyStore@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall ShellPhotoAcquireItem::GetPropertyStoreFromFolderAndChild(enum
   GETPROPERTYSTOREFLAGS,struct IShellFolder *,struct _ITEMID_CHILD const *,struct IPropertyStore *
   *) */

long ShellPhotoAcquireItem::GetPropertyStoreFromFolderAndChild
               (GETPROPERTYSTOREFLAGS param_1,IShellFolder *param_2,_ITEMID_CHILD *param_3,
               IPropertyStore **param_4)

{
  code *pcVar1;
  HRESULT HVar2;
  IShellFolder *in_EDX;
  ItemData *pIVar3;
  undefined4 uVar4;
  undefined *puVar5;
  ItemData **ppIVar6;
  undefined4 local_1c;
  ItemData *local_18;
  ItemData *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  param_2->lpVtbl = (IShellFolderVtbl *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  local_18 = (ItemData *)0x0;
  HVar2 = SHCreateItemWithParent
                    ((LPCITEMIDLIST)0x0,in_EDX,(LPCITEMIDLIST)param_1,
                     (IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_18);
  if (-1 < HVar2) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 1;
    pcVar1 = (code *)**(undefined4 **)local_18;
    ppIVar6 = local_14;
    puVar5 = &__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
    pIVar3 = local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,0x1000b4b0);
    HVar2 = (*pcVar1)(pIVar3,puVar5,ppIVar6);
    if (-1 < HVar2) {
      local_1c = 0;
      local_8 = 2;
      puVar5 = &__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
      uVar4 = 0;
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x20);
      pIVar3 = local_14[0];
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],0);
      HVar2 = (*pcVar1)(pIVar3,uVar4,puVar5,param_2);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  return HVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetPropertyStoreFromFile
// Address: 1005c755   Size: 124 bytes
// Mangled: ?GetPropertyStoreFromFile@ShellPhotoAcquireItem@@CGJW4GETPROPERTYSTOREFLAGS@@PBGPAPAUIPropertyStore@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: static long __stdcall ShellPhotoAcquireItem::GetPropertyStoreFromFile(enum
   GETPROPERTYSTOREFLAGS,unsigned short const *,struct IPropertyStore * *) */

long ShellPhotoAcquireItem::GetPropertyStoreFromFile
               (GETPROPERTYSTOREFLAGS param_1,ushort *param_2,IPropertyStore **param_3)

{
  int iVar1;
  _ITEMID_CHILD *in_EDX;
  IPropertyStore **ppIVar2;
  LPCITEMIDLIST local_1c;
  LPCITEMIDLIST local_18;
  void *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_18 = (LPCITEMIDLIST)0x0;
  *(undefined4 *)param_1 = 0;
  local_8 = 0;
  ppIVar2 = (IPropertyStore **)0x0;
  iVar1 = SHParseDisplayName();
  if (-1 < iVar1) {
    local_14[0] = (void *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_1c = (LPCITEMIDLIST)0x0;
    iVar1 = SHBindToParent(local_18,(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,local_14,
                           &local_1c);
    if (-1 < iVar1) {
      iVar1 = GetPropertyStoreFromFolderAndChild
                        ((GETPROPERTYSTOREFLAGS)local_1c,(IShellFolder *)param_1,in_EDX,ppIVar2);
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  CoTaskMemFree(local_18);
  return iVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem::CopyPropertyStore
// Address: 1005c7d7   Size: 275 bytes
// Mangled: ?CopyPropertyStore@ShellPhotoAcquireItem@@CGJPAUIPropertyStore@@PAPAU2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: static long __stdcall ShellPhotoAcquireItem::CopyPropertyStore(struct IPropertyStore
   *,struct IPropertyStore * *) */

long ShellPhotoAcquireItem::CopyPropertyStore(IPropertyStore *param_1,IPropertyStore **param_2)

{
  code *pcVar1;
  int iVar2;
  HRESULT HVar3;
  ItemData *in_ECX;
  undefined4 *in_EDX;
  uint uVar4;
  ItemData *pIVar5;
  ItemData *pIVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *local_38;
  ItemData *local_34;
  uint local_30;
  ItemData *local_2c;
  undefined1 local_28 [32];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x1005c7e3;
  uVar4 = 0;
  *in_EDX = 0;
  local_30 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
  local_38 = in_EDX;
  local_34 = in_ECX;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)&local_30);
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
    return iVar2;
  }
  local_2c = (ItemData *)0x0;
  local_8 = 0;
  HVar3 = CoCreateInstance((IID *)&_CLSID_InMemoryPropertyStore,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_2c);
  if (-1 < HVar3) {
    if (local_30 != 0) {
      do {
        if (HVar3 < 0) goto LAB_1005c8da;
        pcVar1 = *(code **)(*(int *)in_ECX + 0x10);
        puVar8 = local_28;
        pIVar5 = in_ECX;
        uVar7 = uVar4;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(in_ECX,uVar4);
        HVar3 = (*pcVar1)(pIVar5,uVar7,puVar8);
        pIVar5 = local_34;
        if (-1 < HVar3) {
          local_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          local_8 = CONCAT31(local_8._1_3_,1);
          pcVar1 = *(code **)(*(int *)local_34 + 0x14);
          puVar9 = &local_4c;
          puVar8 = local_28;
          pIVar6 = local_34;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_34,(uint)puVar8);
          HVar3 = (*pcVar1)(pIVar6,puVar8,puVar9);
          if (-1 < HVar3) {
            pcVar1 = *(code **)(*(int *)local_2c + 0x18);
            puVar9 = &local_4c;
            puVar8 = local_28;
            pIVar6 = local_2c;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_2c,(uint)puVar8);
            HVar3 = (*pcVar1)(pIVar6,puVar8,puVar9);
          }
          local_8 = local_8 & 0xffffff00;
          PropVariantClear((PROPVARIANT *)&local_4c);
          in_ECX = pIVar5;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_30);
      if (HVar3 < 0) goto LAB_1005c8da;
    }
    pIVar5 = local_2c;
    local_2c = (ItemData *)0x0;
    *local_38 = pIVar5;
  }
LAB_1005c8da:
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_2c);
  return HVar3;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetPropertyStoreFromTempFile
// Address: 1005c8f0   Size: 85 bytes
// Mangled: ?GetPropertyStoreFromTempFile@ShellPhotoAcquireItem@@AAEJW4GETPROPERTYSTOREFLAGS@@PAPAUIPropertyStore@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall ShellPhotoAcquireItem::GetPropertyStoreFromTempFile(enum
   GETPROPERTYSTOREFLAGS,struct IPropertyStore * *) */

long __thiscall
ShellPhotoAcquireItem::GetPropertyStoreFromTempFile
          (ShellPhotoAcquireItem *this,GETPROPERTYSTOREFLAGS param_1,IPropertyStore **param_2)

{
  long lVar1;
  ushort *in_stack_ffffffcc;
  IPropertyStore **in_stack_ffffffd0;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_24 = 0;
  *param_2 = (IPropertyStore *)0x0;
  uStack_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  local_8 = 0;
  lVar1 = CPropVariantPropertyList::GetProperty
                    ((CPropVariantPropertyList *)&this->field_0x20,
                     (_tagpropertykey *)&_PKEY_PhotoAcquire_IntermediateFile,
                     (tagPROPVARIANT *)&local_24);
  if (-1 < lVar1) {
    lVar1 = GetPropertyStoreFromFile
                      ((GETPROPERTYSTOREFLAGS)param_2,in_stack_ffffffcc,in_stack_ffffffd0);
  }
  PropVariantClear((PROPVARIANT *)&local_24);
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem::CachePropertyStoreFromSourceItem
// Address: 1005c94b   Size: 177 bytes
// Mangled: ?CachePropertyStoreFromSourceItem@ShellPhotoAcquireItem@@AAEJ_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall ShellPhotoAcquireItem::CachePropertyStoreFromSourceItem(bool) */

long __thiscall
ShellPhotoAcquireItem::CachePropertyStoreFromSourceItem(ShellPhotoAcquireItem *this,bool param_1)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  IShellFolder IVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  _ITEMID_CHILD *in_stack_ffffffc0;
  IPropertyStore **in_stack_ffffffc4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  ShellPhotoAcquireItem *local_1c;
  IShellFolder local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x1005c957;
  iVar3 = 1;
  local_1c = this;
  if (param_1) {
    local_18[0].lpVtbl = (IShellFolderVtbl *)0x0;
    local_8 = 0;
    lVar2 = GetPropertyStoreFromFolderAndChild
                      (*(GETPROPERTYSTOREFLAGS *)((int)&this->field_0x10 + 4),local_18,
                       in_stack_ffffffc0,in_stack_ffffffc4);
    if (-1 < lVar2) {
      local_30 = 0;
      uStack_2c = 0;
      local_28 = 0;
      uStack_24 = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      pcVar1 = *(code **)(local_18[0].lpVtbl)->QueryInterface;
      puVar6 = &local_28;
      puVar5 = &__GUID_00000000_0000_0000_c000_000000000046;
      IVar4.lpVtbl = local_18[0].lpVtbl;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)local_18[0].lpVtbl,0x100094f0);
      iVar3 = (*pcVar1)(IVar4.lpVtbl,puVar5,puVar6);
      if (-1 < iVar3) {
        local_30 = CONCAT22(local_30._2_2_,0xd);
        iVar3 = CPropVariantPropertyList::SetProperty
                          ((CPropVariantPropertyList *)&local_1c->field_0x20,
                           (_tagpropertykey *)&_PKEY_PhotoAcquire_CachedSourcePropertyStore,
                           (tagPROPVARIANT *)&local_30);
      }
      PropVariantClear((PROPVARIANT *)&local_30);
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
  }
  else {
    iVar3 = CPropVariantPropertyList::SetProperty
                      ((CPropVariantPropertyList *)&this->field_0x20,
                       (_tagpropertykey *)&_PKEY_PhotoAcquire_CachedSourcePropertyStore,
                       (tagPROPVARIANT *)&DAT_100a5738);
  }
  return iVar3;
}

// ==========================================================================
// ShellPhotoAcquireItem::CachePropertyStoreFromTempItem
// Address: 1005ca02   Size: 202 bytes
// Mangled: ?CachePropertyStoreFromTempItem@ShellPhotoAcquireItem@@AAEJ_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall ShellPhotoAcquireItem::CachePropertyStoreFromTempItem(bool) */

long __thiscall
ShellPhotoAcquireItem::CachePropertyStoreFromTempItem(ShellPhotoAcquireItem *this,bool param_1)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  IPropertyStore *in_stack_ffffffc0;
  IPropertyStore **in_stack_ffffffc4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  IPropertyStore *local_1c;
  ItemData *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x1005ca0e;
  if (param_1) {
    local_1c = (IPropertyStore *)0x0;
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    lVar2 = GetPropertyStoreFromTempFile(this,(GETPROPERTYSTOREFLAGS)this,&local_1c);
    if (-1 < lVar2) {
      local_18[0] = (ItemData *)0x0;
      local_8._0_1_ = 1;
      lVar2 = CopyPropertyStore(in_stack_ffffffc0,in_stack_ffffffc4);
      if (-1 < lVar2) {
        local_30 = 0;
        uStack_2c = 0;
        local_28 = 0;
        uStack_24 = 0;
        local_8._0_1_ = 2;
        pcVar1 = (code *)**(undefined4 **)local_18[0];
        puVar5 = &local_28;
        puVar4 = &__GUID_00000000_0000_0000_c000_000000000046;
        pIVar3 = local_18[0];
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18[0],0x100094f0);
        lVar2 = (*pcVar1)(pIVar3,puVar4,puVar5);
        if (-1 < lVar2) {
          local_30 = CONCAT22(local_30._2_2_,0xd);
          lVar2 = CPropVariantPropertyList::SetProperty
                            ((CPropVariantPropertyList *)&this->field_0x20,
                             (_tagpropertykey *)&_PKEY_PhotoAcquire_CachedTargetPropertyStore,
                             (tagPROPVARIANT *)&local_30);
        }
        PropVariantClear((PROPVARIANT *)&local_30);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
  }
  else {
    lVar2 = CPropVariantPropertyList::SetProperty
                      ((CPropVariantPropertyList *)&this->field_0x20,
                       (_tagpropertykey *)&_PKEY_PhotoAcquire_CachedSourcePropertyStore,
                       (tagPROPVARIANT *)&DAT_100a5728);
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::SetProperty
// Address: 1005cae0   Size: 244 bytes
// Mangled: ?SetProperty@ShellPhotoAcquireItem@@UAGJABU_tagpropertykey@@PBUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireItem::SetProperty(struct _tagpropertykey const
   &,struct tagPROPVARIANT const *) */

long ShellPhotoAcquireItem::SetProperty
               (ShellPhotoAcquireItem *this,_tagpropertykey *param_2,tagPROPVARIANT *param_3)

{
  long lVar1;
  int iVar2;
  
  if (param_3 == (tagPROPVARIANT *)0x0) {
    return -0x7fffbffd;
  }
  if (param_2->pid == 8) {
    iVar2 = 0;
    do {
      if (*(int *)((param_2->fmtid).Data4 + iVar2 * 4 + -8) !=
          (&_PKEY_PhotoAcquire_SetSourcePropertyStoreCache)[iVar2]) goto LAB_1005cb56;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    iVar2 = 0;
    do {
      if (*(int *)((param_2->fmtid).Data4 + iVar2 * 4 + -8) !=
          (&_PKEY_PhotoAcquire_SetSourcePropertyStoreCache)[iVar2]) {
        return -0x7fffbffb;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    iVar2 = CachePropertyStoreFromSourceItem(this,*(short *)(param_3 + 8) == -1);
  }
  else {
LAB_1005cb56:
    if (param_2->pid != 9) {
LAB_1005cbba:
      lVar1 = CPropVariantPropertyList::SetProperty
                        ((CPropVariantPropertyList *)&this->field_0x20,param_2,param_3);
      return lVar1;
    }
    iVar2 = 0;
    do {
      if (*(int *)((param_2->fmtid).Data4 + iVar2 * 4 + -8) !=
          (&_PKEY_PhotoAcquire_SetTargetPropertyStoreCache)[iVar2]) goto LAB_1005cbba;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    iVar2 = 0;
    do {
      if (*(int *)((param_2->fmtid).Data4 + iVar2 * 4 + -8) !=
          (&_PKEY_PhotoAcquire_SetTargetPropertyStoreCache)[iVar2]) {
        return -0x7fffbffb;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    if (*(int *)(this[1].pad_0x0 + 4) != 1) {
      return 0;
    }
    iVar2 = CachePropertyStoreFromTempItem(this,*(short *)(param_3 + 8) == -1);
  }
  if ((iVar2 == -0x7fffbffe) || (iVar2 == -0x7767d0b0)) {
    return 0;
  }
  return iVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetSubItemCount
// Address: 1005cbe0   Size: 36 bytes
// Mangled: ?GetSubItemCount@ShellPhotoAcquireItem@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireItem::GetSubItemCount(unsigned int *) */

long ShellPhotoAcquireItem::GetSubItemCount(ShellPhotoAcquireItem *this,uint *param_2)

{
  long lVar1;
  
  if (param_2 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    *param_2 = *(uint *)&this->field_0x38;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetSubItemAt
// Address: 1005cc10   Size: 80 bytes
// Mangled: ?GetSubItemAt@ShellPhotoAcquireItem@@UAGJIPAPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireItem::GetSubItemAt(unsigned int,struct
   IPhotoAcquireItem * *) */

long ShellPhotoAcquireItem::GetSubItemAt
               (ShellPhotoAcquireItem *this,uint param_2,IPhotoAcquireItem **param_3)

{
  code *pcVar1;
  long lVar2;
  PhysicalID *pPVar3;
  ItemData *pIVar4;
  undefined *puVar5;
  
  if (param_3 == (IPhotoAcquireItem **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (IPhotoAcquireItem *)0x0;
    if (param_2 < *(uint *)&this->field_0x38) {
      pPVar3 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)((int)&this->field_0x30 + 4),param_2);
      puVar5 = &__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
      pIVar4 = *(ItemData **)pPVar3;
      pcVar1 = (code *)**(undefined4 **)pIVar4;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar4,0x1000b2f0);
      lVar2 = (*pcVar1)(pIVar4,puVar5,param_3);
    }
    else {
      lVar2 = -0x7ff8ffa9;
    }
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetThumbnailEx
// Address: 1005cc70   Size: 81 bytes
// Mangled: ?GetThumbnailEx@ShellPhotoAcquireItem@@UAGJUtagSIZE@@HPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireItem::GetThumbnailEx(struct tagSIZE,int,struct
   HBITMAP__ * *,enum WTS_ALPHATYPE *) */

long ShellPhotoAcquireItem::GetThumbnailEx
               (ShellPhotoAcquireItem *this,tagSIZE param_2,int param_3,HBITMAP__ **param_4,
               WTS_ALPHATYPE *param_5)

{
  tagSIZE tVar1;
  long lVar2;
  HBITMAP__ *pHVar3;
  WTS_ALPHATYPE *unaff_ESI;
  HBITMAP__ *unaff_EDI;
  
  tVar1.cy = (LONG)param_4;
  tVar1.cx = param_3;
  lVar2 = GetThumbnailHBITMAP((ShellPhotoAcquireItem *)((int)&this[-1].field_0x38 + 4),tVar1,
                              (int)param_5,(HBITMAP__ **)param_2.cx,(WTS_ALPHATYPE *)param_2.cy);
  if (-1 < lVar2) {
    pHVar3 = ThumbnailUtil::ConvertDdb2Dib(unaff_EDI,unaff_ESI);
    if ((pHVar3 != (HBITMAP__ *)0x0) && (pHVar3 != *param_4)) {
      DeleteObject(*param_4);
      *param_4 = pHVar3;
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetStream
// Address: 1005ccd0   Size: 63 bytes
// Mangled: ?GetStream@ShellPhotoAcquireItem@@UAGJPAPAUIStream@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireItem::GetStream(struct IStream * *) */

long ShellPhotoAcquireItem::GetStream(ShellPhotoAcquireItem *this,IStream **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  
  if (param_2 == (IStream **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (IStream *)0x0;
    pIVar3 = *(ItemData **)(this->pad_0x0 + 0xc);
    puVar6 = &__GUID_0000000c_0000_0000_c000_000000000046;
    uVar5 = 0;
    uVar4 = *(uint *)((int)&this->field_0x10 + 4);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,uVar4);
    lVar2 = (*pcVar1)(pIVar3,uVar4,uVar5,puVar6,param_2);
  }
  return lVar2;
}

// ==========================================================================
// ShellPhotoAcquireItem::Delete
// Address: 1005cd20   Size: 20 bytes
// Mangled: ?Delete@ShellPhotoAcquireItem@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellPhotoAcquireItem::Delete(void) */

long ShellPhotoAcquireItem::Delete(void)

{
  long lVar1;
  IShellFolder *in_stack_00000004;
  _ITEMID_CHILD *in_stack_00000008;
  char *in_stack_0000000c;
  
  lVar1 = AcquisitionHelpers::InvokeContextMenuVerb
                    (in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ShellPhotoAcquireItem::GetWpdStringValue
// Address: 1005cd3a   Size: 295 bytes
// Mangled: ?GetWpdStringValue@ShellPhotoAcquireItem@@CGJPAUIPortableDevice@@PBGABU_tagpropertykey@@PAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: static long __stdcall ShellPhotoAcquireItem::GetWpdStringValue(struct IPortableDevice
   *,unsigned short const *,struct _tagpropertykey const &,class Base::String *) */

long ShellPhotoAcquireItem::GetWpdStringValue
               (IPortableDevice *param_1,ushort *param_2,_tagpropertykey *param_3,String *param_4)

{
  code *pcVar1;
  long lVar2;
  ItemData *in_ECX;
  uint in_EDX;
  ItemData *pIVar3;
  undefined *puVar4;
  ushort **ppuVar5;
  ItemData *local_28;
  ItemData *local_24;
  ItemData *local_20;
  ItemData *local_1c;
  ushort *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  local_28 = (ItemData *)0x0;
  local_8 = 1;
  uStack_7 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x14);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)&local_28);
  lVar2 = (*pcVar1)();
  if (-1 < lVar2) {
    local_24 = (ItemData *)0x0;
    local_8 = 2;
    pcVar1 = *(code **)(*(int *)local_28 + 0x10);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_28,(uint)&local_24);
    lVar2 = (*pcVar1)();
    if (-1 < lVar2) {
      local_1c = (ItemData *)0x0;
      local_8 = 3;
      lVar2 = CoCreateInstance((IID *)&_CLSID_PortableDeviceKeyCollection,(LPUNKNOWN)0x0,1,
                               (IID *)&__GUID_dada2357_e0ad_492e_98db_dd61c53ba353,&local_1c);
      if (-1 < lVar2) {
        pcVar1 = *(code **)(*(int *)local_1c + 0x14);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_1c,0x1000a8a4);
        lVar2 = (*pcVar1)();
        if (-1 < lVar2) {
          local_20 = (ItemData *)0x0;
          local_8 = 4;
          pcVar1 = *(code **)(*(int *)local_24 + 0x14);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_24,in_EDX);
          lVar2 = (*pcVar1)();
          if (-1 < lVar2) {
            local_18[0] = (ushort *)0x0;
            local_8 = 5;
            pcVar1 = *(code **)(*(int *)local_20 + 0x20);
            ppuVar5 = local_18;
            puVar4 = &_WPD_OBJECT_ORIGINAL_FILE_NAME;
            pIVar3 = local_20;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_20,0x1000a8a4);
            lVar2 = (*pcVar1)(pIVar3,puVar4,ppuVar5);
            if (-1 < lVar2) {
              Base::String::operator=((String *)param_2,local_18[0]);
              CoTaskMemFree(local_18[0]);
              local_18[0] = (ushort *)0x0;
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_20);
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_24);
              ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                        ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_28);
              lVar2 = FUN_1005ce79();
              return lVar2;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ShellPhotoAcquireItem::GetWpdAttachmentExtension
// Address: 1005ce89   Size: 318 bytes
// Mangled: ?GetWpdAttachmentExtension@ShellPhotoAcquireItem@@CGJABU_GUID@@PAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: static long __stdcall ShellPhotoAcquireItem::GetWpdAttachmentExtension(struct _GUID
   const &,class Base::String *) */

long ShellPhotoAcquireItem::GetWpdAttachmentExtension(_GUID *param_1,String *param_2)

{
  int in_ECX;
  int iVar1;
  CSimpleStringT<unsigned_short,0> *in_EDX;
  uint uVar2;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_100a5860) &&
     (__Init_thread_header(&DAT_100a5860), DAT_100a5860 == -1)) {
    DAT_100a56b0 = 0x30040000;
    DAT_100a56b4 = 0x4804ae6c;
    DAT_100a56b8 = 0x7bc5ba98;
    DAT_100a56bc = 0xe75f9646;
    DAT_100a56c0 = L".txt";
    DAT_100a56c4 = 0x30050000;
    DAT_100a56c8 = 0x4804ae6c;
    DAT_100a56cc = 0x7bc5ba98;
    DAT_100a56d0 = 0xe75f9646;
    _DAT_100a56d4 = L".htm";
    DAT_100a56d8 = 0x30070000;
    DAT_100a56dc = 0x4804ae6c;
    DAT_100a56e0 = 0x7bc5ba98;
    DAT_100a56e4 = 0xe75f9646;
    _DAT_100a56e8 = L".aiff";
    DAT_100a56ec = 0x30080000;
    DAT_100a56f0 = 0x4804ae6c;
    DAT_100a56f4 = 0x7bc5ba98;
    DAT_100a56f8 = 0xe75f9646;
    _DAT_100a56fc = L".wav";
    DAT_100a5700 = 0x30090000;
    DAT_100a5704 = 0x4804ae6c;
    DAT_100a5708 = 0x7bc5ba98;
    DAT_100a570c = 0xe75f9646;
    _DAT_100a5710 = L".mp3";
    DAT_100a5714 = 0xb9010000;
    DAT_100a5718 = 0x4804ae6c;
    DAT_100a571c = 0x7bc5ba98;
    DAT_100a5720 = 0xe75f9646;
    _DAT_100a5724 = L".wma";
    __Init_thread_footer(&DAT_100a5860);
  }
  ATL::CSimpleStringT<unsigned_short,0>::SetString(in_EDX,(ushort *)L"",0);
  uVar2 = 0;
  do {
    if (5 < uVar2) {
      return -0x7ff8fffe;
    }
    iVar1 = 0;
    while ((&DAT_100a56b0)[uVar2 * 5 + iVar1] == *(int *)(in_ECX + iVar1 * 4)) {
      iVar1 = iVar1 + 1;
      if (iVar1 == 4) {
        Base::String::operator=((String *)in_EDX,(ushort *)(&DAT_100a56c0)[uVar2 * 5]);
        return 0;
      }
    }
    uVar2 = uVar2 + 1;
  } while( true );
}

// ==========================================================================
// ShellPhotoAcquireItem::AddWpdAttachments
// Address: 1005cfea   Size: 1011 bytes
// Mangled: ?AddWpdAttachments@ShellPhotoAcquireItem@@AAEJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: long __thiscall ShellPhotoAcquireItem::AddWpdAttachments(void) */

long __thiscall ShellPhotoAcquireItem::AddWpdAttachments(ShellPhotoAcquireItem *this)

{
  code *pcVar1;
  int iVar2;
  ULONG UVar3;
  long lVar4;
  IPortableDevice *extraout_ECX;
  int *piVar5;
  ItemData *pIVar6;
  uint uVar7;
  ShellPhotoAcquireItem *pSVar8;
  uint uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  ItemData **ppIVar13;
  short *psVar14;
  undefined1 *puVar15;
  _tagpropertykey *p_Var16;
  _GUID *p_Var17;
  String *pSVar18;
  ItemData *pIVar19;
  String *pSVar20;
  IPhotoAcquireItem **ppIVar21;
  ItemData **ppIVar22;
  IUnknown *in_stack_ffffff48;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  short local_8c [4];
  uint local_84;
  undefined4 uStack_80;
  ShellPhotoAcquireItem *local_7c;
  uint local_78;
  ItemData *local_74;
  ItemData *local_70;
  int local_6c;
  uint local_68;
  ItemData *local_64;
  ushort *local_60;
  CStringData *local_5c;
  IPhotoAcquireItem *local_58;
  ItemData *local_54;
  _GUID *local_50;
  ItemData *local_4c;
  ItemData *local_48;
  ItemData *local_44;
  ItemData *local_40;
  undefined1 local_3c [16];
  int local_2c [9];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x98;
  local_40 = (ItemData *)0x0;
  local_8 = 1;
  uStack_7 = 0;
  p_Var16 = *(_tagpropertykey **)(this->pad_0x0 + 0xc);
  pcVar1 = *(code **)((p_Var16->fmtid).Data1 + 0x14);
  ppIVar22 = &local_40;
  ppIVar21 = (IPhotoAcquireItem **)&__GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c;
  pSVar20 = (String *)0x0;
  pSVar18 = *(String **)((int)&this->field_0x10 + 4);
  local_7c = this;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)p_Var16,(uint)pSVar18);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_9c = 0;
    uStack_98 = 0;
    local_94 = 0;
    uStack_90 = 0;
    local_8 = 2;
    pcVar1 = *(code **)(*(int *)local_7c->pad_0x0 + 0x14);
    puVar12 = &local_9c;
    puVar10 = &_WPD_OBJECT_PERSISTENT_UNIQUE_ID;
    pSVar8 = local_7c;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)local_7c,0x1000a8b8);
    iVar2 = (*pcVar1)(pSVar8,puVar10,puVar12);
    if (-1 < iVar2) {
      local_50 = (_GUID *)0x0;
      local_8 = 3;
      pcVar1 = *(code **)(*(int *)local_40 + 0x14);
      pIVar6 = local_40;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_40,(uint)&local_50);
      UVar3 = (*pcVar1)((IUnknown *)pIVar6);
      if ((int)UVar3 < 0) {
LAB_1005d08c:
                    /* WARNING: Subroutine does not return */
        Base::Throw(UVar3);
      }
      local_4c = (ItemData *)0x0;
      local_8 = 4;
      UVar3 = CoCreateInstance((IID *)&_CLSID_PortableDevicePropVariantCollection,(LPUNKNOWN)0x0,1,
                               (IID *)&__GUID_89b2e422_4f1b_4316_bcef_a44afea83eb3,&local_4c);
      if ((int)UVar3 < 0) goto LAB_1005d08c;
      pcVar1 = *(code **)(*(int *)local_4c + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_4c,(uint)&local_9c);
      UVar3 = (*pcVar1)();
      if ((int)UVar3 < 0) goto LAB_1005d08c;
      local_70 = (ItemData *)0x0;
      local_8 = 5;
      pcVar1 = *(code **)(local_50->Data1 + 0x24);
      ppIVar13 = &local_70;
      p_Var17 = local_50;
      pIVar6 = local_4c;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)local_50,(uint)local_4c);
      UVar3 = (*pcVar1)(p_Var17,pIVar6,ppIVar13);
      if ((int)UVar3 < 0) goto LAB_1005d08c;
      local_8c[0] = 0;
      local_8c[1] = 0;
      local_8c[2] = 0;
      local_8c[3] = 0;
      local_84 = 0;
      uStack_80 = 0;
      local_8 = 6;
      pcVar1 = *(code **)(*(int *)local_70 + 0x10);
      psVar14 = local_8c;
      uVar11 = 0;
      pIVar6 = local_70;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_70,0);
      UVar3 = (*pcVar1)(pIVar6,uVar11,psVar14);
      if ((int)UVar3 < 0) goto LAB_1005d08c;
      if ((local_8c[0] != 0x1f) && (local_8c[0] != 8)) {
        UVar3 = 0x8000ffff;
        goto LAB_1005d08c;
      }
      Base::String::String((String *)&local_6c);
      local_8 = 7;
      UVar3 = GetWpdStringValue(extraout_ECX,(ushort *)&local_6c,p_Var16,pSVar18);
      if ((int)UVar3 < 0) goto LAB_1005d08c;
      local_48 = (ItemData *)0x0;
      local_8 = 8;
      pcVar1 = *(code **)(local_50->Data1 + 0x14);
      pSVar18 = (String *)&local_48;
      p_Var17 = local_50;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)local_50,(uint)pSVar18);
      UVar3 = (*pcVar1)();
      if ((int)UVar3 < 0) goto LAB_1005d08c;
      local_44 = (ItemData *)0x0;
      local_8 = 9;
      pcVar1 = *(code **)(*(int *)local_48 + 0xc);
      ppIVar13 = &local_44;
      pIVar6 = local_48;
      uVar7 = local_84;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_48,local_84);
      UVar3 = (*pcVar1)(pIVar6,uVar7,ppIVar13);
      if ((int)UVar3 < 0) goto LAB_1005d08c;
      local_78 = 0;
      pcVar1 = *(code **)(*(int *)local_44 + 0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_44,(uint)&local_78);
      UVar3 = (*pcVar1)();
      if ((int)UVar3 < 0) goto LAB_1005d08c;
      local_68 = 0;
      while (uVar7 = local_68, local_68 < local_78) {
        pcVar1 = *(code **)(*(int *)local_44 + 0x10);
        piVar5 = local_2c;
        pIVar6 = local_44;
        uVar9 = local_68;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_44,local_68);
        UVar3 = (*pcVar1)(pIVar6,uVar9,piVar5);
        if ((int)UVar3 < 0) goto LAB_1005d08c;
        iVar2 = 0;
        do {
          if (local_2c[iVar2] != (&_WPD_RESOURCE_AUDIO_CLIP)[iVar2]) goto LAB_1005d37d;
          iVar2 = iVar2 + 1;
        } while (iVar2 != 4);
        local_64 = (ItemData *)0x0;
        local_8 = 10;
        pcVar1 = *(code **)(*(int *)local_48 + 0x10);
        ppIVar13 = &local_64;
        piVar5 = local_2c;
        pIVar6 = local_48;
        uVar9 = local_84;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_48,local_84);
        UVar3 = (*pcVar1)(pIVar6,uVar9,piVar5,ppIVar13);
        if ((int)UVar3 < 0) goto LAB_1005d08c;
        pcVar1 = *(code **)(*(int *)local_64 + 0x70);
        puVar15 = local_3c;
        puVar10 = &_WPD_RESOURCE_ATTRIBUTE_FORMAT;
        pIVar6 = local_64;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_64,0x1000a9cc);
        iVar2 = (*pcVar1)(pIVar6,puVar10,puVar15);
        if (iVar2 == 0) {
          Base::String::String((String *)&local_60);
          local_8 = 0xb;
          lVar4 = GetWpdAttachmentExtension(p_Var17,pSVar18);
          if (-1 < lVar4) {
            local_5c = ATL::CSimpleStringT<unsigned_short,0>::CloneData((CStringData *)p_Var17);
            local_5c = local_5c + 0x10;
            local_8 = 0xc;
            Base::Path::RenameExtension((Path *)&local_5c,local_60);
            local_8 = 0xd;
            local_74 = local_40;
            local_58 = (IPhotoAcquireItem *)0x0;
            local_54 = (ItemData *)0x0;
            UVar3 = ATL::CComObject<WpdAttachmentItem>::CreateInstance
                              ((CComObject<class_WpdAttachmentItem> **)p_Var17);
            pIVar6 = local_54;
            if ((int)UVar3 < 0) goto LAB_1005d08c;
            UVar3 = AcquisitionHelpers::AssignBaseString((String *)p_Var17,(ushort *)pSVar18);
            if (-1 < (int)UVar3) {
              pSVar18 = (String *)0x1005d2fb;
              UVar3 = AcquisitionHelpers::AssignBaseString(pSVar20,(ushort *)ppIVar21);
              pIVar19 = local_54;
              if (-1 < (int)UVar3) {
                ppIVar21 = (IPhotoAcquireItem **)&DAT_00000005;
                piVar5 = local_2c;
                pIVar6 = pIVar6 + 0x14;
                for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
                  *(int *)pIVar6 = *piVar5;
                  piVar5 = piVar5 + 1;
                  pIVar6 = pIVar6 + 4;
                }
                if (*(ItemData **)(local_54 + 8) == local_74) {
                  if ((int)UVar3 < 0) goto LAB_1005d33a;
                }
                else {
                  ATL::AtlComPtrAssign((IUnknown **)ppIVar22,in_stack_ffffff48);
                }
                pcVar1 = (code *)**(undefined4 **)pIVar19;
                ppIVar21 = &local_58;
                pSVar20 = (String *)&__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(pIVar19,0x1000b2f0);
                p_Var17 = (_GUID *)0x1005d33a;
                UVar3 = (*pcVar1)();
                pSVar18 = (String *)pIVar19;
              }
            }
LAB_1005d33a:
            uVar7 = local_68;
            if ((int)UVar3 < 0) goto LAB_1005d08c;
            ATL::
            CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
            ::Add((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                   *)((int)&local_7c->field_0x30 + 4),local_58);
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_58);
            ATL::CStringData::Release(local_5c + -0x10);
          }
          ATL::CStringData::Release((CStringData *)(local_60 + -8));
        }
        local_8 = 9;
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_64);
LAB_1005d37d:
        local_68 = uVar7 + 1;
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_44);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_48);
      ATL::CStringData::Release((CStringData *)(local_6c + -0x10));
      PropVariantClear((PROPVARIANT *)local_8c);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_70);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_4c);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_50);
    }
    PropVariantClear((PROPVARIANT *)&local_9c);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_40);
  lVar4 = FUN_1005d3fb();
  return lVar4;
}

