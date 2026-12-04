// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DefaultPhotoAcquireProgressCB
#include "../types.h"

// ==========================================================================
// DefaultPhotoAcquireProgressCB::`vector_deleting_destructor'
// Address: 1001e9e0   Size: 36 bytes
// Mangled: ??_EDefaultPhotoAcquireProgressCB@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall DefaultPhotoAcquireProgressCB::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
DefaultPhotoAcquireProgressCB::_vector_deleting_destructor_
          (DefaultPhotoAcquireProgressCB *this,uint param_1)

{
  ~DefaultPhotoAcquireProgressCB(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x54);
  }
  return this;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::~DefaultPhotoAcquireProgressCB
// Address: 1001ea0a   Size: 87 bytes
// Mangled: ??1DefaultPhotoAcquireProgressCB@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall DefaultPhotoAcquireProgressCB::~DefaultPhotoAcquireProgressCB(void) */

void __thiscall
DefaultPhotoAcquireProgressCB::~DefaultPhotoAcquireProgressCB(DefaultPhotoAcquireProgressCB *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this->pad_0x20 + 0x14);
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoProgressActionCB__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IActionProgress__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IPhotoEnumProgressCB__;
  if (iVar1 != 0) {
    DestroyIcon(*(HICON *)(this->pad_0x20 + 0x14));
    *(undefined4 *)(this->pad_0x20 + 0x14) = 0;
  }
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
  ~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
             ((int)&this->field_0x38 + 4));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x38 + -0x10));
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0x18);
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)(this->pad_0x10 + 4));
  return;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::Initialize
// Address: 1001ea67   Size: 164 bytes
// Mangled: ?Initialize@DefaultPhotoAcquireProgressCB@@QAEJPAUIPhotoAcquireProgressCB@@PAUIPhotoAcquireSource@@PAUHWND__@@PAUIPhotoProgressDialogCancelCB@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall DefaultPhotoAcquireProgressCB::Initialize(struct IPhotoAcquireProgressCB
   *,struct IPhotoAcquireSource *,struct HWND__ *,struct IPhotoProgressDialogCancelCB *) */

long __thiscall
DefaultPhotoAcquireProgressCB::Initialize
          (DefaultPhotoAcquireProgressCB *this,IPhotoAcquireProgressCB *param_1,
          IPhotoAcquireSource *param_2,HWND__ *param_3,IPhotoProgressDialogCancelCB *param_4)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  undefined *puVar5;
  ItemData **ppIVar6;
  IPhotoAcquireSource *in_stack_ffffffd8;
  String *in_stack_ffffffdc;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1001ea73;
  if (*(IPhotoAcquireProgressCB **)(this->pad_0x10 + 4) != param_1) {
    ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffffd8,(IUnknown *)in_stack_ffffffdc);
  }
  *(HWND__ **)((int)&this->field_0x18 + 4) = param_3;
  if (*(IPhotoAcquireSource **)&this->field_0x18 != param_2) {
    ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffffd8,(IUnknown *)in_stack_ffffffdc);
  }
  lVar3 = AcquisitionHelpers::LoadBaseString((uint)in_stack_ffffffd8,in_stack_ffffffdc);
  if (-1 < lVar3) {
    *(undefined4 *)&this->field_0x50 = 0;
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = (code *)**(undefined4 **)param_2;
    ppIVar6 = local_14;
    puVar5 = &__GUID_06de5481_cf1a_a347_d9a6_1bd18333c087;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_2,0x1000a09c);
    iVar4 = (*pcVar1)(param_2,puVar5,ppIVar6);
    if (-1 < iVar4) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x2c);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],(uint)&this->field_0x50);
      (*pcVar1)();
    }
    bVar2 = AcquisitionHelpers::IsTransferFlagSet(in_stack_ffffffd8,(ulong)in_stack_ffffffdc);
    this->pad_0x20[0x11] = bVar2;
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  return lVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::Cancelled
// Address: 1001eb20   Size: 80 bytes
// Mangled: ?Cancelled@DefaultPhotoAcquireProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::Cancelled(int *) */

