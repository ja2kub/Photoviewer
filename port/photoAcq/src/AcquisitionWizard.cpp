// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionWizard
#include "../compat.h"

// ==========================================================================
// AcquisitionWizard__GhidraQ_scalar_deleting_destructor
// Address: 10015b00   Size: 36 bytes
// Mangled: ??_GAcquisitionWizard@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall AcquisitionWizard__GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall__AcquisitionWizard___scalar_deleting_destructor_(AcquisitionWizard *self,uint param_1)

{
  dtor_AcquisitionWizard(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x48);
  }
  return self;
}

// ==========================================================================
// AcquisitionWizard__dtor_AcquisitionWizard
// Address: 10015b2a   Size: 161 bytes
// Mangled: ??1AcquisitionWizard@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall AcquisitionWizard__dtor_AcquisitionWizard(void) */

void __thiscall AcquisitionWizard__dtor_AcquisitionWizard(AcquisitionWizard *self)

{
  SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *this_00;
  
  this_00 = (SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
             *)(self->pad_0x28 + 4);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquisitionWizard__;
  *(undefined ***)(self->pad_0x0 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoPickerClientCallback__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x10 = &GhidraVftable_vftable_for_IPhotoPickerClientEventCallback__;
  *(undefined ***)((int)&self->field_0x10 + 4) = &_vftable_;
  Base__SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release(this_00);
  Base__PtrRef_AcquisitionWorker__dtor_PtrRef_AcquisitionWorker
            ((PtrRef_AcquisitionWorker *)&self->field_0x40);
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)((int)&self->field_0x38 + 4));
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&self->field_0x38);
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)((int)&self->field_0x30 + 4));
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&self->field_0x30);
  Base__SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release(this_00);
  Base__PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard((PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)this_00
            );
  if (*(int *)((int)&self->field_0x20 + 4) != 0) {
    DestroyIcon(*(HICON *)((int)&self->field_0x20 + 4));
    *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  }
  if (*(int *)&self->field_0x20 != 0) {
    DestroyIcon(*(HICON *)&self->field_0x20);
    *(undefined4 *)&self->field_0x20 = 0;
  }
  SysFreeString(*(BSTR *)(self->pad_0x18 + 4));
  return;
}

// ==========================================================================
// AcquisitionWizard__Run
// Address: 10015be0   Size: 82 bytes
// Mangled: ?Run@AcquisitionWizard@@UAGJPAUHWND__@@PBG1K1W4tagPhotoPickerEntryPoint@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_Run(struct HWND__ *,unsigned short const
   *,unsigned short const *,unsigned long,unsigned short const *,enum tagPhotoPickerEntryPoint) */

long AcquisitionWizard_Run
               (HWND__ *param_1,ushort *param_2,ushort *param_3,ulong param_4,ushort *param_5,
               tagPhotoPickerEntryPoint param_6)

{
  long lVar1;
  int in_stack_0000001c;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ce0b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  param_1[0x11].unused = param_1[0x11].unused | 1;
  param_1[10].unused = in_stack_0000001c;
  RunWizard((AcquisitionWizard *)param_1,(ushort *)param_4,(ulong)param_5,(HWND__ *)param_2,param_3)
  ;
  lVar1 = FUN_10015c4a();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__RunWithSourceAndCB
// Address: 10015c70   Size: 78 bytes
// Mangled: ?RunWithSourceAndCB@AcquisitionWizard@@UAGJPAUHWND__@@PAUIPhotoAcquireSource@@PAUIPhotoAcquireProgressCB@@W4tagPhotoPickerEntryPoint@@PAPAUIEnumString@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_RunWithSourceAndCB(struct HWND__ *,struct
   IPhotoAcquireSource *,struct IPhotoAcquireProgressCB *,enum tagPhotoPickerEntryPoint,struct
   IEnumString * *) */

long AcquisitionWizard_RunWithSourceAndCB
               (HWND__ *param_1,IPhotoAcquireSource *param_2,IPhotoAcquireProgressCB *param_3,
               tagPhotoPickerEntryPoint param_4,IEnumString **param_5)

