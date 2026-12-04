// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionItem
#include "../compat.h"

// ==========================================================================
// AcquisitionItem__SetThumbnailInfo
// Address: 100153d4   Size: 49 bytes
// Mangled: ?SetThumbnailInfo@AcquisitionItem@@QAEXPAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* public: void __thiscall AcquisitionItem_SetThumbnailInfo(struct HBITMAP__ *,enum WTS_ALPHATYPE)
    */

void __thiscall__AcquisitionItem_SetThumbnailInfo(AcquisitionItem *self,HBITMAP__ *param_1,WTS_ALPHATYPE param_2)

{
  HBITMAP__ *ho;
  
  ho = *(HBITMAP__ **)((int)&self->field_0x18 + 4);
  if ((ho != (HBITMAP__ *)0x0) && (ho != param_1)) {
    DeleteObject(ho);
  }
  *(HBITMAP__ **)((int)&self->field_0x18 + 4) = param_1;
  *(WTS_ALPHATYPE *)&self->field_0x20 = param_2;
  *(undefined1 *)((int)&self->field_0x20 + 4) = 0;
  return;
}

// ==========================================================================
// AcquisitionItem__SetThumbnailFailed
// Address: 1001540b   Size: 38 bytes
// Mangled: ?SetThumbnailFailed@AcquisitionItem@@QAEXXZ
// ==========================================================================
/* public: void __thiscall AcquisitionItem_SetThumbnailFailed(void) */

void __thiscall AcquisitionItem_SetThumbnailFailed(AcquisitionItem *self)

{
  BOOL BVar1;
  
  if (*(int *)((int)&self->field_0x18 + 4) != 0) {
    BVar1 = DeleteObject(*(HGDIOBJ *)((int)&self->field_0x18 + 4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
    }
  }
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined1 *)((int)&self->field_0x20 + 4) = 1;
  return;
}

// ==========================================================================
// SetEvent
// Address: 10015437   Size: 132 bytes
// Mangled: ?SetEvent@AcquisitionItem@@QAEXPAVAcquisitionEvent@@@Z
// ==========================================================================
/* public: void __thiscall AcquisitionItem_SetEvent(class AcquisitionEvent *) */

void __thiscall AcquisitionItem_SetEvent(AcquisitionItem *self,AcquisitionEvent *param_1)

{
  AcquisitionEvent *pAVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  pAVar1 = *(AcquisitionEvent **)&self->field_0x28;
  if (pAVar1 != param_1) {
    if (pAVar1 != (AcquisitionEvent *)0x0) {
      *(int *)(pAVar1 + 0x18) = *(int *)(pAVar1 + 0x18) + -1;
    }
    *(AcquisitionEvent **)&self->field_0x28 = param_1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    if (*(uint *)self->pad_0x0 < *(uint *)(param_1 + 4)) {
      *(uint *)(param_1 + 4) = *(uint *)self->pad_0x0;
    }
    uVar2 = *(uint *)((int)&self->field_0x10 + 4);
    uVar3 = *(uint *)&self->field_0x10;
    uVar4 = *(uint *)(param_1 + 0x14);
    if ((*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) ||
       ((uVar2 <= *(uint *)(param_1 + 0xc) &&
        ((uVar2 < *(uint *)(param_1 + 0xc) || (uVar3 < *(uint *)(param_1 + 8))))))) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)&self->field_0x10 + 4);
      *(uint *)(param_1 + 8) = uVar3;
    }
    if ((*(uint *)(param_1 + 0x10) == 0 && uVar4 == 0) ||
       ((uVar4 <= uVar2 && ((uVar4 < uVar2 || (*(uint *)(param_1 + 0x10) < uVar3)))))) {
      uVar5 = *(undefined4 *)((int)&self->field_0x10 + 4);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)&self->field_0x10;
      *(undefined4 *)(param_1 + 0x14) = uVar5;
    }
  }
  return;
}

// ==========================================================================
// AcquisitionItem__GetPhotoAcquireItem
// Address: 100154c1   Size: 92 bytes
// Mangled: ?GetPhotoAcquireItem@AcquisitionItem@@QAEXPAPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: void __thiscall AcquisitionItem_GetPhotoAcquireItem(struct IPhotoAcquireItem * *) */

void __thiscall__AcquisitionItem_GetPhotoAcquireItem(AcquisitionItem *self,IPhotoAcquireItem **param_1)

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
    *param_1 = *(IPhotoAcquireItem **)((int)&self->field_0x28 + 4);
    pIVar1 = *(ItemData **)((int)&self->field_0x28 + 4);
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar3);
      (*pcVar2)();
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionItem__dtor_AcquisitionItem
// Address: 1001a795   Size: 33 bytes
// Mangled: ??1AcquisitionItem@@QAE@XZ
// ==========================================================================
/* public: __thiscall AcquisitionItem__dtor_AcquisitionItem(void) */

void __thiscall AcquisitionItem__dtor_AcquisitionItem(AcquisitionItem *self)

{
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)((int)&self->field_0x28 + 4));
  WTL__CBitmapT_1__dtor_CBitmapT_1((CBitmapT_1 *)((int)&self->field_0x18 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)(self->pad_0x0 + 4) + -0x10));
  return;
}

// ==========================================================================
// AcquisitionItem
// Address: 1001e55c   Size: 147 bytes
// Mangled: ??0AcquisitionItem@@QAE@ABV0@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall AcquisitionItem_AcquisitionItem(class AcquisitionItem const &) */

AcquisitionItem * __thiscall__AcquisitionItem_AcquisitionItem(AcquisitionItem *self,AcquisitionItem *param_1)

{
  undefined4 uVar1;
  ItemData *pIVar2;
  code *pcVar3;
  CStringData *pCVar4;
  CStringData *in_stack_ffffffdc;
  
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
  pCVar4 = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffffdc);
  *(CStringData **)(self->pad_0x0 + 4) = pCVar4 + 0x10;
  *(undefined1 *)&self->field_0x8 = *(undefined1 *)&param_1->field_0x8;
  *(undefined1 *)((int)&self->field_0x8 + 1) = *(undefined1 *)((int)&param_1->field_0x8 + 1);
  *(undefined1 *)((int)&self->field_0x8 + 2) = *(undefined1 *)((int)&param_1->field_0x8 + 2);
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  uVar1 = *(undefined4 *)((int)&param_1->field_0x10 + 4);
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)&param_1->field_0x10;
  *(undefined4 *)((int)&self->field_0x10 + 4) = uVar1;
  *(undefined4 *)&self->field_0x18 = *(undefined4 *)&param_1->field_0x18;
  *(undefined4 *)((int)&self->field_0x18 + 4) = *(undefined4 *)((int)&param_1->field_0x18 + 4);
  *(undefined4 *)&self->field_0x20 = *(undefined4 *)&param_1->field_0x20;
  *(undefined1 *)((int)&self->field_0x20 + 4) = *(undefined1 *)((int)&param_1->field_0x20 + 4);
  *(undefined4 *)&self->field_0x28 = *(undefined4 *)&param_1->field_0x28;
  pIVar2 = *(ItemData **)((int)&param_1->field_0x28 + 4);
  *(ItemData **)((int)&self->field_0x28 + 4) = pIVar2;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar3 = *(code **)(*(int *)pIVar2 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,(uint)in_stack_ffffffdc);
    (*pcVar3)();
  }
  return self;
}