long DefaultPhotoAcquireProgressCB::Cancelled(DefaultPhotoAcquireProgressCB *this,int *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int local_8;
  
  iVar3 = 0;
  *param_2 = 0;
  pIVar1 = *(ItemData **)(this->pad_0x10 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    local_8 = 0;
    pcVar2 = *(code **)(*(int *)pIVar1 + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,(uint)&local_8);
    iVar3 = (*pcVar2)();
    if (iVar3 < 0) {
      if (iVar3 == -0x7fffbfff) {
        iVar3 = 0;
      }
    }
    else {
      *param_2 = local_8;
    }
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::StartEnumeration
// Address: 1001eb80   Size: 54 bytes
// Mangled: ?StartEnumeration@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::StartEnumeration(struct
   IPhotoAcquireSource *) */

long DefaultPhotoAcquireProgressCB::StartEnumeration
               (DefaultPhotoAcquireProgressCB *this,IPhotoAcquireSource *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pIVar1 = *(ItemData **)(this->pad_0x10 + 4);
  iVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x10);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,(uint)param_2);
    iVar3 = (*pcVar2)();
    iVar4 = 0;
    if (iVar3 != -0x7fffbfff) {
      iVar4 = iVar3;
    }
  }
  return iVar4;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::FoundItem
// Address: 1001ebc0   Size: 54 bytes
// Mangled: ?FoundItem@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::FoundItem(struct IPhotoAcquireItem
   *) */

long DefaultPhotoAcquireProgressCB::FoundItem
               (DefaultPhotoAcquireProgressCB *this,IPhotoAcquireItem *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pIVar1 = *(ItemData **)(this->pad_0x10 + 4);
  iVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,(uint)param_2);
    iVar3 = (*pcVar2)();
    iVar4 = 0;
    if (iVar3 != -0x7fffbfff) {
      iVar4 = iVar3;
    }
  }
  return iVar4;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::EndEnumeration
// Address: 1001ec00   Size: 60 bytes
// Mangled: ?EndEnumeration@DefaultPhotoAcquireProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::EndEnumeration(long) */

long DefaultPhotoAcquireProgressCB::EndEnumeration(DefaultPhotoAcquireProgressCB *this,long param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pIVar1 = *(ItemData **)(this->pad_0x10 + 4);
  iVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x18);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,param_2);
    iVar3 = (*pcVar2)();
    iVar4 = 0;
    if (iVar3 != -0x7fffbfff) {
      iVar4 = iVar3;
    }
  }
  *(undefined4 *)this->pad_0x20 = 0;
  return iVar4;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::CanSomeItemsBeDeleted
// Address: 1001ec42   Size: 175 bytes
// Mangled: ?CanSomeItemsBeDeleted@DefaultPhotoAcquireProgressCB@@AAEJPAUIPhotoAcquireSource@@PA_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall DefaultPhotoAcquireProgressCB::CanSomeItemsBeDeleted(struct
   IPhotoAcquireSource *,bool *) */