{
  long lVar1;
  IEnumString **in_stack_00000018;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ce2e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  param_1[10].unused = (int)param_5;
  RunWizardWithSourceAndCB
            ((AcquisitionWizard *)param_1,(IPhotoAcquireSource *)param_3,
             (IPhotoAcquireProgressCB *)param_4,(HWND__ *)param_2,in_stack_00000018);
  lVar1 = FUN_10015cd6();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__OnEnumerationCompleted
// Address: 10015d00   Size: 74 bytes
// Mangled: ?OnEnumerationCompleted@AcquisitionWizard@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnEnumerationCompleted(void) */

void __thiscall AcquisitionWizard_OnEnumerationCompleted(AcquisitionWizard *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = *(ItemData **)&self->field_0x30;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x10);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    (*pcVar2)();
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnCopyCompleted
// Address: 10015d60   Size: 74 bytes
// Mangled: ?OnCopyCompleted@AcquisitionWizard@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnCopyCompleted(void) */

void __thiscall AcquisitionWizard_OnCopyCompleted(AcquisitionWizard *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = *(ItemData **)&self->field_0x38;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x28);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    (*pcVar2)();
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemEnumerationCompleted
// Address: 10015dc0   Size: 79 bytes
// Mangled: ?OnItemEnumerationCompleted@AcquisitionWizard@@UAEXI@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnItemEnumerationCompleted(unsigned int) */

void __thiscall AcquisitionWizard_OnItemEnumerationCompleted(AcquisitionWizard *self,uint param_1)

{
  code *pcVar1;
  uint uVar2;
  ItemData *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar3 = *(ItemData **)&self->field_0x30;
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_1);
    (*pcVar1)(pIVar3,param_1,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemCopy
// Address: 10015e20   Size: 79 bytes
// Mangled: ?OnItemCopy@AcquisitionWizard@@UAEXK@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnItemCopy(unsigned long) */

void __thiscall AcquisitionWizard_OnItemCopy(AcquisitionWizard *self,ulong param_1)

{
  code *pcVar1;
  uint uVar2;
  ItemData *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar3 = *(ItemData **)&self->field_0x38;
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_1);
    (*pcVar1)(pIVar3,param_1,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemCopyCompleted
// Address: 10015e80   Size: 74 bytes
// Mangled: ?OnItemCopyCompleted@AcquisitionWizard@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnItemCopyCompleted(void) */

void __thiscall AcquisitionWizard_OnItemCopyCompleted(AcquisitionWizard *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = *(ItemData **)&self->field_0x38;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x1c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    (*pcVar2)();
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemDeleteSource
// Address: 10015ee0   Size: 79 bytes
// Mangled: ?OnItemDeleteSource@AcquisitionWizard@@UAEXK@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnItemDeleteSource(unsigned long) */

void __thiscall AcquisitionWizard_OnItemDeleteSource(AcquisitionWizard *self,ulong param_1)

{
  code *pcVar1;
  uint uVar2;
  ItemData *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar3 = *(ItemData **)&self->field_0x38;
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x20);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_1);
    (*pcVar1)(pIVar3,param_1,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemDeleteSourceCompleted
// Address: 10015f40   Size: 79 bytes
// Mangled: ?OnItemDeleteSourceCompleted@AcquisitionWizard@@UAEXK@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnItemDeleteSourceCompleted(unsigned long) */

void __thiscall__AcquisitionWizard_OnItemDeleteSourceCompleted(AcquisitionWizard *self,ulong param_1)

{
  code *pcVar1;
  uint uVar2;
  ItemData *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar3 = *(ItemData **)&self->field_0x38;
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x24);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_1);
    (*pcVar1)(pIVar3,param_1,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnItemThumbnailUpdated
// Address: 10015fa0   Size: 79 bytes
// Mangled: ?OnItemThumbnailUpdated@AcquisitionWizard@@UAEXK@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnItemThumbnailUpdated(unsigned long) */

void __thiscall AcquisitionWizard_OnItemThumbnailUpdated(AcquisitionWizard *self,ulong param_1)

{
  code *pcVar1;
  uint uVar2;
  ItemData *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar3 = *(ItemData **)((int)&self->field_0x30 + 4);
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_1);
    (*pcVar1)(pIVar3,param_1,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnEventDeleted
// Address: 10016000   Size: 79 bytes
// Mangled: ?OnEventDeleted@AcquisitionWizard@@UAEXK@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnEventDeleted(unsigned long) */

void __thiscall AcquisitionWizard_OnEventDeleted(AcquisitionWizard *self,ulong param_1)

{
  code *pcVar1;
  uint uVar2;
  ItemData *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar3 = *(ItemData **)((int)&self->field_0x30 + 4);
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x10);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_1);
    (*pcVar1)(pIVar3,param_1,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnAborted
// Address: 10016060   Size: 74 bytes
// Mangled: ?OnAborted@AcquisitionWizard@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnAborted(void) */

void __thiscall AcquisitionWizard_OnAborted(AcquisitionWizard *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = *(ItemData **)(self->pad_0x28 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    (*pcVar2)();
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnSetCurrentFolder
// Address: 100160c0   Size: 79 bytes
// Mangled: ?OnSetCurrentFolder@AcquisitionWizard@@UAEXPBG@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnSetCurrentFolder(unsigned short const *) */

void __thiscall AcquisitionWizard_OnSetCurrentFolder(AcquisitionWizard *self,ushort *param_1)

{
  code *pcVar1;
  uint uVar2;
  ItemData *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar3 = *(ItemData **)&self->field_0x30;
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x14);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_1);
    (*pcVar1)(pIVar3,param_1,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnSetEnumerationPercent
// Address: 10016120   Size: 79 bytes
// Mangled: ?OnSetEnumerationPercent@AcquisitionWizard@@UAEXI@Z
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnSetEnumerationPercent(unsigned int) */

void __thiscall AcquisitionWizard_OnSetEnumerationPercent(AcquisitionWizard *self,uint param_1)

{
  code *pcVar1;
  uint uVar2;
  ItemData *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar3 = *(ItemData **)&self->field_0x30;
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x18);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_1);
    (*pcVar1)(pIVar3,param_1,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__OnHideLookingIn
// Address: 10016180   Size: 74 bytes
// Mangled: ?OnHideLookingIn@AcquisitionWizard@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall AcquisitionWizard_OnHideLookingIn(void) */

void __thiscall AcquisitionWizard_OnHideLookingIn(AcquisitionWizard *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = *(ItemData **)&self->field_0x30;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x1c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    (*pcVar2)();
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AcquisitionWizard__GetCaptionText
// Address: 100161e0   Size: 127 bytes
// Mangled: ?GetCaptionText@AcquisitionWizard@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetCaptionText(unsigned short * *) */

long AcquisitionWizard_GetCaptionText(ushort **param_1)

{
  ushort *puVar1;
  long lVar2;
  ushort **unaff_EDI;
  undefined4 *in_stack_00000008;
  undefined1 auStackY_b8 [128];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008ce66;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_b8 + 0xb4));
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    local_14 = auStackY_b8 + 0x84;
    lVar2 = FUN_10016277();
    return lVar2;
  }
  *in_stack_00000008 = 0;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_18,0x6a);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  lVar2 = AcquisitionHelpers_SysAllocString(puVar1,unaff_EDI);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  lVar2 = FUN_10016277();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__GetWindowIcons
// Address: 10016290   Size: 162 bytes
// Mangled: ?GetWindowIcons@AcquisitionWizard@@UAGJPAPAUHICON__@@0@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetWindowIcons(struct HICON__ * *,struct
   HICON__ * *) */

long AcquisitionWizard_GetWindowIcons(AcquisitionWizard *self,HICON__ **param_2,HICON__ **param_3)

{
  HICON pHVar1;
  HICON pHVar2;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ce9e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != (HICON__ **)0x0) {
    *param_2 = (HICON__ *)0x0;
  }
  if (param_3 != (HICON__ **)0x0) {
    *param_3 = (HICON__ *)0x0;
  }
  if ((param_2 == (HICON__ **)0x0) || (param_3 == (HICON__ **)0x0)) {
    lVar3 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    pHVar1 = CopyIcon(*(HICON *)self->pad_0x18);
    GhidraSub(&(local_8), 0, 1) = 1;
    if (pHVar1 != (HICON)0x0) goto LAB_100162fc;
    do {
      Base__ThrowLastError();
LAB_100162fc:
      pHVar2 = CopyIcon(*(HICON *)(self->pad_0x18 + 4));
      GhidraSub(&(local_8), 0, 1) = 2;
    } while (pHVar2 == (HICON)0x0);
    *param_2 = pHVar1;
    *param_3 = pHVar2;
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// AcquisitionWizard__BeginSession
// Address: 10016390   Size: 86 bytes
// Mangled: ?BeginSession@AcquisitionWizard@@UAGJPAUIPhotoPickerDialogAbortCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_BeginSession(struct
   IPhotoPickerDialogAbortCallback *) */

long AcquisitionWizard_BeginSession
               (AcquisitionWizard *self,IPhotoPickerDialogAbortCallback *param_2)

{
  void *pvVar1;
  undefined1 auStack_a [6];
  
  pvVar1 = ExceptionList;
  if (param_2 == (IPhotoPickerDialogAbortCallback *)0x0) {
    ExceptionList = auStack_a + -6;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (*(IPhotoPickerDialogAbortCallback **)self->pad_0x28 != param_2) {
    ExceptionList = auStack_a + -6;
    ATL_AtlComPtrAssign((IUnknown **)(___security_cookie ^ (uint)(auStack_a + 6)),pvVar1);
  }
  ExceptionList = pvVar1;
  return 0;
}

// ==========================================================================
// AcquisitionWizard__EndSession
// Address: 10016400   Size: 89 bytes
// Mangled: ?EndSession@AcquisitionWizard@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_EndSession(void) */

long AcquisitionWizard_EndSession(AcquisitionWizard *self)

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
  pIVar1 = *(ItemData **)self->pad_0x28;
  if (pIVar1 != (ItemData *)0x0) {
    *(undefined4 *)self->pad_0x28 = 0;
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar3);
    (*pcVar2)();
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// AcquisitionWizard__GetEnumerationProgressDescriptionText
// Address: 10016470   Size: 130 bytes
// Mangled: ?GetEnumerationProgressDescriptionText@AcquisitionWizard@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetEnumerationProgressDescriptionText(unsigned
   short * *) */

long AcquisitionWizard_GetEnumerationProgressDescriptionText(ushort **param_1)

{
  ushort *puVar1;
  long lVar2;
  ushort **unaff_EDI;
  undefined4 *in_stack_00000008;
  undefined1 auStackY_b8 [128];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cef9;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_b8 + 0xb4));
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    local_14 = auStackY_b8 + 0x84;
    lVar2 = FUN_1001650a();
    return lVar2;
  }
  *in_stack_00000008 = 0;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_18,0x48b);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  lVar2 = AcquisitionHelpers_SysAllocString(puVar1,unaff_EDI);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  lVar2 = FUN_1001650a();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__GetEnumerationProgressSourceText
// Address: 10016530   Size: 23 bytes
// Mangled: ?GetEnumerationProgressSourceText@AcquisitionWizard@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetEnumerationProgressSourceText(unsigned short
   * *) */

