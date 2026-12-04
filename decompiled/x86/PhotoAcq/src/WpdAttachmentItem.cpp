// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WpdAttachmentItem
#include "../types.h"

// ==========================================================================
// WpdAttachmentItem::`scalar_deleting_destructor'
// Address: 10065360   Size: 36 bytes
// Mangled: ??_GWpdAttachmentItem@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall WpdAttachmentItem::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
WpdAttachmentItem::_scalar_deleting_destructor_(WpdAttachmentItem *this,uint param_1)

{
  ~WpdAttachmentItem(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x38);
  }
  return this;
}

// ==========================================================================
// WpdAttachmentItem::~WpdAttachmentItem
// Address: 1006538a   Size: 50 bytes
// Mangled: ??1WpdAttachmentItem@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall WpdAttachmentItem::~WpdAttachmentItem(void) */

void __thiscall WpdAttachmentItem::~WpdAttachmentItem(WpdAttachmentItem *this)

{
  this->vftable = (WpdAttachmentItem_vtbl *)&_vftable_;
  ATL::
  CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
  ::
  ~CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
            ((CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>
              *)&this->field_0x28);
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x10 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x8 + 4) + -0x10));
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x8);
  return;
}

// ==========================================================================
// WpdAttachmentItem::GetItemName
// Address: 100653d0   Size: 37 bytes
// Mangled: ?GetItemName@WpdAttachmentItem@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall WpdAttachmentItem::GetItemName(unsigned short * *) */

long WpdAttachmentItem::GetItemName(WpdAttachmentItem *this,ushort **param_2)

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
// WpdAttachmentItem::GetProperty
// Address: 10065400   Size: 207 bytes
// Mangled: ?GetProperty@WpdAttachmentItem@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall WpdAttachmentItem::GetProperty(struct _tagpropertykey const
   &,struct tagPROPVARIANT *) */

long WpdAttachmentItem::GetProperty
               (WpdAttachmentItem *this,_tagpropertykey *param_2,tagPROPVARIANT *param_3)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ItemData *pIVar5;
  undefined *puVar6;
  ItemData **ppIVar7;
  short local_2c [4];
  ItemData *local_24;
  undefined4 uStack_20;
  long local_1c;
  CPropVariantPropertyList *local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_8 = 0x1006540c;
  if (param_3 == (tagPROPVARIANT *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    local_18 = (CPropVariantPropertyList *)&this->field_0x28;
    lVar2 = CPropVariantPropertyList::GetProperty(local_18,param_2,param_3);
    if (lVar2 < 0) {
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_2c[2] = 0;
      local_2c[3] = 0;
      local_24 = (ItemData *)0x0;
      uStack_20 = 0;
      local_8 = 0;
      local_1c = lVar2;
      lVar3 = CPropVariantPropertyList::GetProperty
                        (local_18,(_tagpropertykey *)&_PKEY_PhotoAcquire_ParentItem,
                         (tagPROPVARIANT *)local_2c);
      if (-1 < lVar3) {
        local_14[0] = (ItemData *)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        if ((local_2c[0] == 0xd) && (local_24 != (ItemData *)0x0)) {
          pcVar1 = (code *)**(undefined4 **)local_24;
          ppIVar7 = local_14;
          puVar6 = &__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30;
          pIVar5 = local_24;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_24,0x1000b2f0);
          iVar4 = (*pcVar1)(pIVar5,puVar6,ppIVar7);
          if (iVar4 < 0) {
            lVar2 = local_1c;
          }
          else {
            pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
            pIVar5 = local_14[0];
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_14[0],(uint)param_2);
            lVar2 = (*pcVar1)(pIVar5,param_2,param_3);
          }
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
      }
      PropVariantClear((PROPVARIANT *)local_2c);
    }
  }
  return lVar2;
}

// ==========================================================================
// WpdAttachmentItem::SetProperty
// Address: 100654e0   Size: 39 bytes
// Mangled: ?SetProperty@WpdAttachmentItem@@UAGJABU_tagpropertykey@@PBUtagPROPVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall WpdAttachmentItem::SetProperty(struct _tagpropertykey const
   &,struct tagPROPVARIANT const *) */

long WpdAttachmentItem::SetProperty
               (WpdAttachmentItem *this,_tagpropertykey *param_2,tagPROPVARIANT *param_3)

