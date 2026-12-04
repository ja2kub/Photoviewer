// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellAttachmentItem
#include "../types.h"

// ==========================================================================
// ShellAttachmentItem::GetSubItemCount
// Address: 10016360   Size: 31 bytes
// Mangled: ?GetSubItemCount@ShellAttachmentItem@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ShellAttachmentItem::GetSubItemCount(unsigned int *) */

long ShellAttachmentItem::GetSubItemCount(ShellAttachmentItem *this,uint *param_2)

{
  long lVar1;
  
  if (param_2 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    lVar1 = -0x7fffbfff;
  }
  return lVar1;
}

// ==========================================================================
// ShellAttachmentItem::`vector_deleting_destructor'
// Address: 1005b280   Size: 36 bytes
// Mangled: ??_EShellAttachmentItem@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ShellAttachmentItem::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
ShellAttachmentItem::_vector_deleting_destructor_(ShellAttachmentItem *this,uint param_1)

{
  ~ShellAttachmentItem(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

// ==========================================================================
// ShellAttachmentItem::~ShellAttachmentItem
// Address: 1005b2aa   Size: 36 bytes
// Mangled: ??1ShellAttachmentItem@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ShellAttachmentItem::~ShellAttachmentItem(void) */

void __thiscall ShellAttachmentItem::~ShellAttachmentItem(ShellAttachmentItem *this)

{
  this->vftable = (ShellAttachmentItem_vtbl *)&_vftable_;
  ATL::
  CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
  ::
  ~CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
            ((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
              *)((int)&this[1].field_0x8 + 4));
  EnumeratedCameraItem::~EnumeratedCameraItem((EnumeratedCameraItem *)((int)&this->field_0x8 + 4));
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ShellAttachmentItem::Initialize
// Address: 1005b2d4   Size: 47 bytes
// Mangled: ?Initialize@ShellAttachmentItem@@QAEJPAUIShellFolder@@ABVEnumeratedCameraItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall ShellAttachmentItem::Initialize(struct IShellFolder *,class
   EnumeratedCameraItem const &) */

long __thiscall
ShellAttachmentItem::Initialize
          (ShellAttachmentItem *this,IShellFolder *param_1,EnumeratedCameraItem *param_2)

{
  long lVar1;
  IUnknown **in_stack_ffffffcc;
  IUnknown *in_stack_ffffffd0;
  
  if (*(IShellFolder **)&this->field_0x8 != param_1) {
    ATL::AtlComPtrAssign(in_stack_ffffffcc,in_stack_ffffffd0);
  }
  EnumeratedCameraItem::operator=((EnumeratedCameraItem *)((int)&this->field_0x8 + 4),param_2);
  lVar1 = FUN_1005b31b();
  return lVar1;
}

// ==========================================================================
// ShellAttachmentItem::GetItemName
// Address: 1005b330   Size: 37 bytes
// Mangled: ?GetItemName@ShellAttachmentItem@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ShellAttachmentItem::GetItemName(unsigned short * *) */

long ShellAttachmentItem::GetItemName(ShellAttachmentItem *this,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// ShellAttachmentItem::GetThumbnail
// Address: 1005b360   Size: 31 bytes
// Mangled: ?GetThumbnail@ShellAttachmentItem@@UAGJUtagSIZE@@PAPAUHBITMAP__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellAttachmentItem::GetThumbnail(struct tagSIZE,struct HBITMAP__
   * *) */

long ShellAttachmentItem::GetThumbnail
               (ShellAttachmentItem *this,tagSIZE param_2,HBITMAP__ **param_3)

{
  long lVar1;
  
  if (param_3 == (HBITMAP__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (HBITMAP__ *)0x0;
    lVar1 = -0x7fffbfff;
  }
  return lVar1;
}

// ==========================================================================
// ShellAttachmentItem::GetProperty
// Address: 1005b390   Size: 201 bytes
// Mangled: ?GetProperty@ShellAttachmentItem@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ShellAttachmentItem::GetProperty(struct _tagpropertykey const
   &,struct tagPROPVARIANT *) */

long ShellAttachmentItem::GetProperty
               (ShellAttachmentItem *this,_tagpropertykey *param_2,tagPROPVARIANT *param_3)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  ItemData *pIVar4;
  undefined *puVar5;
  ItemData **ppIVar6;
  short local_28 [4];
  ItemData *local_20;
  undefined4 uStack_1c;
  CPropVariantPropertyList *local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x1005b39c;
  if (param_3 == (tagPROPVARIANT *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    local_18 = (CPropVariantPropertyList *)((int)&this[1].field_0x8 + 4);
    lVar2 = CPropVariantPropertyList::GetProperty(local_18,param_2,param_3);
    if (lVar2 < 0) {
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      local_20 = (ItemData *)0x0;
      uStack_1c = 0;
      local_8 = 0;
      lVar3 = CPropVariantPropertyList::GetProperty
                        (local_18,(_tagpropertykey *)&_PKEY_PhotoAcquire_ParentItem,
                         (tagPROPVARIANT *)local_28);
      if (((-1 < lVar3) && (local_28[0] == 0xd)) && (local_20 != (ItemData *)0x0)) {
        local_14[0] = (ItemData *)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        pcVar1 = (code *)**(undefined4 **)local_20;
        ppIVar6 = local_14;
        puVar5 = &__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
        pIVar4 = local_20;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_20,0x1000b2f0);
        lVar2 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
        if (-1 < lVar2) {
          pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
          pIVar4 = local_14[0];
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_14[0],(uint)param_2);
          lVar2 = (*pcVar1)(pIVar4,param_2,param_3);
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
      }
      PropVariantClear((PROPVARIANT *)local_28);
    }
  }
  return lVar2;
}

// ==========================================================================
// ShellAttachmentItem::SetProperty
// Address: 1005b460   Size: 39 bytes
// Mangled: ?SetProperty@ShellAttachmentItem@@UAGJABU_tagpropertykey@@PBUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellAttachmentItem::SetProperty(struct _tagpropertykey const
   &,struct tagPROPVARIANT const *) */