long AcquisitionWizard_GetEnumerationProgressSourceText(AcquisitionWizard *self,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  lVar1 = AcquisitionHelpers_SysAllocString(unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetEnumerationThumbnail
// Address: 10016550   Size: 67 bytes
// Mangled: ?GetEnumerationThumbnail@AcquisitionWizard@@UAGJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@PAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetEnumerationThumbnail(struct HBITMAP__ *
   *,enum WTS_ALPHATYPE *,enum tagPHOTOPICKER_ITEM_TYPE *) */

long AcquisitionWizard_GetEnumerationThumbnail
               (AcquisitionWizard *self,HBITMAP__ **param_2,WTS_ALPHATYPE *param_3,
               tagPHOTOPICKER_ITEM_TYPE *param_4)

{
  long lVar1;
  
  if (param_2 != (HBITMAP__ **)0x0) {
    *param_2 = (HBITMAP__ *)0x0;
  }
  if (param_3 != (WTS_ALPHATYPE *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (tagPHOTOPICKER_ITEM_TYPE *)0x0) {
    *param_4 = 0;
  }
  if ((param_2 == (HBITMAP__ **)0x0) || (param_3 == (WTS_ALPHATYPE *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = -0x7fffbffd;
    if (param_4 != (tagPHOTOPICKER_ITEM_TYPE *)0x0) {
      lVar1 = -0x7fffbfff;
    }
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__BeginEnumerationProgress
// Address: 100165a0   Size: 113 bytes
// Mangled: ?BeginEnumerationProgress@AcquisitionWizard@@UAGJPAUIPhotoPickerDialogEnumerationCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_BeginEnumerationProgress(struct
   IPhotoPickerDialogEnumerationCallback *) */

long AcquisitionWizard_BeginEnumerationProgress(IPhotoPickerDialogEnumerationCallback *param_1)

{
  IUnknown **ppIVar1;
  long lVar2;
  IUnknown *unaff_EDI;
  int in_stack_00000008;
  undefined1 auStackY_c4 [128];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cf1c;
  local_10 = ExceptionList;
  ppIVar1 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_c4 + 0xc0));
  local_14 = auStackY_c4 + 0x84;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000008 == 0) {
    local_14 = auStackY_c4 + 0x84;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_20 = 0xffffffff;
  local_24 = 2;
  local_1c = 2;
  PhotoPickerClientWorker_QueueJob
            (*(PhotoPickerClientWorker **)(param_1 + 0x38),(PhotoPickerClientWorkerJob *)&local_24);
  if (*(int *)(param_1 + 0x2c) != in_stack_00000008) {
    ATL_AtlComPtrAssign(ppIVar1,unaff_EDI);
  }
  lVar2 = FUN_10016629();
  return lVar2;
}

// ==========================================================================
// EndEnumerationProgress
// Address: 10016650   Size: 118 bytes
// Mangled: ?EndEnumerationProgress@AcquisitionWizard@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_EndEnumerationProgress(void) */

long AcquisitionWizard_EndEnumerationProgress(void)

{
  ItemData *pIVar1;
  code *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  long lVar5;
  int in_stack_00000004;
  undefined1 auStackY_c4 [128];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cf3f;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(auStackY_c4 + 0xc0);
  local_14 = auStackY_c4 + 0x84;
  ExceptionList = &local_10;
  local_8 = 0;
  pIVar1 = *(ItemData **)(in_stack_00000004 + 0x2c);
  puVar3 = auStackY_c4 + 0x84;
  if (pIVar1 != (ItemData *)0x0) {
    *(undefined4 *)(in_stack_00000004 + 0x2c) = 0;
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar4);
    (*pcVar2)();
    puVar3 = local_14;
  }
  local_14 = puVar3;
  local_8 = 1;
  local_20 = 0xffffffff;
  local_24 = 6;
  local_1c = 2;
  PhotoPickerClientWorker_QueueJob
            (*(PhotoPickerClientWorker **)(in_stack_00000004 + 0x38),
             (PhotoPickerClientWorkerJob *)&local_24);
  lVar5 = FUN_100166de();
  return lVar5;
}

// ==========================================================================
// AcquisitionWizard__GetCopyFlags
// Address: 10016700   Size: 65 bytes
// Mangled: ?GetCopyFlags@AcquisitionWizard@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetCopyFlags(unsigned long *) */

long AcquisitionWizard_GetCopyFlags(AcquisitionWizard *self,ulong *param_2)

{
  long lVar1;
  
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    if ((*(char *)(*(int *)&self->field_0x38 + 0x1c1) != '\0') &&
       (*param_2 = 1, (*(uint *)(*(int *)&self->field_0x38 + 0x1c8) & 0x20) != 0)) {
      *param_2 = *param_2 | 2;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetCopyProgressDescriptionText
// Address: 10016750   Size: 130 bytes
// Mangled: ?GetCopyProgressDescriptionText@AcquisitionWizard@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetCopyProgressDescriptionText(unsigned short *
   *) */

long AcquisitionWizard_GetCopyProgressDescriptionText(ushort **param_1)

{
  ushort *puVar1;
  long lVar2;
  ushort **unaff_EDI;
  undefined4 *in_stack_00000008;
  undefined1 auStackY_b8 [128];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cf77;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_b8 + 0xb4));
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    local_14 = auStackY_b8 + 0x84;
    lVar2 = FUN_100167ea();
    return lVar2;
  }
  *in_stack_00000008 = 0;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_18,0x48e);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  lVar2 = AcquisitionHelpers_SysAllocString(puVar1,unaff_EDI);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  lVar2 = FUN_100167ea();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__GetCopyProgressFormatString
// Address: 10016810   Size: 127 bytes
// Mangled: ?GetCopyProgressFormatString@AcquisitionWizard@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetCopyProgressFormatString(unsigned short * *)
    */

long AcquisitionWizard_GetCopyProgressFormatString(ushort **param_1)

{
  ushort *puVar1;
  long lVar2;
  ushort **unaff_EDI;
  undefined4 *in_stack_00000008;
  undefined1 auStackY_b8 [128];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cfaf;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_b8 + 0xb4));
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    local_14 = auStackY_b8 + 0x84;
    lVar2 = FUN_100168a7();
    return lVar2;
  }
  *in_stack_00000008 = 0;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_18,0x66);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  lVar2 = AcquisitionHelpers_SysAllocString(puVar1,unaff_EDI);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  lVar2 = FUN_100168a7();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__BeginCopyProgress
// Address: 100168c0   Size: 118 bytes
// Mangled: ?BeginCopyProgress@AcquisitionWizard@@UAGJPAUIPhotoPickerDialogCopyCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_BeginCopyProgress(struct
   IPhotoPickerDialogCopyCallback *) */

long AcquisitionWizard_BeginCopyProgress(IPhotoPickerDialogCopyCallback *param_1)

{
  IUnknown **ppIVar1;
  long lVar2;
  IUnknown *unaff_EDI;
  int in_stack_00000008;
  undefined1 auStackY_c4 [128];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cfd2;
  local_10 = ExceptionList;
  ppIVar1 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_c4 + 0xc0));
  local_14 = auStackY_c4 + 0x84;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000008 == 0) {
    local_14 = auStackY_c4 + 0x84;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_20 = 0xffffffff;
  local_24 = 4;
  local_1c = 2;
  PhotoPickerClientWorker_QueueJob
            (*(PhotoPickerClientWorker **)(param_1 + 0x38),(PhotoPickerClientWorkerJob *)&local_24);
  if (*(int *)(param_1 + 0x34) != in_stack_00000008) {
    ATL_AtlComPtrAssign(ppIVar1,unaff_EDI);
  }
  lVar2 = FUN_1001694e();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__EndCopyProgress
// Address: 10016970   Size: 89 bytes
// Mangled: ?EndCopyProgress@AcquisitionWizard@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_EndCopyProgress(void) */

long AcquisitionWizard_EndCopyProgress(AcquisitionWizard *self)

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
  pIVar1 = *(ItemData **)((int)&self->field_0x30 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar3);
    (*pcVar2)();
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// AcquisitionWizard__AttemptCancel
// Address: 100169e0   Size: 29 bytes
// Mangled: ?AttemptCancel@AcquisitionWizard@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_AttemptCancel(int) */

long AcquisitionWizard_AttemptCancel(AcquisitionWizard *self,int param_2)

{
  bool bVar1;
  
  bVar1 = PhotoPickerClientWorker_AttemptCancel
                    (*(PhotoPickerClientWorker **)&self->field_0x38,param_2);
  return bVar1 ^ 1;
}

// ==========================================================================
// AcquisitionWizard__SetDeleteAfterCopy
// Address: 10016a10   Size: 30 bytes
// Mangled: ?SetDeleteAfterCopy@AcquisitionWizard@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_SetDeleteAfterCopy(int) */

long AcquisitionWizard_SetDeleteAfterCopy(AcquisitionWizard *self,int param_2)

{
  *(bool *)(*(int *)&self->field_0x38 + 0x1cc) = param_2 != 0;
  return 0;
}

// ==========================================================================
// AcquisitionWizard__GetItemCount
// Address: 10016a40   Size: 144 bytes
// Mangled: ?GetItemCount@AcquisitionWizard@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetItemCount(unsigned int *) */

long AcquisitionWizard_GetItemCount(uint *param_1)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  undefined4 uVar4;
  uint unaff_EDI;
  undefined4 *in_stack_00000008;
  undefined1 auStackY_bc [128];
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d002;
  local_10 = ExceptionList;
  pIVar2 = (ItemData *)(___security_cookie ^ (uint)(auStackY_bc + 0xb8));
  local_14 = auStackY_bc + 0x84;
  ExceptionList = &local_10;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    local_14 = auStackY_bc + 0x84;
    lVar3 = FUN_10016ae8();
    return lVar3;
  }
  *in_stack_00000008 = 0;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection((AcquisitionWorker *)param_1[0xe]);
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pcVar1 = (code *)**(undefined4 **)(param_1[0xe] + 0x88);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_EDI);
  uVar4 = (*pcVar1)();
  *in_stack_00000008 = uVar4;
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar3 = FUN_10016ae8();
  return lVar3;
}

// ==========================================================================
// AcquisitionWizard__GetItemCookie
// Address: 10016b00   Size: 130 bytes
// Mangled: ?GetItemCookie@AcquisitionWizard@@UAGJIPAK@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetItemCookie(unsigned int,unsigned long *) */

long AcquisitionWizard_GetItemCookie(uint param_1,ulong *param_2)

{
  long lVar1;
  AcquisitionItem *pAVar2;
  undefined4 *in_stack_0000000c;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d032;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_38;
    lVar1 = FUN_10016b9a();
    return lVar1;
  }
  *in_stack_0000000c = 0;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x38));
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pAVar2 = AcquisitionWorker_GetItemByOffset(*(AcquisitionWorker **)(param_1 + 0x38),(uint)param_2)
  ;
  *in_stack_0000000c = *(undefined4 *)pAVar2->pad_0x0;
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_10016b9a();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetItemTooltip
// Address: 10016bc0   Size: 667 bytes
// Mangled: ?GetItemTooltip@AcquisitionWizard@@UAGJKPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetItemTooltip(unsigned long,unsigned short *
   *) */