{
  long lVar1;
  
  if (param_3 == (tagPROPVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = CPropVariantPropertyList::SetProperty
                      ((CPropVariantPropertyList *)&this->field_0x28,param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// WpdAttachmentItem::GetStream
// Address: 10065510   Size: 402 bytes
// Mangled: ?GetStream@WpdAttachmentItem@@UAGJPAPAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall WpdAttachmentItem::GetStream(struct IStream * *) */

long WpdAttachmentItem::GetStream(IStream **param_1)

{
  code *pcVar1;
  LARGE_INTEGER dlibMove;
  HRESULT HVar2;
  long lVar3;
  undefined4 *in_stack_00000008;
  ItemData *pIVar4;
  uint uVar5;
  DWORD in_stack_ffffffa0;
  IStream **ppIVar6;
  LONG in_stack_ffffffa4;
  DWORD in_stack_ffffffa8;
  ItemData *pIVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ULARGE_INTEGER *in_stack_ffffffac;
  ItemData **ppIVar10;
  short *psVar11;
  undefined4 local_50;
  undefined4 uStack_4c;
  IStream *local_48;
  undefined4 uStack_44;
  short local_40 [4];
  uint local_38;
  undefined4 uStack_34;
  ItemData *local_24;
  ItemData *local_20;
  ItemData *local_1c;
  ItemData *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x40;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    return -0x7fffbffd;
  }
  *in_stack_00000008 = 0;
  local_1c = (ItemData *)0x0;
  local_8 = 1;
  uStack_7 = 0;
  pIVar4 = (ItemData *)param_1[2];
  pcVar1 = *(code **)(*(int *)pIVar4 + 0x14);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar4,(uint)&local_1c);
  dlibMove.s.HighPart = in_stack_ffffffa4;
  dlibMove.s.LowPart = in_stack_ffffffa0;
  HVar2 = (*pcVar1)((IStream *)pIVar4,dlibMove,in_stack_ffffffa8,in_stack_ffffffac);
  if (-1 < HVar2) {
    local_18[0] = (ItemData *)0x0;
    local_8 = 2;
    HVar2 = CoCreateInstance((IID *)&_CLSID_PortableDevicePropVariantCollection,(LPUNKNOWN)0x0,1,
                             (IID *)&__GUID_89b2e422_4f1b_4316_bcef_a44afea83eb3,local_18);
    if (-1 < HVar2) {
      uStack_4c = 0;
      uStack_44 = 0;
      local_50 = 0x1f;
      local_48 = param_1[3];
      pcVar1 = *(code **)(*(int *)local_18[0] + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18[0],(uint)&local_50);
      HVar2 = (*pcVar1)();
      if (-1 < HVar2) {
        local_24 = (ItemData *)0x0;
        local_8 = 3;
        pcVar1 = *(code **)(*(int *)local_1c + 0x24);
        ppIVar10 = &local_24;
        pIVar4 = local_1c;
        pIVar7 = local_18[0];
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_1c,(uint)local_18[0]);
        HVar2 = (*pcVar1)(pIVar4,pIVar7,ppIVar10);
        if (-1 < HVar2) {
          local_40[0] = 0;
          local_40[1] = 0;
          local_40[2] = 0;
          local_40[3] = 0;
          local_38 = 0;
          uStack_34 = 0;
          local_8 = 4;
          pcVar1 = *(code **)(*(int *)local_24 + 0x10);
          psVar11 = local_40;
          uVar8 = 0;
          pIVar4 = local_24;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_24,0);
          HVar2 = (*pcVar1)(pIVar4,uVar8,psVar11);
          if (-1 < HVar2) {
            if ((local_40[0] == 0x1f) || (local_40[0] == 8)) {
              local_20 = (ItemData *)0x0;
              local_8 = 5;
              pcVar1 = *(code **)(*(int *)local_1c + 0x14);
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_1c,(uint)&local_20);
              HVar2 = (*pcVar1)();
              if (-1 < HVar2) {
                uVar9 = 0;
                uVar8 = 0;
                pcVar1 = *(code **)(*(int *)local_20 + 0x14);
                ppIVar6 = param_1 + 5;
                pIVar4 = local_20;
                uVar5 = local_38;
                ATL::
                CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                ::CallConstructors(local_20,local_38);
                HVar2 = (*pcVar1)(pIVar4,uVar5,ppIVar6,uVar8,uVar9,in_stack_00000008);
                if (-1 < HVar2) {
                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_20);
                  PropVariantClear((PROPVARIANT *)local_40);
                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_24);
                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
                  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
                  lVar3 = FUN_100656ba();
                  return lVar3;
                }
              }
            }
            else {
              HVar2 = -0x7fff0001;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar2);
}