long ShellAttachmentItem::SetProperty
               (ShellAttachmentItem *this,_tagpropertykey *param_2,tagPROPVARIANT *param_3)

{
  long lVar1;
  
  if (param_3 == (tagPROPVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = CPropVariantPropertyList::SetProperty
                      ((CPropVariantPropertyList *)((int)&this[1].field_0x8 + 4),param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// ShellAttachmentItem::GetStream
// Address: 1005b490   Size: 63 bytes
// Mangled: ?GetStream@ShellAttachmentItem@@UAGJPAPAUIStream@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellAttachmentItem::GetStream(struct IStream * *) */

long ShellAttachmentItem::GetStream(ShellAttachmentItem *this,IStream **param_2)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  ShellAttachmentItem_vtbl *pSVar4;
  undefined4 uVar5;
  undefined *puVar6;
  
  if (param_2 == (IStream **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = (IStream *)0x0;
    pIVar3 = *(ItemData **)&this->field_0x8;
    puVar6 = &__GUID_0000000c_0000_0000_c000_000000000046;
    uVar5 = 0;
    pSVar4 = this[1].vftable;
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)pSVar4);
    lVar2 = (*pcVar1)(pIVar3,pSVar4,uVar5,puVar6,param_2);
  }
  return lVar2;
}

// ==========================================================================
// ShellAttachmentItem::CanDelete
// Address: 1005b4e0   Size: 255 bytes
// Mangled: ?CanDelete@ShellAttachmentItem@@UAGJPAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ShellAttachmentItem::CanDelete(int *) */

long ShellAttachmentItem::CanDelete(ShellAttachmentItem *this,int *param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ItemData *pIVar4;
  undefined4 uVar5;
  ShellAttachmentItem *pSVar6;
  undefined *puVar7;
  uint *puVar8;
  ItemData **ppIVar9;
  undefined4 local_30;
  undefined4 uStack_2c;
  ItemData *local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  ItemData *local_18;
  uint local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x1005b4ec;
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    local_14[0] = 0x40020;
    pIVar4 = *(ItemData **)&this->field_0x8;
    pcVar1 = *(code **)(*(int *)pIVar4 + 0x24);
    pSVar6 = this + 1;
    puVar8 = local_14;
    uVar5 = 1;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar4,1);
    iVar2 = (*pcVar1)(pIVar4,uVar5,pSVar6,puVar8);
    if (((-1 < iVar2) && ((local_14[0] & 0x20) != 0)) && ((local_14[0] & 0x40000) == 0)) {
      local_30 = 0;
      uStack_2c = 0;
      local_28 = (ItemData *)0x0;
      uStack_24 = 0;
      local_8 = 0;
      local_20 = iVar2;
      lVar3 = CPropVariantPropertyList::GetProperty
                        ((CPropVariantPropertyList *)((int)&this[1].field_0x8 + 4),
                         (_tagpropertykey *)&_PKEY_PhotoAcquire_ParentItem,
                         (tagPROPVARIANT *)&local_30);
      if (-1 < lVar3) {
        local_18 = (ItemData *)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        pcVar1 = (code *)**(undefined4 **)local_28;
        ppIVar9 = &local_18;
        puVar7 = &__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
        pIVar4 = local_28;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_28,0x1000b2f0);
        iVar2 = (*pcVar1)(pIVar4,puVar7,ppIVar9);
        if (-1 < iVar2) {
          local_1c = 0;
          pcVar1 = *(code **)(*(int *)local_18 + 0x20);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_18,(uint)&local_1c);
          iVar2 = (*pcVar1)();
          if ((-1 < iVar2) && (local_1c != 0)) {
            *param_2 = 1;
          }
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
        iVar2 = local_20;
      }
      PropVariantClear((PROPVARIANT *)&local_30);
    }
  }
  return iVar2;
}

// ==========================================================================
// ShellAttachmentItem::Delete
// Address: 1005b5f0   Size: 20 bytes
// Mangled: ?Delete@ShellAttachmentItem@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellAttachmentItem::Delete(void) */

long ShellAttachmentItem::Delete(void)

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
// ShellAttachmentItem::GetSubItemAt
// Address: 1005b610   Size: 31 bytes
// Mangled: ?GetSubItemAt@ShellAttachmentItem@@UAGJIPAPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellAttachmentItem::GetSubItemAt(unsigned int,struct
   IPhotoAcquireItem * *) */

long ShellAttachmentItem::GetSubItemAt
               (ShellAttachmentItem *this,uint param_2,IPhotoAcquireItem **param_3)

{
  long lVar1;
  
  if (param_3 == (IPhotoAcquireItem **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (IPhotoAcquireItem *)0x0;
    lVar1 = -0x7fffbfff;
  }
  return lVar1;
}