long AcquisitionWizard_GetItemTooltip(ulong param_1,ushort **param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  _FILETIME *p_Var4;
  long lVar5;
  AcquisitionItem *pAVar6;
  CStringData *pCVar7;
  BOOL BVar8;
  ulong extraout_ECX;
  ushort *puVar9;
  _SYSTEMTIME *unaff_EDI;
  ushort *in_stack_0000000c;
  Exception aEStack_848 [2];
  Exception aEStack_846 [2];
  undefined4 uStack_844;
  _FILETIME local_83c;
  AcquisitionItem *local_834;
  CStringData *local_830;
  ushort *local_82c;
  SYSTEMTIME local_828;
  ushort local_818;
  undefined1 local_816 [2046];
  _FILETIME *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d0a7;
  local_10 = ExceptionList;
  p_Var4 = (_FILETIME *)(___security_cookie ^ (uint)(local_816 + 0x812));
  local_14 = 0;
  ExceptionList = &local_10;
  local_82c = in_stack_0000000c;
  local_18 = p_Var4;
  if (in_stack_0000000c == (ushort *)0x0) {
    local_14 = 0;
    lVar5 = FUN_10016e7f();
    return lVar5;
  }
  in_stack_0000000c[0] = 0;
  in_stack_0000000c[1] = 0;
  local_8 = 0;
  pAVar6 = AcquisitionWorker_GetItemByOffset(*(AcquisitionWorker **)(param_1 + 0x38),(uint)param_2)
  ;
  local_834 = pAVar6;
  pCVar7 = ATL__CSimpleStringT_unsigned_short_0__CloneData((CStringData *)p_Var4);
  local_830 = pCVar7 + 0x10;
  GhidraSub(&(local_8), 0, 1) = 1;
  if (*(int *)(pCVar7 + 4) != 0) {
    ATL__CSimpleStringT_unsigned_short_0__Append
              ((CSimpleStringT_unsigned_short_0 *)&local_830,(ushort *)L"\r\n",2);
  }
  if ((*(int *)&pAVar6->field_0x10 != 0) || (*(int *)((int)&pAVar6->field_0x10 + 4) != 0)) {
    bVar3 = UTCFileTimeToLocalSystemTime(p_Var4,unaff_EDI);
    if (bVar3) {
      BVar8 = SystemTimeToFileTime(&local_828,&local_83c);
      if (BVar8 != 0) {
        local_828.wYear = 0;
        local_828.wMonth = 0;
        local_828.wDayOfWeek = 0;
        local_828.wDay = 0;
        local_828.wHour = 0;
        local_828.wMinute = 0;
        local_828.wSecond = 0;
        local_828.wMilliseconds = 0;
        BVar8 = FileTimeToSystemTime(&local_83c,&local_828);
        if (BVar8 != 0) {
          GetDateTimeFormat(extraout_ECX,(ulong)&local_828,(int)&local_818,
                            (_SYSTEMTIME *)extraout_ECX,(ushort *)p_Var4,(int)unaff_EDI);
        }
        puVar9 = &local_818;
        do {
          uVar1 = *puVar9;
          puVar9 = puVar9 + 1;
        } while (uVar1 != 0);
        ATL__CSimpleStringT_unsigned_short_0__Append
                  ((CSimpleStringT_unsigned_short_0 *)&local_830,&local_818,
                   (int)puVar9 - (int)local_816 >> 1);
        goto LAB_10016d47;
      }
    }
    Base__ThrowLastError();
    local_834 = (AcquisitionItem *)uStack_844;
    Base__Exception__dtor_Exception(aEStack_848);
    return 0x10016e79;
  }
  Base_String_String((String *)&local_82c);
  GhidraSub(&(local_8), 0, 1) = 2;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_82c,0x49d);
  puVar9 = local_82c;
  GhidraSub(&(local_8), 0, 1) = 3;
  ATL__CSimpleStringT_unsigned_short_0__Append
            ((CSimpleStringT_unsigned_short_0 *)&local_830,local_82c,*(int *)(local_82c + -6));
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL_CStringData_Release((CStringData *)(puVar9 + -8));
LAB_10016d47:
  if ((*(char *)((int)&pAVar6->field_0x8 + 1) != '\0') ||
     (*(int *)((int)&pAVar6->field_0x8 + 4) != 0)) {
    ATL__CSimpleStringT_unsigned_short_0__Append
              ((CSimpleStringT_unsigned_short_0 *)&local_830,(ushort *)L"\r\n",2);
    if (*(char *)((int)&pAVar6->field_0x8 + 1) != '\0') {
      ATL__CSimpleStringT_unsigned_short_0__Append
                ((CSimpleStringT_unsigned_short_0 *)&local_830,(ushort *)L"\r\n",2);
      Base_String_String((String *)&local_82c);
      GhidraSub(&(local_8), 0, 1) = 4;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_82c,0x4bd);
      puVar9 = local_82c;
      GhidraSub(&(local_8), 0, 1) = 5;
      ATL__CSimpleStringT_unsigned_short_0__Append
                ((CSimpleStringT_unsigned_short_0 *)&local_830,local_82c,*(int *)(local_82c + -6));
      GhidraSub(&(local_8), 0, 1) = 1;
      ATL_CStringData_Release((CStringData *)(puVar9 + -8));
    }
    if (*(int *)((int)&pAVar6->field_0x8 + 4) != 0) {
      ATL__CSimpleStringT_unsigned_short_0__Append
                ((CSimpleStringT_unsigned_short_0 *)&local_830,(ushort *)L"\r\n",2);
      iVar2 = *(int *)((int)&local_834->field_0x8 + 4);
      Base_String_String((String *)&local_82c);
      GhidraSub(&(local_8), 0, 1) = 6;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_82c,(iVar2 != 1) + 0x4be);
      GhidraSub(&(local_8), 0, 1) = 7;
      ATL__CSimpleStringT_unsigned_short_0__Append
                ((CSimpleStringT_unsigned_short_0 *)&local_830,local_82c,*(int *)(local_82c + -6));
      GhidraSub(&(local_8), 0, 1) = 1;
      ATL_CStringData_Release((CStringData *)(local_82c + -8));
    }
  }
  pCVar7 = local_830;
  lVar5 = AcquisitionHelpers_SysAllocString((ushort *)p_Var4,(ushort **)unaff_EDI);
  if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar5);
  }
  ATL_CStringData_Release(pCVar7 + -0x10);
  lVar5 = FUN_10016e7f();
  return lVar5;
}

// ==========================================================================
// AcquisitionWizard__GetItemType
// Address: 10016eb0   Size: 131 bytes
// Mangled: ?GetItemType@AcquisitionWizard@@UAGJKPAW4tagPHOTOPICKER_ITEM_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetItemType(unsigned long,enum
   tagPHOTOPICKER_ITEM_TYPE *) */

long AcquisitionWizard_GetItemType(ulong param_1,tagPHOTOPICKER_ITEM_TYPE *param_2)

{
  long lVar1;
  AcquisitionItem *pAVar2;
  undefined4 *in_stack_0000000c;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d0e4;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_38;
    lVar1 = FUN_10016f4b();
    return lVar1;
  }
  *in_stack_0000000c = 0;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x38));
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pAVar2 = AcquisitionWorker_GetItemByOffset(*(AcquisitionWorker **)(param_1 + 0x38),(uint)param_2)
  ;
  *in_stack_0000000c = *(undefined4 *)&pAVar2->field_0x18;
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_10016f4b();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetItemFlags
// Address: 10016f70   Size: 135 bytes
// Mangled: ?GetItemFlags@AcquisitionWizard@@UAGJKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetItemFlags(unsigned long,unsigned long *) */

long AcquisitionWizard_GetItemFlags(ulong param_1,ulong *param_2)

{
  long lVar1;
  AcquisitionItem *pAVar2;
  uint *in_stack_0000000c;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d114;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (in_stack_0000000c == (uint *)0x0) {
    local_14 = (undefined1 *)&uStack_38;
    lVar1 = FUN_1001700f();
    return lVar1;
  }
  *in_stack_0000000c = 0;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x38));
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pAVar2 = AcquisitionWorker_GetItemByOffset(*(AcquisitionWorker **)(param_1 + 0x38),(uint)param_2)
  ;
  if (*(char *)((int)&pAVar2->field_0x8 + 1) != '\0') {
    *in_stack_0000000c = *in_stack_0000000c | 1;
  }
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_1001700f();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetItemThumbnail
// Address: 10017030   Size: 247 bytes
// Mangled: ?GetItemThumbnail@AcquisitionWizard@@UAGJKHPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetItemThumbnail(unsigned long,int,struct
   HBITMAP__ * *,enum WTS_ALPHATYPE *) */

long AcquisitionWizard_GetItemThumbnail
               (AcquisitionWizard *self,ulong param_2,int param_3,HBITMAP__ **param_4,
               WTS_ALPHATYPE *param_5)