long __thiscall
DefaultPhotoAcquireProgressCB::CanSomeItemsBeDeleted
          (DefaultPhotoAcquireProgressCB *this,IPhotoAcquireSource *param_1,bool *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  IPhotoAcquireSource *pIVar4;
  uint uVar5;
  ItemData **ppIVar6;
  int local_1c;
  uint local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1001ec4e;
  local_18 = 0;
  *param_2 = false;
  pcVar1 = *(code **)(*(int *)param_1 + 0x18);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_1,(uint)&local_18);
  iVar2 = (*pcVar1)();
  if ((-1 < iVar2) && (uVar3 = 0, local_18 != 0)) {
    do {
      if (*param_2 != false) {
        return iVar2;
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      local_14[0] = (ItemData *)0x0;
      local_8 = 0;
      pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
      ppIVar6 = local_14;
      pIVar4 = param_1;
      uVar5 = uVar3;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)param_1,uVar3);
      iVar2 = (*pcVar1)(pIVar4,uVar5,ppIVar6);
      if (-1 < iVar2) {
        local_1c = 0;
        pcVar1 = *(code **)(*(int *)local_14[0] + 0x20);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_14[0],(uint)&local_1c);
        iVar2 = (*pcVar1)();
        if (-1 < iVar2) {
          *param_2 = local_1c != 0;
        }
      }
      local_8 = 0xffffffff;
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_18);
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::StartTransfer
// Address: 1001ed00   Size: 70 bytes
// Mangled: ?StartTransfer@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::StartTransfer(struct
   IPhotoAcquireSource *) */

long DefaultPhotoAcquireProgressCB::StartTransfer
               (DefaultPhotoAcquireProgressCB *this,IPhotoAcquireSource *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  DefaultPhotoAcquireProgressCB *in_ECX;
  
  lVar3 = CanSomeItemsBeDeleted(in_ECX,param_2,(bool *)(this->pad_0x20 + 0x10));
  if ((-1 < lVar3) && (pIVar1 = *(ItemData **)(this->pad_0x10 + 4), pIVar1 != (ItemData *)0x0)) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x1c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,(uint)param_2);
    iVar4 = (*pcVar2)();
    lVar3 = 0;
    if (iVar4 != -0x7fffbfff) {
      lVar3 = iVar4;
    }
  }
  return lVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::StartItemTransfer
// Address: 1001ed50   Size: 57 bytes
// Mangled: ?StartItemTransfer@DefaultPhotoAcquireProgressCB@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::StartItemTransfer(unsigned
   int,struct IPhotoAcquireItem *) */

long DefaultPhotoAcquireProgressCB::StartItemTransfer
               (DefaultPhotoAcquireProgressCB *this,uint param_2,IPhotoAcquireItem *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ItemData *pIVar4;
  
  pIVar4 = *(ItemData **)(this->pad_0x10 + 4);
  iVar3 = 0;
  if (pIVar4 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar4 + 0x20);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar4,param_2);
    iVar2 = (*pcVar1)(pIVar4,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != -0x7fffbfff) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::DirectoryCreated
// Address: 1001ed90   Size: 63 bytes
// Mangled: ?DirectoryCreated@DefaultPhotoAcquireProgressCB@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::DirectoryCreated(unsigned short
   const *) */

long DefaultPhotoAcquireProgressCB::DirectoryCreated(ushort *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *in_stack_00000008;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0;
  puVar1 = (undefined4 *)Base::String::String((String *)local_18,in_stack_00000008);
  local_8 = CONCAT31(local_8._1_3_,1);
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)(param_1 + 0x1e),
             (ushort *)*puVar1);
  ATL::CStringData::Release((CStringData *)(local_18[0] + -0x10));
  local_8 = 0xffffffff;
  iVar2 = FUN_1001edf5();
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::UpdateTransferPercent
// Address: 1001ee30   Size: 57 bytes
// Mangled: ?UpdateTransferPercent@DefaultPhotoAcquireProgressCB@@UAGJHI@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::UpdateTransferPercent(int,unsigned
   int) */

long DefaultPhotoAcquireProgressCB::UpdateTransferPercent
               (DefaultPhotoAcquireProgressCB *this,int param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ItemData *pIVar4;
  
  pIVar4 = *(ItemData **)(this->pad_0x10 + 4);
  iVar3 = 0;
  if (pIVar4 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar4 + 0x28);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar4,param_2);
    iVar2 = (*pcVar1)(pIVar4,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != -0x7fffbfff) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::EndItemTransfer
