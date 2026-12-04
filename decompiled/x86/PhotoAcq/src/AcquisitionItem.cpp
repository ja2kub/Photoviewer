// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionItem
#include "../types.h"

// ==========================================================================
// AcquisitionItem::SetThumbnailInfo
// Address: 100153d4   Size: 49 bytes
// Mangled: ?SetThumbnailInfo@AcquisitionItem@@QAEXPAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* public: void __thiscall AcquisitionItem::SetThumbnailInfo(struct HBITMAP__ *,enum WTS_ALPHATYPE)
    */

void __thiscall
AcquisitionItem::SetThumbnailInfo(AcquisitionItem *this,HBITMAP__ *param_1,WTS_ALPHATYPE param_2)

{
  HBITMAP__ *ho;
  
  ho = *(HBITMAP__ **)((int)&this->field_0x18 + 4);
  if ((ho != (HBITMAP__ *)0x0) && (ho != param_1)) {
    DeleteObject(ho);
  }
  *(HBITMAP__ **)((int)&this->field_0x18 + 4) = param_1;
  *(WTS_ALPHATYPE *)&this->field_0x20 = param_2;
  *(undefined1 *)((int)&this->field_0x20 + 4) = 0;
  return;
}

// ==========================================================================
// AcquisitionItem::SetThumbnailFailed
// Address: 1001540b   Size: 38 bytes
// Mangled: ?SetThumbnailFailed@AcquisitionItem@@QAEXXZ
// ==========================================================================
/* public: void __thiscall AcquisitionItem::SetThumbnailFailed(void) */

void __thiscall AcquisitionItem::SetThumbnailFailed(AcquisitionItem *this)

{
  BOOL BVar1;
  
  if (*(int *)((int)&this->field_0x18 + 4) != 0) {
    BVar1 = DeleteObject(*(HGDIOBJ *)((int)&this->field_0x18 + 4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
    }
  }
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined1 *)((int)&this->field_0x20 + 4) = 1;
  return;
}

// ==========================================================================
// AcquisitionItem::SetEvent
// Address: 10015437   Size: 132 bytes
// Mangled: ?SetEvent@AcquisitionItem@@QAEXPAVAcquisitionEvent@@@Z
// ==========================================================================
/* public: void __thiscall AcquisitionItem::SetEvent(class AcquisitionEvent *) */

void __thiscall AcquisitionItem::SetEvent(AcquisitionItem *this,AcquisitionEvent *param_1)

{
  AcquisitionEvent *pAVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  pAVar1 = *(AcquisitionEvent **)&this->field_0x28;
  if (pAVar1 != param_1) {
    if (pAVar1 != (AcquisitionEvent *)0x0) {
      *(int *)(pAVar1 + 0x18) = *(int *)(pAVar1 + 0x18) + -1;
    }
    *(AcquisitionEvent **)&this->field_0x28 = param_1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    if (*(uint *)this->pad_0x0 < *(uint *)(param_1 + 4)) {
      *(uint *)(param_1 + 4) = *(uint *)this->pad_0x0;
    }
    uVar2 = *(uint *)((int)&this->field_0x10 + 4);
    uVar3 = *(uint *)&this->field_0x10;
    uVar4 = *(uint *)(param_1 + 0x14);
    if ((*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) ||
       ((uVar2 <= *(uint *)(param_1 + 0xc) &&
        ((uVar2 < *(uint *)(param_1 + 0xc) || (uVar3 < *(uint *)(param_1 + 8))))))) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)&this->field_0x10 + 4);
      *(uint *)(param_1 + 8) = uVar3;
    }
    if ((*(uint *)(param_1 + 0x10) == 0 && uVar4 == 0) ||
       ((uVar4 <= uVar2 && ((uVar4 < uVar2 || (*(uint *)(param_1 + 0x10) < uVar3)))))) {
      uVar5 = *(undefined4 *)((int)&this->field_0x10 + 4);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)&this->field_0x10;
      *(undefined4 *)(param_1 + 0x14) = uVar5;
    }
  }
  return;
}

// ==========================================================================
// AcquisitionItem::GetPhotoAcquireItem
// Address: 100154c1   Size: 92 bytes
// Mangled: ?GetPhotoAcquireItem@AcquisitionItem@@QAEXPAPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: void __thiscall AcquisitionItem::GetPhotoAcquireItem(struct IPhotoAcquireItem * *) */

void __thiscall
AcquisitionItem::GetPhotoAcquireItem(AcquisitionItem *this,IPhotoAcquireItem **param_1)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != (IPhotoAcquireItem **)0x0) {
    *param_1 = *(IPhotoAcquireItem **)((int)&this->field_0x28 + 4);
    pIVar1 = *(ItemData **)((int)&this->field_0x28 + 4);
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 4);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar1,uVar3);
      (*pcVar2)();
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionItem::~AcquisitionItem
// Address: 1001a795   Size: 33 bytes
// Mangled: ??1AcquisitionItem@@QAE@XZ
// ==========================================================================
/* public: __thiscall AcquisitionItem::~AcquisitionItem(void) */

void __thiscall AcquisitionItem::~AcquisitionItem(AcquisitionItem *this)

{
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)((int)&this->field_0x28 + 4));
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)((int)&this->field_0x18 + 4));
  ATL::CStringData::Release((CStringData *)(*(int *)(this->pad_0x0 + 4) + -0x10));
  return;
}

// ==========================================================================
// AcquisitionItem::AcquisitionItem
// Address: 1001e55c   Size: 147 bytes
// Mangled: ??0AcquisitionItem@@QAE@ABV0@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall AcquisitionItem::AcquisitionItem(class AcquisitionItem const &) */

AcquisitionItem * __thiscall
AcquisitionItem::AcquisitionItem(AcquisitionItem *this,AcquisitionItem *param_1)

{
  undefined4 uVar1;
  ItemData *pIVar2;
  code *pcVar3;
  CStringData *pCVar4;
  CStringData *in_stack_ffffffdc;
  
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
  pCVar4 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffdc);
  *(CStringData **)(this->pad_0x0 + 4) = pCVar4 + 0x10;
  *(undefined1 *)&this->field_0x8 = *(undefined1 *)&param_1->field_0x8;
  *(undefined1 *)((int)&this->field_0x8 + 1) = *(undefined1 *)((int)&param_1->field_0x8 + 1);
  *(undefined1 *)((int)&this->field_0x8 + 2) = *(undefined1 *)((int)&param_1->field_0x8 + 2);
  *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  uVar1 = *(undefined4 *)((int)&param_1->field_0x10 + 4);
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)&param_1->field_0x10;
  *(undefined4 *)((int)&this->field_0x10 + 4) = uVar1;
  *(undefined4 *)&this->field_0x18 = *(undefined4 *)&param_1->field_0x18;
  *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)((int)&param_1->field_0x18 + 4);
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)&param_1->field_0x20;
  *(undefined1 *)((int)&this->field_0x20 + 4) = *(undefined1 *)((int)&param_1->field_0x20 + 4);
  *(undefined4 *)&this->field_0x28 = *(undefined4 *)&param_1->field_0x28;
  pIVar2 = *(ItemData **)((int)&param_1->field_0x28 + 4);
  *(ItemData **)((int)&this->field_0x28 + 4) = pIVar2;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar3 = *(code **)(*(int *)pIVar2 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,(uint)in_stack_ffffffdc);
    (*pcVar3)();
  }
  return this;
}