{
  HBITMAP__ *pHVar1;
  void *pvVar2;
  AcquisitionItem *pAVar3;
  long lVar4;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  puStack_c = &DAT_1008d144;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (param_4 != (HBITMAP__ **)0x0) {
    lVar4 = 0;
    *param_4 = (HBITMAP__ *)0x0;
    if (param_5 != (WTS_ALPHATYPE *)0x0) {
      *param_5 = 0;
      local_8 = 0;
      local_1c = (LPCRITICAL_SECTION)
                 AcquisitionWorker_GetEnumerationCriticalSection
                           (*(AcquisitionWorker **)&self->field_0x38);
      local_18 = '\0';
      ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      pAVar3 = AcquisitionWorker_GetItemByOffset(*(AcquisitionWorker **)&self->field_0x38,param_2);
      pHVar1 = *(HBITMAP__ **)((int)&pAVar3->field_0x18 + 4);
      if (pHVar1 == (HBITMAP__ *)0x0) {
        if (*(char *)((int)&pAVar3->field_0x20 + 4) == '\0') {
          if (param_3 == 0) {
            if (local_18 != '\0') {
              LeaveCriticalSection(local_1c);
            }
            ExceptionList = local_10;
            return -0x7fffbffb;
          }
          PhotoPickerClientWorker_QueueRequestThumbnail
                    (*(PhotoPickerClientWorker **)&self->field_0x38,param_2);
          lVar4 = -0x7ffffff6;
        }
        else {
          lVar4 = -0x7fffbffb;
        }
      }
      else {
        *(undefined4 *)((int)&pAVar3->field_0x18 + 4) = 0;
        *param_4 = pHVar1;
        *param_5 = *(WTS_ALPHATYPE *)&pAVar3->field_0x20;
        *(undefined4 *)&pAVar3->field_0x20 = 0;
      }
      if (local_18 != '\0') {
        LeaveCriticalSection(local_1c);
      }
      ExceptionList = local_10;
      return lVar4;
    }
  }
  ExceptionList = pvVar2;
  return -0x7fffbffd;
}

// ==========================================================================
// AcquisitionWizard__PrecacheItem
// Address: 10017150   Size: 68 bytes
// Mangled: ?PrecacheItem@AcquisitionWizard@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_PrecacheItem(unsigned long) */

long AcquisitionWizard_PrecacheItem(ulong param_1)

{
  long lVar1;
  ulong in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d167;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  PhotoPickerClientWorker_QueuePrecacheItem
            (*(PhotoPickerClientWorker **)(param_1 + 0x38),in_stack_00000008,1);
  lVar1 = FUN_100171ac();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__IsItemMarkedForCopy
// Address: 100171d0   Size: 117 bytes
// Mangled: ?IsItemMarkedForCopy@AcquisitionWizard@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_IsItemMarkedForCopy(unsigned long) */

long AcquisitionWizard_IsItemMarkedForCopy(ulong param_1)

{
  long lVar1;
  uint in_stack_00000008;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d197;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x38));
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  AcquisitionWorker_GetItemByOffset(*(AcquisitionWorker **)(param_1 + 0x38),in_stack_00000008);
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_1001725d();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__MarkItemForCopy
// Address: 10017280   Size: 119 bytes
// Mangled: ?MarkItemForCopy@AcquisitionWizard@@UAGJKH@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_MarkItemForCopy(unsigned long,int) */

long AcquisitionWizard_MarkItemForCopy(ulong param_1,int param_2)

{
  AcquisitionItem *pAVar1;
  long lVar2;
  int in_stack_0000000c;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d1c7;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x38));
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pAVar1 = AcquisitionWorker_GetItemByOffset(*(AcquisitionWorker **)(param_1 + 0x38),param_2);
  *(bool *)&pAVar1->field_0x8 = in_stack_0000000c != 0;
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar2 = FUN_1001730f();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__GetPhotoAcquireSettingsFromSource
// Address: 10017330   Size: 42 bytes
// Mangled: ?GetPhotoAcquireSettingsFromSource@AcquisitionWizard@@UAGJPAPAUIPhotoAcquireSettings@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetPhotoAcquireSettingsFromSource(struct
   IPhotoAcquireSettings * *) */

long AcquisitionWizard_GetPhotoAcquireSettingsFromSource
               (AcquisitionWizard *self,IPhotoAcquireSettings **param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  
  pIVar1 = *(ItemData **)(*(int *)&self->field_0x38 + 0x198);
  pcVar2 = *(code **)(*(int *)pIVar1 + 0x20);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,(uint)param_2);
  lVar3 = (*pcVar2)();
  return lVar3;
}

// ==========================================================================
// AcquisitionWizard__GetUserInputFromProgressCB
// Address: 10017360   Size: 51 bytes
// Mangled: ?GetUserInputFromProgressCB@AcquisitionWizard@@UAGJABU_GUID@@PAUIUnknown@@PAUtagPROPVARIANT@@PBU4@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetUserInputFromProgressCB(struct _GUID const
   &,struct IUnknown *,struct tagPROPVARIANT *,struct tagPROPVARIANT const *) */

long AcquisitionWizard_GetUserInputFromProgressCB
               (AcquisitionWizard *self,_GUID *param_2,IUnknown *param_3,tagPROPVARIANT *param_4,
               tagPROPVARIANT *param_5)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  pIVar3 = *(ItemData **)(*(int *)&self->field_0x38 + 0x19c);
  pcVar1 = *(code **)(*(int *)pIVar3 + 0x54);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
  lVar2 = (*pcVar1)(pIVar3,param_2,param_3,param_4,param_5);
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__IsCustomProgressCB
// Address: 100173a0   Size: 49 bytes
// Mangled: ?IsCustomProgressCB@AcquisitionWizard@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_IsCustomProgressCB(int *) */

long AcquisitionWizard_IsCustomProgressCB(AcquisitionWizard *self,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)&self->field_0x38;
  *param_2 = (uint)(*(uint *)(iVar1 + 0x19c) != (-(uint)(iVar1 != 0) & iVar1 + 0x80U));
  return 0;
}

// ==========================================================================
// AcquisitionWizard__GetFirstItemThumbnailFromSource
// Address: 100173e0   Size: 128 bytes
// Mangled: ?GetFirstItemThumbnailFromSource@AcquisitionWizard@@UAGJPAPAUHBITMAP__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall AcquisitionWizard_GetFirstItemThumbnailFromSource(struct
   HBITMAP__ * *) */

long AcquisitionWizard_GetFirstItemThumbnailFromSource(AcquisitionWizard *self,HBITMAP__ **param_2)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  ItemData *pIVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ItemData **ppIVar8;
  IPhotoAcquireSource *in_stack_ffffffdc;
  ulong in_stack_ffffffe0;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x100173ec;
  iVar4 = 0;
  iVar1 = *(int *)&self->field_0x38;
  *param_2 = (HBITMAP__ *)0x0;
  bVar3 = AcquisitionHelpers_IsTransferFlagSet(in_stack_ffffffdc,in_stack_ffffffe0);
  if (!bVar3) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    pIVar5 = *(ItemData **)(iVar1 + 0x198);
    pcVar2 = *(code **)(*(int *)pIVar5 + 0x1c);
    ppIVar8 = local_14;
    uVar6 = 0;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,0);
    iVar4 = (*pcVar2)(pIVar5,uVar6,ppIVar8);
    if (-1 < iVar4) {
      uVar7 = 0x60;
      uVar6 = 0x60;
      pcVar2 = *(code **)(*(int *)local_14[0] + 0x10);
      pIVar5 = local_14[0];
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],0x60);
      iVar4 = (*pcVar2)(pIVar5,uVar6,uVar7,param_2);
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  }
  return iVar4;
}

// ==========================================================================
// AcquisitionWizard__GetCustomSelectionDescriptionText
// Address: 10017470   Size: 130 bytes
// Mangled: ?GetCustomSelectionDescriptionText@AcquisitionWizard@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetCustomSelectionDescriptionText(unsigned
   short * *) */

long AcquisitionWizard_GetCustomSelectionDescriptionText(ushort **param_1)

{
  ushort *puVar1;
  long lVar2;
  ushort **unaff_EDI;
  undefined4 *in_stack_00000008;
  undefined1 auStackY_b8 [128];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d22f;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_b8 + 0xb4));
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    local_14 = auStackY_b8 + 0x84;
    lVar2 = FUN_1001750a();
    return lVar2;
  }
  *in_stack_00000008 = 0;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_18,0x48d);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  lVar2 = AcquisitionHelpers_SysAllocString(puVar1,unaff_EDI);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  lVar2 = FUN_1001750a();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__GetSelectionActionButtonText
// Address: 10017530   Size: 130 bytes
// Mangled: ?GetSelectionActionButtonText@AcquisitionWizard@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetSelectionActionButtonText(unsigned short *
   *) */

long AcquisitionWizard_GetSelectionActionButtonText(ushort **param_1)

{
  ushort *puVar1;
  long lVar2;
  ushort **unaff_EDI;
  undefined4 *in_stack_00000008;
  undefined1 auStackY_b8 [128];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d267;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_b8 + 0xb4));
  local_14 = auStackY_b8 + 0x84;
  ExceptionList = &local_10;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    local_14 = auStackY_b8 + 0x84;
    lVar2 = FUN_100175ca();
    return lVar2;
  }
  *in_stack_00000008 = 0;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_18,0x461);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  lVar2 = AcquisitionHelpers_SysAllocString(puVar1,unaff_EDI);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  lVar2 = FUN_100175ca();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__BeginSelection