// Address: 1001ee70   Size: 59 bytes
// Mangled: ?EndItemTransfer@DefaultPhotoAcquireProgressCB@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::EndItemTransfer(unsigned int,struct
   IPhotoAcquireItem *,long) */

long DefaultPhotoAcquireProgressCB::EndItemTransfer
               (DefaultPhotoAcquireProgressCB *this,uint param_2,IPhotoAcquireItem *param_3,
               long param_4)

{
  int iVar1;
  int iVar2;
  ItemData *pIVar3;
  
  pIVar3 = *(ItemData **)(this->pad_0x10 + 4);
  iVar2 = 0;
  if (pIVar3 != (ItemData *)0x0) {
    iVar2 = *(int *)pIVar3;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    iVar1 = (**(code **)(iVar2 + 0x2c))(pIVar3,param_2,param_3,param_4);
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::EndTransfer
// Address: 1001eec0   Size: 42 bytes
// Mangled: ?EndTransfer@DefaultPhotoAcquireProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::EndTransfer(long) */

long DefaultPhotoAcquireProgressCB::EndTransfer(DefaultPhotoAcquireProgressCB *this,long param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  
  pIVar1 = *(ItemData **)(this->pad_0x10 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x30);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,param_2);
    (*pcVar2)();
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::StartDelete
// Address: 1001eef0   Size: 69 bytes
// Mangled: ?StartDelete@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::StartDelete(struct
   IPhotoAcquireSource *) */

long DefaultPhotoAcquireProgressCB::StartDelete
               (DefaultPhotoAcquireProgressCB *this,IPhotoAcquireSource *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  String *unaff_EBP;
  uint unaff_ESI;
  
  lVar3 = AcquisitionHelpers::LoadBaseString(unaff_ESI,unaff_EBP);
  if ((-1 < lVar3) && (pIVar1 = *(ItemData **)(this->pad_0x10 + 4), pIVar1 != (ItemData *)0x0)) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x34);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,(uint)param_2);
    iVar4 = (*pcVar2)();
    lVar3 = 0;
    if (iVar4 != -0x7fffbfff) {
      lVar3 = iVar4;
    }
  }
  return lVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::StartItemDelete
// Address: 1001ef40   Size: 57 bytes
// Mangled: ?StartItemDelete@DefaultPhotoAcquireProgressCB@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::StartItemDelete(unsigned int,struct
   IPhotoAcquireItem *) */

long DefaultPhotoAcquireProgressCB::StartItemDelete
               (DefaultPhotoAcquireProgressCB *this,uint param_2,IPhotoAcquireItem *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ItemData *pIVar4;
  
  pIVar4 = *(ItemData **)(this->pad_0x10 + 4);
  iVar3 = 0;
  if (pIVar4 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar4 + 0x38);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar4,param_2);
    iVar2 = (*pcVar1)(pIVar4,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != -0x7fffbfff) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::UpdateDeletePercent
// Address: 1001ef80   Size: 54 bytes
// Mangled: ?UpdateDeletePercent@DefaultPhotoAcquireProgressCB@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::UpdateDeletePercent(unsigned int)
    */

long DefaultPhotoAcquireProgressCB::UpdateDeletePercent
               (DefaultPhotoAcquireProgressCB *this,uint param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pIVar1 = *(ItemData **)(this->pad_0x10 + 4);
  iVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x3c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,param_2);
    iVar3 = (*pcVar2)();
    iVar4 = 0;
    if (iVar3 != -0x7fffbfff) {
      iVar4 = iVar3;
    }
  }
  return iVar4;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::EndItemDelete
// Address: 1001efc0   Size: 59 bytes
// Mangled: ?EndItemDelete@DefaultPhotoAcquireProgressCB@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::EndItemDelete(unsigned int,struct
   IPhotoAcquireItem *,long) */

long DefaultPhotoAcquireProgressCB::EndItemDelete
               (DefaultPhotoAcquireProgressCB *this,uint param_2,IPhotoAcquireItem *param_3,
               long param_4)