// Address: 100175f0   Size: 102 bytes
// Mangled: ?BeginSelection@AcquisitionWizard@@UAGJPAUIPhotoPickerDialogSelectionCallback@@@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_BeginSelection(struct
   IPhotoPickerDialogSelectionCallback *) */

long AcquisitionWizard_BeginSelection
               (AcquisitionWizard *self,IPhotoPickerDialogSelectionCallback *param_2)

{
  IUnknown *unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d28a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (IPhotoPickerDialogSelectionCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (*(IPhotoPickerDialogSelectionCallback **)(self->pad_0x28 + 4) != param_2) {
    ATL_AtlComPtrAssign((IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI)
    ;
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// EndSelection
// Address: 10017680   Size: 107 bytes
// Mangled: ?EndSelection@AcquisitionWizard@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_EndSelection(int) */

long AcquisitionWizard_EndSelection(AcquisitionWizard *self,int param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cb89;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  pIVar1 = *(ItemData **)(self->pad_0x28 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    *(undefined4 *)(self->pad_0x28 + 4) = 0;
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,uVar3);
    (*pcVar2)();
  }
  *(bool *)(*(int *)((int)&self->field_0x30 + 4) + 0x1cd) = param_2 != 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// AcquisitionWizard__ShowSettings
// Address: 10017700   Size: 380 bytes
// Mangled: ?ShowSettings@AcquisitionWizard@@UAGJPAUHWND__@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_ShowSettings(struct HWND__ *,int *) */

long AcquisitionWizard_ShowSettings(HWND__ *param_1,int *param_2)

{
  code *pcVar1;
  PhotoPickerClientWorker *self;
  long lVar2;
  int iVar3;
  undefined4 *in_stack_0000000c;
  ItemData *pIVar4;
  int *piVar5;
  undefined *puVar6;
  ItemData **ppIVar7;
  uint uStack_4c;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  ItemData *local_20;
  ItemData *local_1c;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d2ca;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  if (in_stack_0000000c != (undefined4 *)0x0) {
    *in_stack_0000000c = 0;
  }
  local_18 = (ItemData *)0x0;
  local_8 = 1;
  lVar2 = CoCreateInstance((IID *)&_CLSID_PhotoAcquireOptionsDialog,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_00f2b3ee_bf64_47ee_89f4_4dedd79643f2,&local_18);
  if (-1 < lVar2) {
    local_20 = (ItemData *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    pcVar1 = (code *)**(undefined4 **)local_18;
    ppIVar7 = &local_20;
    puVar6 = &__GUID_66333f8c_c40f_432a_bf7d_a41b55aef949;
    pIVar4 = local_18;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,0x10009614);
    iVar3 = (*pcVar1)(pIVar4,puVar6,ppIVar7);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)local_20 + 0xc);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_20,param_1[0xe].unused);
      (*pcVar1)();
    }
    pcVar1 = *(code **)(*(int *)local_18 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,0);
    lVar2 = (*pcVar1)();
    if (-1 < lVar2) {
      local_1c = (ItemData *)0x0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
      pcVar1 = (code *)**(undefined4 **)local_18;
      ppIVar7 = &local_1c;
      puVar6 = &__GUID_00f2b1f8_c485_4db4_b064_d4cc684d8163;
      pIVar4 = local_18;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,0x10009604);
      iVar3 = (*pcVar1)(pIVar4,puVar6,ppIVar7);
      if (-1 < iVar3) {
        pcVar1 = *(code **)(*(int *)local_1c + 0xc);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_1c,*(uint *)(param_1[0xd].unused + 0x1ac));
        (*pcVar1)();
      }
      local_24 = 0;
      pcVar1 = *(code **)(*(int *)local_18 + 0x18);
      piVar5 = &local_24;
      pIVar4 = local_18;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,(uint)param_2);
      iVar3 = (*pcVar1)(pIVar4,param_2,piVar5);
      if ((iVar3 == 0) && (local_24 == 1)) {
        pcVar1 = *(code **)(*(int *)local_18 + 0x1c);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,(uint)pIVar4);
        (*pcVar1)();
        self = (PhotoPickerClientWorker *)param_1[0xd].unused;
        local_2c = -1;
        local_30 = 8;
        local_28 = 2;
        if (*(int *)((int)&self->field_0x68 + 4) == 8) {
          local_2c = *(int *)&self->field_0x70 + 1;
        }
        PhotoPickerClientWorker_QueueJob(self,(PhotoPickerClientWorkerJob *)&local_30);
      }
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_1c);
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_20);
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
      lVar2 = FUN_10017894();
      return lVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// AcquisitionWizard__GetItemEvent
// Address: 100178b0   Size: 133 bytes
// Mangled: ?GetItemEvent@AcquisitionWizard@@UAGJKPAK@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetItemEvent(unsigned long,unsigned long *) */

long AcquisitionWizard_GetItemEvent(ulong param_1,ulong *param_2)

{
  long lVar1;
  AcquisitionItem *pAVar2;
  undefined4 *in_stack_0000000c;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d2fa;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_38;
    lVar1 = FUN_1001794d();
    return lVar1;
  }
  *in_stack_0000000c = 0;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x30));
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pAVar2 = AcquisitionWorker_GetItemByOffset(*(AcquisitionWorker **)(param_1 + 0x30),(uint)param_2)
  ;
  *in_stack_0000000c = **(undefined4 **)&pAVar2->field_0x28;
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_1001794d();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetEventCount
// Address: 10017970   Size: 146 bytes
// Mangled: ?GetEventCount@AcquisitionWizard@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetEventCount(unsigned int *) */

long AcquisitionWizard_GetEventCount(uint *param_1)

{
  long lVar1;
  undefined4 *in_stack_00000008;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d32a;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_38;
    lVar1 = FUN_10017a1a();
    return lVar1;
  }
  *in_stack_00000008 = 0;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection((AcquisitionWorker *)param_1[0xc]);
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (*(char *)(param_1[0xc] + 0x1c0) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  *in_stack_00000008 = *(undefined4 *)(param_1[0xc] + 0xcc);
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_10017a1a();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetEventCookie
// Address: 10017a40   Size: 130 bytes
// Mangled: ?GetEventCookie@AcquisitionWizard@@UAGJIPAK@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetEventCookie(unsigned int,unsigned long *) */

long AcquisitionWizard_GetEventCookie(uint param_1,ulong *param_2)

{
  long lVar1;
  AcquisitionEvent *pAVar2;
  undefined4 *in_stack_0000000c;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d35a;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_38;
    lVar1 = FUN_10017ada();
    return lVar1;
  }
  *in_stack_0000000c = 0;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x30));
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pAVar2 = AcquisitionWorker_GetEventByOffset
                     (*(AcquisitionWorker **)(param_1 + 0x30),(uint)param_2);
  *in_stack_0000000c = *(undefined4 *)pAVar2;
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_10017ada();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetEventName
// Address: 10017b00   Size: 187 bytes
// Mangled: ?GetEventName@AcquisitionWizard@@UAGJKPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetEventName(unsigned long,unsigned short * *)
    */

long AcquisitionWizard_GetEventName(ulong param_1,ushort **param_2)

{
  ushort *puVar1;
  long lVar2;
  ushort **unaff_EDI;
  undefined4 *in_stack_0000000c;
  undefined1 auStackY_c8 [128];
  LPCRITICAL_SECTION local_20;
  char local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d38a;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_c8 + 0xc4));
  local_14 = auStackY_c8 + 0x8c;
  ExceptionList = &local_10;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = auStackY_c8 + 0x8c;
    lVar2 = FUN_10017bd3();
    return lVar2;
  }
  *in_stack_0000000c = 0;
  local_8 = 0;
  local_20 = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x30));
  local_1c = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  AcquisitionWorker_GetEventByCookie(*(AcquisitionWorker **)(param_1 + 0x30),(ulong)param_2);
  AcquisitionWorker_GetEventString
            (*(AcquisitionWorker **)(param_1 + 0x30),
             (CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)&local_18,
             (AcquisitionEvent *)((*(AcquisitionWorker **)(param_1 + 0x30))->pad_0xe0 + 0x44));
  lVar2 = AcquisitionHelpers_SysAllocString(puVar1,unaff_EDI);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  lVar2 = FUN_10017bd3();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__GetEventDates
// Address: 10017bf0   Size: 220 bytes
// Mangled: ?GetEventDates@AcquisitionWizard@@UAGJKPAU_FILETIME@@0@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetEventDates(unsigned long,struct _FILETIME
   *,struct _FILETIME *) */

long AcquisitionWizard_GetEventDates
               (AcquisitionWizard *self,ulong param_2,_FILETIME *param_3,_FILETIME *param_4)