{
  int iVar1;
  int iVar2;
  ItemData *pIVar3;
  
  pIVar3 = *(ItemData **)(this->pad_0x10 + 4);
  iVar2 = 0;
  if (pIVar3 != (ItemData *)0x0) {
    iVar2 = *(int *)pIVar3;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    iVar1 = (**(code **)(iVar2 + 0x40))(pIVar3,param_2,param_3,param_4);
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::EndDelete
// Address: 1001f010   Size: 42 bytes
// Mangled: ?EndDelete@DefaultPhotoAcquireProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::EndDelete(long) */

long DefaultPhotoAcquireProgressCB::EndDelete(DefaultPhotoAcquireProgressCB *this,long param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  
  pIVar1 = *(ItemData **)(this->pad_0x10 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x44);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,param_2);
    (*pcVar2)();
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::EndSession
// Address: 1001f040   Size: 42 bytes
// Mangled: ?EndSession@DefaultPhotoAcquireProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::EndSession(long) */

long DefaultPhotoAcquireProgressCB::EndSession(DefaultPhotoAcquireProgressCB *this,long param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  
  pIVar1 = *(ItemData **)(this->pad_0x10 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x48);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,param_2);
    (*pcVar2)();
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::GetDeleteAfterAcquire
// Address: 1001f070   Size: 86 bytes
// Mangled: ?GetDeleteAfterAcquire@DefaultPhotoAcquireProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::GetDeleteAfterAcquire(int *) */

long DefaultPhotoAcquireProgressCB::GetDeleteAfterAcquire
               (DefaultPhotoAcquireProgressCB *this,int *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  uint local_8;
  
  lVar3 = 0;
  *param_2 = 0;
  if (this->pad_0x20[0x10] != '\0') {
    local_8 = (uint)(byte)this->pad_0x20[0x11];
    *param_2 = local_8;
    pIVar1 = *(ItemData **)(this->pad_0x10 + 4);
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 0x4c);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar1,(uint)&local_8);
      lVar3 = (*pcVar2)();
      if (lVar3 < 0) {
        if (lVar3 == -0x7fffbfff) {
          lVar3 = 0;
        }
      }
      else {
        *param_2 = local_8;
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::ErrorAdvise
// Address: 1001f0d0   Size: 241 bytes
// Mangled: ?ErrorAdvise@DefaultPhotoAcquireProgressCB@@UAGJJPBGW4tagERROR_ADVISE_MESSAGE_TYPE@@PAW4tagERROR_ADVISE_RESULT@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::ErrorAdvise(long,unsigned short
   const *,enum tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT *) */

long DefaultPhotoAcquireProgressCB::ErrorAdvise
               (DefaultPhotoAcquireProgressCB *this,long param_2,ushort *param_3,
               tagERROR_ADVISE_MESSAGE_TYPE param_4,tagERROR_ADVISE_RESULT *param_5)

{
  code *pcVar1;
  int iVar2;
  ItemData *pIVar3;
  ushort *puVar4;
  tagERROR_ADVISE_MESSAGE_TYPE tVar5;
  DefaultPhotoAcquireProgressCB *pDVar6;
  tagERROR_ADVISE_RESULT *ptVar7;
  tagERROR_ADVISE_RESULT local_c;
  tagERROR_ADVISE_RESULT local_8;
  
  *param_5 = 6;
  if ((param_4 == 0) && (this->pad_0x40[0xc] != '\0')) {
    *param_5 = 3;
    return 0;
  }
  pIVar3 = *(ItemData **)(this->pad_0x10 + 4);
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x50);
    ptVar7 = &local_8;
    tVar5 = param_4;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,param_2);
    iVar2 = (*pcVar1)(pIVar3,param_2,param_3,tVar5,ptVar7);
    if (-1 < iVar2) {
      *param_5 = local_8;
      goto LAB_1001f1a9;
    }
    if (iVar2 != -0x7fffbfff) {
      return iVar2;
    }
  }
  ptVar7 = &local_8;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0xc);
  pDVar6 = this;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)this,(uint)ptVar7);
  (*pcVar1)();
  if (param_4 == 0) {
    iVar2 = PhotoAcquireMessageBoxDialog_DoModal
                      (*(HWND__ **)&this->field_0x38,(ushort *)&local_c,(ushort *)pDVar6,ptVar7);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    puVar4 = (ushort *)0x40;
    if (param_4 == 1) {
      puVar4 = (ushort *)0x45;
    }
    else if (param_4 == 2) {
      puVar4 = (ushort *)0x44;
    }
    AcquisitionHelpers::CenteredMessageBox
              (*(HWND__ **)&this->field_0x38,puVar4,(ushort *)pDVar6,(uint)ptVar7);
    local_c = AcquisitionHelpers::ErrorAdviseResultFromMessageBoxResult((int)pDVar6);
    iVar2 = 0;
  }
  *param_5 = local_c;
LAB_1001f1a9:
  if (*param_5 == 4) {
    *param_5 = 3;
    this->pad_0x40[0xc] = 1;
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::GetUserInput
// Address: 1001f1d0   Size: 98 bytes
// Mangled: ?GetUserInput@DefaultPhotoAcquireProgressCB@@UAGJABU_GUID@@PAUIUnknown@@PAUtagPROPVARIANT@@PBU4@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::GetUserInput(struct _GUID const
   &,struct IUnknown *,struct tagPROPVARIANT *,struct tagPROPVARIANT const *) */

long DefaultPhotoAcquireProgressCB::GetUserInput
               (DefaultPhotoAcquireProgressCB *this,_GUID *param_2,IUnknown *param_3,
               tagPROPVARIANT *param_4,tagPROPVARIANT *param_5)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  tagPROPVARIANT *ptVar4;
  tagPROPVARIANT *ptVar5;
  
  *(undefined4 *)param_4 = 0;
  *(undefined4 *)(param_4 + 4) = 0;
  *(undefined4 *)(param_4 + 8) = 0;
  *(undefined4 *)(param_4 + 0xc) = 0;
  pIVar3 = *(ItemData **)(this->pad_0x10 + 4);
  if (pIVar3 == (ItemData *)0x0) {
    lVar2 = -0x7fffbfff;
  }
  else {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x54);
    ptVar4 = param_4;
    ptVar5 = param_5;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    lVar2 = (*pcVar1)(pIVar3,param_2,param_3,ptVar4,ptVar5);
    if (lVar2 != -0x7fffbfff) {
      return lVar2;
    }
  }
  if ((param_5 != (tagPROPVARIANT *)0x0) && (lVar2 = PropVariantCopy(param_4,param_5), -1 < lVar2))
  {
    lVar2 = 1;
  }
  return lVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::GetDirectoryCount
// Address: 1001f240   Size: 22 bytes
// Mangled: ?GetDirectoryCount@DefaultPhotoAcquireProgressCB@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::GetDirectoryCount(unsigned int *)
    */

long DefaultPhotoAcquireProgressCB::GetDirectoryCount
               (DefaultPhotoAcquireProgressCB *this,uint *param_2)

{
  *param_2 = *(uint *)this->pad_0x40;
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::GetDirectoryAt
// Address: 1001f260   Size: 40 bytes
// Mangled: ?GetDirectoryAt@DefaultPhotoAcquireProgressCB@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::GetDirectoryAt(unsigned
   int,unsigned short * *) */

long DefaultPhotoAcquireProgressCB::GetDirectoryAt
               (DefaultPhotoAcquireProgressCB *this,uint param_2,ushort **param_3)