{
  DWORD DVar1;
  void *pvVar2;
  AcquisitionEvent *pAVar3;
  long lVar4;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  puStack_c = &DAT_1008d3ba;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (param_3 != (_FILETIME *)0x0) {
    lVar4 = 0;
    param_3->dwLowDateTime = 0;
    param_3->dwHighDateTime = 0;
    if (param_4 != (_FILETIME *)0x0) {
      param_4->dwLowDateTime = 0;
      param_4->dwHighDateTime = 0;
      local_8 = 0;
      local_1c = (LPCRITICAL_SECTION)
                 AcquisitionWorker_GetEnumerationCriticalSection
                           (*(AcquisitionWorker **)&self->field_0x30);
      local_18 = '\0';
      ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      pAVar3 = AcquisitionWorker_GetEventByCookie(*(AcquisitionWorker **)&self->field_0x30,param_2)
      ;
      if (((*(int *)(pAVar3 + 0xc) == 0) && (*(int *)(pAVar3 + 8) == 0)) ||
         ((*(int *)(pAVar3 + 0x14) == 0 && (*(int *)(pAVar3 + 0x10) == 0)))) {
        lVar4 = -0x7fffbffb;
      }
      else {
        DVar1 = *(DWORD *)(pAVar3 + 0xc);
        param_3->dwLowDateTime = *(DWORD *)(pAVar3 + 8);
        param_3->dwHighDateTime = DVar1;
        DVar1 = *(DWORD *)(pAVar3 + 0x14);
        param_4->dwLowDateTime = *(DWORD *)(pAVar3 + 0x10);
        param_4->dwHighDateTime = DVar1;
      }
      if (local_18 != '\0') {
        LeaveCriticalSection(local_1c);
      }
      ExceptionList = local_10;
      return lVar4;
    }
  }
  ExceptionList = pvVar2;
  return -0x7fffbffd;
}

// ==========================================================================
// AcquisitionWizard__GetEventTags
// Address: 10017cf0   Size: 187 bytes
// Mangled: ?GetEventTags@AcquisitionWizard@@UAGJKPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetEventTags(unsigned long,unsigned short * *)
    */

long AcquisitionWizard_GetEventTags(ulong param_1,ushort **param_2)

{
  ushort *puVar1;
  long lVar2;
  ushort **unaff_EDI;
  undefined4 *in_stack_0000000c;
  undefined1 auStackY_c8 [128];
  LPCRITICAL_SECTION local_20;
  char local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d3ea;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_c8 + 0xc4));
  local_14 = auStackY_c8 + 0x8c;
  ExceptionList = &local_10;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = auStackY_c8 + 0x8c;
    lVar2 = FUN_10017dc3();
    return lVar2;
  }
  *in_stack_0000000c = 0;
  local_8 = 0;
  local_20 = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x30));
  local_1c = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  AcquisitionWorker_GetEventByCookie(*(AcquisitionWorker **)(param_1 + 0x30),(ulong)param_2);
  AcquisitionWorker_GetEventString
            (*(AcquisitionWorker **)(param_1 + 0x30),
             (CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)&local_18,
             (AcquisitionEvent *)((*(AcquisitionWorker **)(param_1 + 0x30))->pad_0x140 + 0x14));
  lVar2 = AcquisitionHelpers_SysAllocString(puVar1,unaff_EDI);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  lVar2 = FUN_10017dc3();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__SetEventName
// Address: 10017de0   Size: 182 bytes
// Mangled: ?SetEventName@AcquisitionWizard@@UAGJKPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_SetEventName(unsigned long,unsigned short *) */

long AcquisitionWizard_SetEventName(ulong param_1,ushort *param_2)

{
  AcquisitionEvent *pAVar1;
  long lVar2;
  ushort *in_stack_0000000c;
  uint uStack_3c;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d422;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_0000000c == (ushort *)0x0) {
    local_14 = (undefined1 *)&uStack_3c;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_20 = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x30));
  local_1c = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
  GhidraSub(&(local_8), 0, 1) = 1;
  pAVar1 = AcquisitionWorker_GetEventByCookie
                     (*(AcquisitionWorker **)(param_1 + 0x30),(ulong)param_2);
  Base_String_String((String *)&local_18,in_stack_0000000c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Trim((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *)
       &local_18);
  AcquisitionWorker_SetEventString
            (*(AcquisitionWorker **)(param_1 + 0x30),
             (CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)((*(AcquisitionWorker **)(param_1 + 0x30))->pad_0xe0 + 0x44),pAVar1,
             (String *)&local_18);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  lVar2 = FUN_10017eae();
  return lVar2;
}

// ==========================================================================
// AcquisitionWizard__SetEventTags
// Address: 10017ed0   Size: 173 bytes
// Mangled: ?SetEventTags@AcquisitionWizard@@UAGJKPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_SetEventTags(unsigned long,unsigned short *) */

long AcquisitionWizard_SetEventTags(ulong param_1,ushort *param_2)

{
  AcquisitionWorker *self;
  AcquisitionEvent *pAVar1;
  String *pSVar2;
  long lVar3;
  ushort *in_stack_0000000c;
  uint uStack_3c;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d45a;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_0000000c == (ushort *)0x0) {
    local_14 = (undefined1 *)&uStack_3c;
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_20 = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x30));
  local_1c = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
  GhidraSub(&(local_8), 0, 1) = 1;
  pAVar1 = AcquisitionWorker_GetEventByCookie
                     (*(AcquisitionWorker **)(param_1 + 0x30),(ulong)param_2);
  self = *(AcquisitionWorker **)(param_1 + 0x30);
  pSVar2 = (String *)Base_String_String((String *)&local_18,in_stack_0000000c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  AcquisitionWorker_SetEventString
            (self,(CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                   *)(self->pad_0x140 + 0x14),pAVar1,pSVar2);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  lVar3 = FUN_10017f95();
  return lVar3;
}

// ==========================================================================
// AcquisitionWizard__SetItemEvent
// Address: 10017fb0   Size: 112 bytes
// Mangled: ?SetItemEvent@AcquisitionWizard@@UAGJKK@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_SetItemEvent(unsigned long,unsigned long) */

long AcquisitionWizard_SetItemEvent(ulong param_1,ulong param_2)

{
  long lVar1;
  ulong in_stack_0000000c;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d48a;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection
                       (*(AcquisitionWorker **)(param_1 + 0x30));
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  AcquisitionWorker_AddItemToEvent
            (*(AcquisitionWorker **)(param_1 + 0x30),in_stack_0000000c,param_2);
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_10018038();
  return lVar1;
}

// ==========================================================================
// CreateEventW
// Address: 10018050   Size: 127 bytes
// Mangled: ?CreateEventW@AcquisitionWizard@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_CreateEventW(unsigned long *) */

long AcquisitionWizard_CreateEventW(ulong *param_1)

{
  long lVar1;
  AcquisitionEvent *pAVar2;
  undefined4 *in_stack_00000008;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d4ba;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_38;
    lVar1 = FUN_100180e7();
    return lVar1;
  }
  *in_stack_00000008 = 0;
  local_8 = 0;
  local_1c = (LPCRITICAL_SECTION)
             AcquisitionWorker_GetEnumerationCriticalSection((AcquisitionWorker *)param_1[0xc]);
  local_18 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pAVar2 = AcquisitionWorker_CreateEventW((AcquisitionWorker *)param_1[0xc]);
  *in_stack_00000008 = *(undefined4 *)pAVar2;
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  lVar1 = FUN_100180e7();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetThresholdRange
// Address: 10018100   Size: 54 bytes
// Mangled: ?GetThresholdRange@AcquisitionWizard@@UAGJPAI0@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetThresholdRange(unsigned int *,unsigned int
   *) */

long AcquisitionWizard_GetThresholdRange(AcquisitionWizard *self,uint *param_2,uint *param_3)