{
  long lVar1;
  ushort **unaff_EBP;
  ushort *unaff_ESI;
  
  *param_3 = (ushort *)0x0;
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                *)((int)&this->field_0x38 + 4),param_2);
  lVar1 = AcquisitionHelpers::SysAllocString(unaff_ESI,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::AutoRotatedItem
// Address: 1001f290   Size: 105 bytes
// Mangled: ?AutoRotatedItem@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::AutoRotatedItem(struct
   IPhotoAcquireItem *) */

long DefaultPhotoAcquireProgressCB::AutoRotatedItem
               (DefaultPhotoAcquireProgressCB *this,IPhotoAcquireItem *param_2)

{
  code *pcVar1;
  ItemData *pIVar2;
  undefined *puVar3;
  ItemData **ppIVar4;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  pIVar2 = *(ItemData **)(this->pad_0x10 + 4);
  if (pIVar2 != (ItemData *)0x0) {
    local_8 = 0;
    local_14[0] = (ItemData *)0x0;
    pcVar1 = (code *)**(undefined4 **)pIVar2;
    ppIVar4 = local_14;
    puVar3 = &__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,0x10009694);
    (*pcVar1)(pIVar2,puVar3,ppIVar4);
    local_8 = 1;
    if (local_14[0] != (ItemData *)0x0) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x60);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],(uint)param_2);
      (*pcVar1)();
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::DoAction
// Address: 1001f300   Size: 284 bytes
// Mangled: ?DoAction@DefaultPhotoAcquireProgressCB@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::DoAction(struct HWND__ *) */

long DefaultPhotoAcquireProgressCB::DoAction(DefaultPhotoAcquireProgressCB *this,HWND__ *param_2)

{
  code *pcVar1;
  HRESULT HVar2;
  int iVar3;
  long lVar4;
  ItemData *pIVar5;
  int *piVar6;
  undefined *puVar7;
  ItemData **ppIVar8;
  ushort *in_stack_ffffffd0;
  String *in_stack_ffffffd4;
  int local_20;
  int local_1c;
  ItemData *local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_14[0] = (ItemData *)0x0;
  local_8 = 0;
  HVar2 = CoCreateInstance((IID *)&_CLSID_PhotoAcquireOptionsDialog,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_00f2b3ee_bf64_47ee_89f4_4dedd79643f2,local_14);
  if (-1 < HVar2) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],0);
    HVar2 = (*pcVar1)();
    if (-1 < HVar2) {
      local_18 = (ItemData *)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      pcVar1 = (code *)**(undefined4 **)local_14[0];
      ppIVar8 = &local_18;
      puVar7 = &__GUID_00f2b1f8_c485_4db4_b064_d4cc684d8163;
      pIVar5 = local_14[0];
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],0x10009604);
      iVar3 = (*pcVar1)(pIVar5,puVar7,ppIVar8);
      if (-1 < iVar3) {
        pcVar1 = *(code **)(*(int *)local_18 + 0xc);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18,*(uint *)(this->pad_0x40 + 0xc));
        (*pcVar1)();
      }
      local_1c = 0;
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x18);
      piVar6 = &local_1c;
      pIVar5 = local_14[0];
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],(uint)param_2);
      HVar2 = (*pcVar1)(pIVar5,param_2,piVar6);
      if ((HVar2 == 0) && (local_1c == 1)) {
        pcVar1 = *(code **)(*(int *)local_14[0] + 0x1c);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_14[0],(uint)in_stack_ffffffd0);
        (*pcVar1)();
        Base::String::String((String *)&local_20);
        lVar4 = AcquisitionHelpers::LoadBaseString((uint)in_stack_ffffffd0,in_stack_ffffffd4);
        if (-1 < lVar4) {
          AcquisitionHelpers::CenteredMessageBox
                    (*(HWND__ **)(this->pad_0x20 + 0x14),(ushort *)0x40,in_stack_ffffffd0,
                     (uint)in_stack_ffffffd4);
        }
        ATL::CStringData::Release((CStringData *)(local_20 + -0x10));
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
    }
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  return HVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::UpdateProgress
// Address: 1001f430   Size: 5 bytes
// Mangled: ?UpdateProgress@DefaultPhotoAcquireProgressCB@@UAGJ_K0@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::UpdateProgress(unsigned
   __int64,unsigned __int64) */

long DefaultPhotoAcquireProgressCB::UpdateProgress
               (DefaultPhotoAcquireProgressCB *this,__uint64 param_2,__uint64 param_3)

{
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::QueryCancel
// Address: 1001f450   Size: 36 bytes
// Mangled: ?QueryCancel@DefaultPhotoAcquireProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::QueryCancel(int *) */

long DefaultPhotoAcquireProgressCB::QueryCancel(DefaultPhotoAcquireProgressCB *this,int *param_2)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = *(code **)(*(int *)&this[-1].field_0x50 + 0xc);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)&this[-1].field_0x50,(uint)param_2);
  lVar2 = (*pcVar1)();
  return lVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::UpdateEnumerationPercent
// Address: 1001f480   Size: 110 bytes
// Mangled: ?UpdateEnumerationPercent@DefaultPhotoAcquireProgressCB@@UAGJI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::UpdateEnumerationPercent(unsigned
   int) */

long DefaultPhotoAcquireProgressCB::UpdateEnumerationPercent
               (DefaultPhotoAcquireProgressCB *this,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined1 *puVar5;
  ItemData **ppIVar6;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  iVar3 = 0;
  pIVar4 = *(ItemData **)&this->field_0x8;
  if (pIVar4 != (ItemData *)0x0) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = (code *)**(undefined4 **)pIVar4;
    ppIVar6 = local_14;
    puVar5 = &__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar4,0x10009684);
    iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],param_2);
      iVar2 = (*pcVar1)();
      iVar3 = 0;
      if (iVar2 != -0x7fffbfff) {
        iVar3 = iVar2;
      }
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::SetCurrentFolder
// Address: 1001f500   Size: 110 bytes
// Mangled: ?SetCurrentFolder@DefaultPhotoAcquireProgressCB@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::SetCurrentFolder(unsigned short
   const *) */

long DefaultPhotoAcquireProgressCB::SetCurrentFolder
               (DefaultPhotoAcquireProgressCB *this,ushort *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined1 *puVar5;
  ItemData **ppIVar6;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  iVar3 = 0;
  pIVar4 = *(ItemData **)&this->field_0x8;
  if (pIVar4 != (ItemData *)0x0) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = (code *)**(undefined4 **)pIVar4;
    ppIVar6 = local_14;
    puVar5 = &__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar4,0x10009684);
    iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x10);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],(uint)param_2);
      iVar2 = (*pcVar1)();
      iVar3 = 0;
      if (iVar2 != -0x7fffbfff) {
        iVar3 = iVar2;
      }
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB::HideLookingIn
// Address: 1001f580   Size: 107 bytes
// Mangled: ?HideLookingIn@DefaultPhotoAcquireProgressCB@@UAGJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB::HideLookingIn(void) */

long DefaultPhotoAcquireProgressCB::HideLookingIn(DefaultPhotoAcquireProgressCB *this)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ItemData *pIVar4;
  undefined1 *puVar5;
  ItemData **ppIVar6;
  uint in_stack_ffffffdc;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  iVar3 = 0;
  pIVar4 = *(ItemData **)&this->field_0x8;
  if (pIVar4 != (ItemData *)0x0) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = (code *)**(undefined4 **)pIVar4;
    ppIVar6 = local_14;
    puVar5 = &__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar4,0x10009684);
    iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],in_stack_ffffffdc);
      iVar2 = (*pcVar1)();
      iVar3 = 0;
      if (iVar2 != -0x7fffbfff) {
        iVar3 = iVar2;
      }
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  }
  return iVar3;
}