{
  long lVar1;
  
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 == (uint *)0x0) || (param_3 == (uint *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    lVar1 = 0;
    *param_3 = 0x3b;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetThreshold
// Address: 10018140   Size: 43 bytes
// Mangled: ?GetThreshold@AcquisitionWizard@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetThreshold(unsigned int *) */

long AcquisitionWizard_GetThreshold(AcquisitionWizard *self,uint *param_2)

{
  long lVar1;
  uint uVar2;
  
  if (param_2 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 0;
    uVar2 = AcquisitionWorker_GetClusteringThresholdIndex
                      (*(AcquisitionWorker **)(self->pad_0x28 + 4));
    *param_2 = uVar2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__GetThresholdTooltip
// Address: 10018180   Size: 120 bytes
// Mangled: ?GetThresholdTooltip@AcquisitionWizard@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_GetThresholdTooltip(unsigned int,unsigned short
   * *) */

long AcquisitionWizard_GetThresholdTooltip(uint param_1,ushort **param_2)

{
  long lVar1;
  undefined4 *puVar2;
  BSTR pOVar3;
  AcquisitionWorker *in_ECX;
  undefined4 *in_stack_0000000c;
  uint uStack_34;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d4ea;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_34;
    lVar1 = FUN_1001820b();
    return lVar1;
  }
  *in_stack_0000000c = 0;
  local_8 = 0;
  puVar2 = (undefined4 *)
           AcquisitionWorker_GetClusteringThresholdIndexTooltip(in_ECX,(uint)&local_18);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pOVar3 = SysAllocStringLen((OLECHAR *)*puVar2,*(UINT *)((OLECHAR *)*puVar2 + -6));
  if (pOVar3 == (BSTR)0x0) {
                    /* WARNING: Subroutine does not return */
    ATL__CSimpleStringT_unsigned_short_0__ThrowMemoryException();
  }
  *in_stack_0000000c = pOVar3;
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  lVar1 = FUN_1001820b();
  return lVar1;
}

// ==========================================================================
// AcquisitionWizard__Recluster
// Address: 10018230   Size: 146 bytes
// Mangled: ?Recluster@AcquisitionWizard@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall AcquisitionWizard_Recluster(unsigned int) */

long AcquisitionWizard_Recluster(AcquisitionWizard *self,uint param_2)

{
  uint uVar1;
  uint uStack_38;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d51a;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  uVar1 = AcquisitionWorker_GetClusteringThresholdIndex
                    (*(AcquisitionWorker **)(self->pad_0x28 + 4));
  if (uVar1 != param_2) {
    AcquisitionWorker_SetClusteringThresholdIndex
              (*(AcquisitionWorker **)(self->pad_0x28 + 4),param_2);
    local_1c = (LPCRITICAL_SECTION)
               AcquisitionWorker_GetEnumerationCriticalSection
                         (*(AcquisitionWorker **)(self->pad_0x28 + 4));
    local_18 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    AcquisitionWorker_ClusterEvents(*(AcquisitionWorker **)(self->pad_0x28 + 4));
    if (local_18 != '\0') {
      LeaveCriticalSection(local_1c);
    }
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// RunWizard
// Address: 100182e2   Size: 279 bytes
// Mangled: ?RunWizard@AcquisitionWizard@@AAEXPBGKPAUHWND__@@0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall AcquisitionWizard_RunWizard(unsigned short const *,unsigned long,struct
   HWND__ *,unsigned short const *) */

void __thiscall
AcquisitionWizard_RunWizard
          (AcquisitionWizard *self,ushort *param_1,ulong param_2,HWND__ *param_3,ushort *param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  AcquisitionWizard *this_00;
  AcquisitionWizard *this_01;
  tagPhotoPickerEntryPoint extraout_ECX;
  ItemData *pIVar4;
  AcquisitionWorker **in_stack_ffffffc8;
  IPhotoAcquireSource **in_stack_ffffffcc;
  ItemData *local_1c;
  ItemData *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_18[0] = (ItemData *)0x0;
  local_8 = 1;
  lVar2 = AcquisitionHelpers_CreatePhotoSourceHelper
                    ((ushort *)local_18,(ulong)in_stack_ffffffc8,in_stack_ffffffcc);
  if (-1 < lVar2) {
    pcVar1 = *(code **)(*(int *)local_18[0] + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18[0],(uint)(self->pad_0x18 + 4));
    lVar2 = (*pcVar1)();
    if (-1 < lVar2) {
      iVar3 = GetSystemMetrics(0x31);
      GetDeviceIcon(this_00,(IPhotoAcquireSource *)local_18[0],iVar3,(HICON__ **)&self->field_0x20);
      iVar3 = GetSystemMetrics(0xb);
      GetDeviceIcon(this_01,(IPhotoAcquireSource *)local_18[0],iVar3,
                    (HICON__ **)((int)&self->field_0x20 + 4));
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)local_18);
      local_8 = 0xffffffff;
      lVar2 = ComHelpers_CreateConcreteInstance_AcquisitionWorker(in_stack_ffffffc8);
      if (-1 < lVar2) {
        AcquisitionWorker_Start
                  (*(AcquisitionWorker **)&self->field_0x40,param_1,param_2,
                   *(ulong *)((int)&self->field_0x40 + 4),param_3,extraout_ECX,
                   (IPhotoPickerClientWorkerCallback *)
                   (-(uint)(self != (AcquisitionWizard *)0x0) & (uint)(self->pad_0x0 + 4)));
      }
      local_1c = (ItemData *)0x0;
      local_8 = 4;
      Base__SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__GetProxy((SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
                  *)(self->pad_0x28 + 4),self);
      lVar2 = PhotoPickerDialog_CreateInstance
                        ((IPhotoPickerClientCallback *)param_4,
                         (IPhotoPickerDialog **)in_stack_ffffffc8,(ushort *)in_stack_ffffffcc);
      if (-1 < lVar2) {
        pcVar1 = *(code **)(*(int *)local_1c + 0x10);
        pIVar4 = local_1c;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_1c,(uint)param_3);
        (*pcVar1)();
        if (*(int **)&self->field_0x40 != (int *)0x0) {
          pcVar1 = *(code **)(**(int **)&self->field_0x40 + 0xc);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,(uint)param_3);
          (*pcVar1)();
        }
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_1c);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// RunWizardWithSourceAndCB
// Address: 1001841d   Size: 244 bytes
// Mangled: ?RunWizardWithSourceAndCB@AcquisitionWizard@@AAEXPAUIPhotoAcquireSource@@PAUIPhotoAcquireProgressCB@@PAUHWND__@@PAPAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall AcquisitionWizard_RunWizardWithSourceAndCB(struct IPhotoAcquireSource
   *,struct IPhotoAcquireProgressCB *,struct HWND__ *,struct IEnumString * *) */

void __thiscall
AcquisitionWizard_RunWizardWithSourceAndCB
          (AcquisitionWizard *self,IPhotoAcquireSource *param_1,IPhotoAcquireProgressCB *param_2,
          HWND__ *param_3,IEnumString **param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  AcquisitionWizard *this_00;
  AcquisitionWizard *this_01;
  tagPhotoPickerEntryPoint extraout_ECX;
  ItemData *pIVar4;
  IPhotoAcquireSource *pIVar5;
  ushort *puVar6;
  ItemData *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  puVar6 = (ushort *)(self->pad_0x18 + 4);
  pIVar5 = param_1;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)puVar6);
  lVar2 = (*pcVar1)();
  if (-1 < lVar2) {
    iVar3 = GetSystemMetrics(0x31);
    GetDeviceIcon(this_00,param_1,iVar3,(HICON__ **)&self->field_0x20);
    iVar3 = GetSystemMetrics(0xb);
    GetDeviceIcon(this_01,param_1,iVar3,(HICON__ **)((int)&self->field_0x20 + 4));
    local_8 = 0xffffffff;
    lVar2 = ComHelpers_CreateConcreteInstance_AcquisitionWorker((AcquisitionWorker **)pIVar5);
    if (-1 < lVar2) {
      AcquisitionWorker_StartWithSourceAndCB
                (*(AcquisitionWorker **)&self->field_0x40,param_1,param_2,param_3,extraout_ECX,
                 (IPhotoPickerClientWorkerCallback *)
                 (-(uint)(self != (AcquisitionWizard *)0x0) & (uint)(self->pad_0x0 + 4)),param_4);
    }
    local_18[0] = (ItemData *)0x0;
    local_8 = 3;
    Base__SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__GetProxy((SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
              *)(self->pad_0x28 + 4),self);
    lVar2 = PhotoPickerDialog_CreateInstance
                      ((IPhotoPickerClientCallback *)0x0,(IPhotoPickerDialog **)pIVar5,puVar6);
    if (-1 < lVar2) {
      pcVar1 = *(code **)(*(int *)local_18[0] + 0x10);
      pIVar4 = local_18[0];
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18[0],(uint)param_3);
      (*pcVar1)();
      if (*(int **)&self->field_0x40 != (int *)0x0) {
        pcVar1 = *(code **)(**(int **)&self->field_0x40 + 0xc);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,(uint)param_3);
        (*pcVar1)();
      }
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// GetDeviceIcon
// Address: 10018535   Size: 124 bytes
// Mangled: ?GetDeviceIcon@AcquisitionWizard@@AAEXPAUIPhotoAcquireSource@@HPAPAUHICON__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall AcquisitionWizard_GetDeviceIcon(struct IPhotoAcquireSource *,int,struct
   HICON__ * *) */

void __thiscall
AcquisitionWizard_GetDeviceIcon
          (AcquisitionWizard *self,IPhotoAcquireSource *param_1,int param_2,HICON__ **param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  HICON__ *pHVar4;
  HICON__ **ppHVar5;
  undefined4 uVar6;
  HICON__ *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (HICON__ *)0x0;
  local_8 = 0;
  uVar6 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x10);
  ppHVar5 = local_14;
  uVar2 = param_2 & 0xffff;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar2);
  iVar3 = (*pcVar1)(param_1,uVar2,ppHVar5,uVar6);
  if (iVar3 < 0) {
    pHVar4 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_10000000,(LPCWSTR)0x3,1,param_2,param_2,0);
    if (pHVar4 != local_14[0]) {
      if (local_14[0] != (HICON)0x0) {
        DestroyIcon(local_14[0]);
      }
      local_14[0] = pHVar4;
    }
    if (local_14[0] == (HICON__ *)0x0) {
      Base__ThrowLastError();
    }
  }
  *param_3 = local_14[0];
  return;
}

