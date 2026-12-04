// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DefaultPhotoAcquireProgressCB
#include "../compat.h"

// ==========================================================================
// DefaultPhotoAcquireProgressCB__GhidraQ_vector_deleting_destructor
// Address: 1001e9e0   Size: 36 bytes
// Mangled: ??_EDefaultPhotoAcquireProgressCB@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall DefaultPhotoAcquireProgressCB__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
DefaultPhotoAcquireProgressCB___vector_deleting_destructor_
          (DefaultPhotoAcquireProgressCB *self,uint param_1)

{
  dtor_DefaultPhotoAcquireProgressCB(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x54);
  }
  return self;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__dtor_DefaultPhotoAcquireProgressCB
// Address: 1001ea0a   Size: 87 bytes
// Mangled: ??1DefaultPhotoAcquireProgressCB@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall DefaultPhotoAcquireProgressCB__dtor_DefaultPhotoAcquireProgressCB(void) */

void __thiscall__DefaultPhotoAcquireProgressCB__dtor_DefaultPhotoAcquireProgressCB(DefaultPhotoAcquireProgressCB *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self->pad_0x20 + 0x14);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireProgressCB2__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoProgressActionCB__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IActionProgress__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &GhidraVftable_vftable_for_IPhotoEnumProgressCB__;
  if (iVar1 != 0) {
    DestroyIcon(*(HICON *)(self->pad_0x20 + 0x14));
    *(undefined4 *)(self->pad_0x20 + 0x14) = 0;
  }
  ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__dtor_CAtlArray_Base_String_ATL_CElementTraits_Base_String((CAtlArray_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0x38 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x38 + -0x10));
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&self->field_0x18);
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)(self->pad_0x10 + 4));
  return;
}

// ==========================================================================
// Initialize
// Address: 1001ea67   Size: 164 bytes
// Mangled: ?Initialize@DefaultPhotoAcquireProgressCB@@QAEJPAUIPhotoAcquireProgressCB@@PAUIPhotoAcquireSource@@PAUHWND__@@PAUIPhotoProgressDialogCancelCB@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall DefaultPhotoAcquireProgressCB_Initialize(struct IPhotoAcquireProgressCB
   *,struct IPhotoAcquireSource *,struct HWND__ *,struct IPhotoProgressDialogCancelCB *) */

long __thiscall
DefaultPhotoAcquireProgressCB_Initialize
          (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireProgressCB *param_1,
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
  if (*(IPhotoAcquireProgressCB **)(self->pad_0x10 + 4) != param_1) {
    ATL_AtlComPtrAssign((IUnknown **)in_stack_ffffffd8,(IUnknown *)in_stack_ffffffdc);
  }
  *(HWND__ **)((int)&self->field_0x18 + 4) = param_3;
  if (*(IPhotoAcquireSource **)&self->field_0x18 != param_2) {
    ATL_AtlComPtrAssign((IUnknown **)in_stack_ffffffd8,(IUnknown *)in_stack_ffffffdc);
  }
  lVar3 = AcquisitionHelpers_LoadBaseString((uint)in_stack_ffffffd8,in_stack_ffffffdc);
  if (-1 < lVar3) {
    *(undefined4 *)&self->field_0x50 = 0;
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = (code *)**(undefined4 **)param_2;
    ppIVar6 = local_14;
    puVar5 = (undefined1 *)&__GUID_06de5481_cf1a_a347_d9a6_1bd18333c087;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,0x1000a09c);
    iVar4 = (*pcVar1)(param_2,puVar5,ppIVar6);
    if (-1 < iVar4) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x2c);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)&self->field_0x50);
      (*pcVar1)();
    }
    bVar2 = AcquisitionHelpers_IsTransferFlagSet(in_stack_ffffffd8,(ulong)in_stack_ffffffdc);
    self->pad_0x20[0x11] = bVar2;
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  }
  return lVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__Cancelled
// Address: 1001eb20   Size: 80 bytes
// Mangled: ?Cancelled@DefaultPhotoAcquireProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_Cancelled(int *) */

long DefaultPhotoAcquireProgressCB_Cancelled(DefaultPhotoAcquireProgressCB *self,int *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int local_8;
  
  iVar3 = 0;
  *param_2 = 0;
  pIVar1 = *(ItemData **)(self->pad_0x10 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    local_8 = 0;
    pcVar2 = *(code **)(*(int *)pIVar1 + 0xc);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,(uint)&local_8);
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
// DefaultPhotoAcquireProgressCB__StartEnumeration
// Address: 1001eb80   Size: 54 bytes
// Mangled: ?StartEnumeration@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_StartEnumeration(struct
   IPhotoAcquireSource *) */

long DefaultPhotoAcquireProgressCB_StartEnumeration
               (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireSource *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pIVar1 = *(ItemData **)(self->pad_0x10 + 4);
  iVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x10);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,(uint)param_2);
    iVar3 = (*pcVar2)();
    iVar4 = 0;
    if (iVar3 != -0x7fffbfff) {
      iVar4 = iVar3;
    }
  }
  return iVar4;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__FoundItem
// Address: 1001ebc0   Size: 54 bytes
// Mangled: ?FoundItem@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_FoundItem(struct IPhotoAcquireItem
   *) */

long DefaultPhotoAcquireProgressCB_FoundItem
               (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireItem *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pIVar1 = *(ItemData **)(self->pad_0x10 + 4);
  iVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x14);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,(uint)param_2);
    iVar3 = (*pcVar2)();
    iVar4 = 0;
    if (iVar3 != -0x7fffbfff) {
      iVar4 = iVar3;
    }
  }
  return iVar4;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndEnumeration
// Address: 1001ec00   Size: 60 bytes
// Mangled: ?EndEnumeration@DefaultPhotoAcquireProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_EndEnumeration(long) */

long DefaultPhotoAcquireProgressCB_EndEnumeration(DefaultPhotoAcquireProgressCB *self,long param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pIVar1 = *(ItemData **)(self->pad_0x10 + 4);
  iVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x18);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,param_2);
    iVar3 = (*pcVar2)();
    iVar4 = 0;
    if (iVar3 != -0x7fffbfff) {
      iVar4 = iVar3;
    }
  }
  *(undefined4 *)self->pad_0x20 = 0;
  return iVar4;
}

// ==========================================================================
// CanSomeItemsBeDeleted
// Address: 1001ec42   Size: 175 bytes
// Mangled: ?CanSomeItemsBeDeleted@DefaultPhotoAcquireProgressCB@@AAEJPAUIPhotoAcquireSource@@PA_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: long __thiscall DefaultPhotoAcquireProgressCB_CanSomeItemsBeDeleted(struct
   IPhotoAcquireSource *,bool *) */

long __thiscall
DefaultPhotoAcquireProgressCB_CanSomeItemsBeDeleted
          (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireSource *param_1,bool *param_2)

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
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)&local_18);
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
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar3);
      iVar2 = (*pcVar1)(pIVar4,uVar5,ppIVar6);
      if (-1 < iVar2) {
        local_1c = 0;
        pcVar1 = *(code **)(*(int *)local_14[0] + 0x20);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)&local_1c);
        iVar2 = (*pcVar1)();
        if (-1 < iVar2) {
          *param_2 = local_1c != 0;
        }
      }
      local_8 = 0xffffffff;
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_18);
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__StartTransfer
// Address: 1001ed00   Size: 70 bytes
// Mangled: ?StartTransfer@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_StartTransfer(struct
   IPhotoAcquireSource *) */

long DefaultPhotoAcquireProgressCB_StartTransfer
               (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireSource *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  DefaultPhotoAcquireProgressCB *in_ECX;
  
  lVar3 = CanSomeItemsBeDeleted(in_ECX,param_2,(bool *)(self->pad_0x20 + 0x10));
  if ((-1 < lVar3) && (pIVar1 = *(ItemData **)(self->pad_0x10 + 4), pIVar1 != (ItemData *)0x0)) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x1c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,(uint)param_2);
    iVar4 = (*pcVar2)();
    lVar3 = 0;
    if (iVar4 != -0x7fffbfff) {
      lVar3 = iVar4;
    }
  }
  return lVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__StartItemTransfer
// Address: 1001ed50   Size: 57 bytes
// Mangled: ?StartItemTransfer@DefaultPhotoAcquireProgressCB@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_StartItemTransfer(unsigned
   int,struct IPhotoAcquireItem *) */

long DefaultPhotoAcquireProgressCB_StartItemTransfer
               (DefaultPhotoAcquireProgressCB *self,uint param_2,IPhotoAcquireItem *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ItemData *pIVar4;
  
  pIVar4 = *(ItemData **)(self->pad_0x10 + 4);
  iVar3 = 0;
  if (pIVar4 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar4 + 0x20);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,param_2);
    iVar2 = (*pcVar1)(pIVar4,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != -0x7fffbfff) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

// ==========================================================================
// DirectoryCreated
// Address: 1001ed90   Size: 63 bytes
// Mangled: ?DirectoryCreated@DefaultPhotoAcquireProgressCB@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_DirectoryCreated(unsigned short
   const *) */

long DefaultPhotoAcquireProgressCB_DirectoryCreated(ushort *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *in_stack_00000008;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0;
  puVar1 = (undefined4 *)Base_String_String((String *)local_18,in_stack_00000008);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  ATL__CAtlArray_Base_String_ATL_CElementTraits_Base_String__Add
            ((CAtlArray_Base_String_ATL_CElementTraits_Base_String *)(param_1 + 0x1e),
             (ushort *)*puVar1);
  ATL_CStringData_Release((CStringData *)(local_18[0] + -0x10));
  local_8 = 0xffffffff;
  iVar2 = FUN_1001edf5();
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__UpdateTransferPercent
// Address: 1001ee30   Size: 57 bytes
// Mangled: ?UpdateTransferPercent@DefaultPhotoAcquireProgressCB@@UAGJHI@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_UpdateTransferPercent(int,unsigned__int) */

long DefaultPhotoAcquireProgressCB_UpdateTransferPercent
               (DefaultPhotoAcquireProgressCB *self,int param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ItemData *pIVar4;
  
  pIVar4 = *(ItemData **)(self->pad_0x10 + 4);
  iVar3 = 0;
  if (pIVar4 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar4 + 0x28);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,param_2);
    iVar2 = (*pcVar1)(pIVar4,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != -0x7fffbfff) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndItemTransfer
// Address: 1001ee70   Size: 59 bytes
// Mangled: ?EndItemTransfer@DefaultPhotoAcquireProgressCB@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_EndItemTransfer(unsigned int,struct
   IPhotoAcquireItem *,long) */

long DefaultPhotoAcquireProgressCB_EndItemTransfer
               (DefaultPhotoAcquireProgressCB *self,uint param_2,IPhotoAcquireItem *param_3,
               long param_4)

{
  int iVar1;
  int iVar2;
  ItemData *pIVar3;
  
  pIVar3 = *(ItemData **)(self->pad_0x10 + 4);
  iVar2 = 0;
  if (pIVar3 != (ItemData *)0x0) {
    iVar2 = *(int *)pIVar3;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    iVar1 = (**(code **)(iVar2 + 0x2c))(pIVar3,param_2,param_3,param_4);
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndTransfer
// Address: 1001eec0   Size: 42 bytes
// Mangled: ?EndTransfer@DefaultPhotoAcquireProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_EndTransfer(long) */

long DefaultPhotoAcquireProgressCB_EndTransfer(DefaultPhotoAcquireProgressCB *self,long param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  
  pIVar1 = *(ItemData **)(self->pad_0x10 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x30);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,param_2);
    (*pcVar2)();
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__StartDelete
// Address: 1001eef0   Size: 69 bytes
// Mangled: ?StartDelete@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_StartDelete(struct
   IPhotoAcquireSource *) */

long DefaultPhotoAcquireProgressCB_StartDelete
               (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireSource *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  String *unaff_EBP;
  uint unaff_ESI;
  
  lVar3 = AcquisitionHelpers_LoadBaseString(unaff_ESI,unaff_EBP);
  if ((-1 < lVar3) && (pIVar1 = *(ItemData **)(self->pad_0x10 + 4), pIVar1 != (ItemData *)0x0)) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x34);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,(uint)param_2);
    iVar4 = (*pcVar2)();
    lVar3 = 0;
    if (iVar4 != -0x7fffbfff) {
      lVar3 = iVar4;
    }
  }
  return lVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__StartItemDelete
// Address: 1001ef40   Size: 57 bytes
// Mangled: ?StartItemDelete@DefaultPhotoAcquireProgressCB@@UAGJIPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_StartItemDelete(unsigned int,struct
   IPhotoAcquireItem *) */

long DefaultPhotoAcquireProgressCB_StartItemDelete
               (DefaultPhotoAcquireProgressCB *self,uint param_2,IPhotoAcquireItem *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ItemData *pIVar4;
  
  pIVar4 = *(ItemData **)(self->pad_0x10 + 4);
  iVar3 = 0;
  if (pIVar4 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar4 + 0x38);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,param_2);
    iVar2 = (*pcVar1)(pIVar4,param_2,param_3);
    iVar3 = 0;
    if (iVar2 != -0x7fffbfff) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__UpdateDeletePercent
// Address: 1001ef80   Size: 54 bytes
// Mangled: ?UpdateDeletePercent@DefaultPhotoAcquireProgressCB@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_UpdateDeletePercent(unsigned int)
    */

long DefaultPhotoAcquireProgressCB_UpdateDeletePercent
               (DefaultPhotoAcquireProgressCB *self,uint param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pIVar1 = *(ItemData **)(self->pad_0x10 + 4);
  iVar4 = 0;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x3c);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,param_2);
    iVar3 = (*pcVar2)();
    iVar4 = 0;
    if (iVar3 != -0x7fffbfff) {
      iVar4 = iVar3;
    }
  }
  return iVar4;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndItemDelete
// Address: 1001efc0   Size: 59 bytes
// Mangled: ?EndItemDelete@DefaultPhotoAcquireProgressCB@@UAGJIPAUIPhotoAcquireItem@@J@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_EndItemDelete(unsigned int,struct
   IPhotoAcquireItem *,long) */

long DefaultPhotoAcquireProgressCB_EndItemDelete
               (DefaultPhotoAcquireProgressCB *self,uint param_2,IPhotoAcquireItem *param_3,
               long param_4)

{
  int iVar1;
  int iVar2;
  ItemData *pIVar3;
  
  pIVar3 = *(ItemData **)(self->pad_0x10 + 4);
  iVar2 = 0;
  if (pIVar3 != (ItemData *)0x0) {
    iVar2 = *(int *)pIVar3;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
    iVar1 = (**(code **)(iVar2 + 0x40))(pIVar3,param_2,param_3,param_4);
    iVar2 = 0;
    if (iVar1 != -0x7fffbfff) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndDelete
// Address: 1001f010   Size: 42 bytes
// Mangled: ?EndDelete@DefaultPhotoAcquireProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_EndDelete(long) */

long DefaultPhotoAcquireProgressCB_EndDelete(DefaultPhotoAcquireProgressCB *self,long param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  
  pIVar1 = *(ItemData **)(self->pad_0x10 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x44);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,param_2);
    (*pcVar2)();
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__EndSession
// Address: 1001f040   Size: 42 bytes
// Mangled: ?EndSession@DefaultPhotoAcquireProgressCB@@UAGJJ@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_EndSession(long) */

long DefaultPhotoAcquireProgressCB_EndSession(DefaultPhotoAcquireProgressCB *self,long param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  
  pIVar1 = *(ItemData **)(self->pad_0x10 + 4);
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 0x48);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,param_2);
    (*pcVar2)();
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__GetDeleteAfterAcquire
// Address: 1001f070   Size: 86 bytes
// Mangled: ?GetDeleteAfterAcquire@DefaultPhotoAcquireProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_GetDeleteAfterAcquire(int *) */

long DefaultPhotoAcquireProgressCB_GetDeleteAfterAcquire
               (DefaultPhotoAcquireProgressCB *self,int *param_2)

{
  ItemData *pIVar1;
  code *pcVar2;
  long lVar3;
  uint local_8;
  
  lVar3 = 0;
  *param_2 = 0;
  if (self->pad_0x20[0x10] != '\0') {
    local_8 = (uint)(byte)self->pad_0x20[0x11];
    *param_2 = local_8;
    pIVar1 = *(ItemData **)(self->pad_0x10 + 4);
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 0x4c);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,(uint)&local_8);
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
// DefaultPhotoAcquireProgressCB__ErrorAdvise
// Address: 1001f0d0   Size: 241 bytes
// Mangled: ?ErrorAdvise@DefaultPhotoAcquireProgressCB@@UAGJJPBGW4tagERROR_ADVISE_MESSAGE_TYPE@@PAW4tagERROR_ADVISE_RESULT@@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_ErrorAdvise(long,unsigned short
   const *,enum tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT *) */

long DefaultPhotoAcquireProgressCB_ErrorAdvise
               (DefaultPhotoAcquireProgressCB *self,long param_2,ushort *param_3,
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
  if ((param_4 == 0) && (self->pad_0x40[0xc] != '\0')) {
    *param_5 = 3;
    return 0;
  }
  pIVar3 = *(ItemData **)(self->pad_0x10 + 4);
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x50);
    ptVar7 = &local_8;
    tVar5 = param_4;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,param_2);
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
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0xc);
  pDVar6 = self;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,(uint)ptVar7);
  (*pcVar1)();
  if (param_4 == 0) {
    iVar2 = PhotoAcquireMessageBoxDialog_DoModal
                      (*(HWND__ **)&self->field_0x38,(ushort *)&local_c,(ushort *)pDVar6,ptVar7);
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
    AcquisitionHelpers_CenteredMessageBox
              (*(HWND__ **)&self->field_0x38,puVar4,(ushort *)pDVar6,(uint)ptVar7);
    local_c = AcquisitionHelpers_ErrorAdviseResultFromMessageBoxResult((int)pDVar6);
    iVar2 = 0;
  }
  *param_5 = local_c;
LAB_1001f1a9:
  if (*param_5 == 4) {
    *param_5 = 3;
    self->pad_0x40[0xc] = 1;
  }
  return iVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__GetUserInput
// Address: 1001f1d0   Size: 98 bytes
// Mangled: ?GetUserInput@DefaultPhotoAcquireProgressCB@@UAGJABU_GUID@@PAUIUnknown@@PAUtagPROPVARIANT@@PBU4@@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_GetUserInput(struct _GUID const
   &,struct IUnknown *,struct tagPROPVARIANT *,struct tagPROPVARIANT const *) */

long DefaultPhotoAcquireProgressCB_GetUserInput
               (DefaultPhotoAcquireProgressCB *self,_GUID *param_2,IUnknown *param_3,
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
  pIVar3 = *(ItemData **)(self->pad_0x10 + 4);
  if (pIVar3 == (ItemData *)0x0) {
    lVar2 = -0x7fffbfff;
  }
  else {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x54);
    ptVar4 = param_4;
    ptVar5 = param_5;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,(uint)param_2);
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
// DefaultPhotoAcquireProgressCB__GetDirectoryCount
// Address: 1001f240   Size: 22 bytes
// Mangled: ?GetDirectoryCount@DefaultPhotoAcquireProgressCB@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_GetDirectoryCount(unsigned int *)
    */

long DefaultPhotoAcquireProgressCB_GetDirectoryCount
               (DefaultPhotoAcquireProgressCB *self,uint *param_2)

{
  *param_2 = *(uint *)self->pad_0x40;
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__GetDirectoryAt
// Address: 1001f260   Size: 40 bytes
// Mangled: ?GetDirectoryAt@DefaultPhotoAcquireProgressCB@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_GetDirectoryAt(unsigned
   int,unsigned short * *) */

long DefaultPhotoAcquireProgressCB_GetDirectoryAt
               (DefaultPhotoAcquireProgressCB *self,uint param_2,ushort **param_3)

{
  long lVar1;
  ushort **unaff_EBP;
  ushort *unaff_ESI;
  
  *param_3 = (ushort *)0x0;
  ATL__CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__operator_index((CAtlArray_DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
                *)((int)&self->field_0x38 + 4),param_2);
  lVar1 = AcquisitionHelpers_SysAllocString(unaff_ESI,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__AutoRotatedItem
// Address: 1001f290   Size: 105 bytes
// Mangled: ?AutoRotatedItem@DefaultPhotoAcquireProgressCB@@UAGJPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_AutoRotatedItem(struct
   IPhotoAcquireItem *) */

long DefaultPhotoAcquireProgressCB_AutoRotatedItem
               (DefaultPhotoAcquireProgressCB *self,IPhotoAcquireItem *param_2)

{
  code *pcVar1;
  ItemData *pIVar2;
  undefined *puVar3;
  ItemData **ppIVar4;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  pIVar2 = *(ItemData **)(self->pad_0x10 + 4);
  if (pIVar2 != (ItemData *)0x0) {
    local_8 = 0;
    local_14[0] = (ItemData *)0x0;
    pcVar1 = (code *)**(undefined4 **)pIVar2;
    ppIVar4 = local_14;
    puVar3 = &__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,0x10009694);
    (*pcVar1)(pIVar2,puVar3,ppIVar4);
    local_8 = 1;
    if (local_14[0] != (ItemData *)0x0) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x60);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)param_2);
      (*pcVar1)();
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  }
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__DoAction
// Address: 1001f300   Size: 284 bytes
// Mangled: ?DoAction@DefaultPhotoAcquireProgressCB@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_DoAction(struct HWND__ *) */

long DefaultPhotoAcquireProgressCB_DoAction(DefaultPhotoAcquireProgressCB *self,HWND__ *param_2)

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
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],0);
    HVar2 = (*pcVar1)();
    if (-1 < HVar2) {
      local_18 = (ItemData *)0x0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      pcVar1 = (code *)**(undefined4 **)local_14[0];
      ppIVar8 = &local_18;
      puVar7 = &__GUID_00f2b1f8_c485_4db4_b064_d4cc684d8163;
      pIVar5 = local_14[0];
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],0x10009604);
      iVar3 = (*pcVar1)(pIVar5,puVar7,ppIVar8);
      if (-1 < iVar3) {
        pcVar1 = *(code **)(*(int *)local_18 + 0xc);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,*(uint *)(self->pad_0x40 + 0xc));
        (*pcVar1)();
      }
      local_1c = 0;
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x18);
      piVar6 = &local_1c;
      pIVar5 = local_14[0];
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)param_2);
      HVar2 = (*pcVar1)(pIVar5,param_2,piVar6);
      if ((HVar2 == 0) && (local_1c == 1)) {
        pcVar1 = *(code **)(*(int *)local_14[0] + 0x1c);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)in_stack_ffffffd0);
        (*pcVar1)();
        Base_String_String((String *)&local_20);
        lVar4 = AcquisitionHelpers_LoadBaseString((uint)in_stack_ffffffd0,in_stack_ffffffd4);
        if (-1 < lVar4) {
          AcquisitionHelpers_CenteredMessageBox
                    (*(HWND__ **)(self->pad_0x20 + 0x14),(ushort *)0x40,in_stack_ffffffd0,
                     (uint)in_stack_ffffffd4);
        }
        ATL_CStringData_Release((CStringData *)(local_20 + -0x10));
      }
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
    }
  }
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  return HVar2;
}

// ==========================================================================
// UpdateProgress
// Address: 1001f430   Size: 5 bytes
// Mangled: ?UpdateProgress@DefaultPhotoAcquireProgressCB@@UAGJ_K0@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_UpdateProgress(unsigned
   __int64,unsigned __int64) */

long DefaultPhotoAcquireProgressCB_UpdateProgress
               (DefaultPhotoAcquireProgressCB *self,__uint64 param_2,__uint64 param_3)

{
  return 0;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__QueryCancel
// Address: 1001f450   Size: 36 bytes
// Mangled: ?QueryCancel@DefaultPhotoAcquireProgressCB@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_QueryCancel(int *) */

long DefaultPhotoAcquireProgressCB_QueryCancel(DefaultPhotoAcquireProgressCB *self,int *param_2)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = *(code **)(*(int *)&self[-1].field_0x50 + 0xc);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)&self[-1].field_0x50,(uint)param_2);
  lVar2 = (*pcVar1)();
  return lVar2;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__UpdateEnumerationPercent
// Address: 1001f480   Size: 110 bytes
// Mangled: ?UpdateEnumerationPercent@DefaultPhotoAcquireProgressCB@@UAGJI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_UpdateEnumerationPercent(unsigned__int) */

long DefaultPhotoAcquireProgressCB_UpdateEnumerationPercent
               (DefaultPhotoAcquireProgressCB *self,uint param_2)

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
  pIVar4 = *(ItemData **)&self->field_0x8;
  if (pIVar4 != (ItemData *)0x0) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = (code *)**(undefined4 **)pIVar4;
    ppIVar6 = local_14;
    puVar5 = (undefined1*)(&__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009684);
    iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0xc);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],param_2);
      iVar2 = (*pcVar1)();
      iVar3 = 0;
      if (iVar2 != -0x7fffbfff) {
        iVar3 = iVar2;
      }
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__SetCurrentFolder
// Address: 1001f500   Size: 110 bytes
// Mangled: ?SetCurrentFolder@DefaultPhotoAcquireProgressCB@@UAGJPBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_SetCurrentFolder(unsigned short
   const *) */

long DefaultPhotoAcquireProgressCB_SetCurrentFolder
               (DefaultPhotoAcquireProgressCB *self,ushort *param_2)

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
  pIVar4 = *(ItemData **)&self->field_0x8;
  if (pIVar4 != (ItemData *)0x0) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = (code *)**(undefined4 **)pIVar4;
    ppIVar6 = local_14;
    puVar5 = (undefined1*)(&__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009684);
    iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x10);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],(uint)param_2);
      iVar2 = (*pcVar1)();
      iVar3 = 0;
      if (iVar2 != -0x7fffbfff) {
        iVar3 = iVar2;
      }
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  }
  return iVar3;
}

// ==========================================================================
// DefaultPhotoAcquireProgressCB__HideLookingIn
// Address: 1001f580   Size: 107 bytes
// Mangled: ?HideLookingIn@DefaultPhotoAcquireProgressCB@@UAGJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall DefaultPhotoAcquireProgressCB_HideLookingIn(void) */

long DefaultPhotoAcquireProgressCB_HideLookingIn(DefaultPhotoAcquireProgressCB *self)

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
  pIVar4 = *(ItemData **)&self->field_0x8;
  if (pIVar4 != (ItemData *)0x0) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 0;
    pcVar1 = (code *)**(undefined4 **)pIVar4;
    ppIVar6 = local_14;
    puVar5 = (undefined1*)(&__GUID_38bed4f3_cf2e_4adf_977f_74b72a61db87);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,0x10009684);
    iVar3 = (*pcVar1)(pIVar4,puVar5,ppIVar6);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x14);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_14[0],in_stack_ffffffdc);
      iVar2 = (*pcVar1)();
      iVar3 = 0;
      if (iVar2 != -0x7fffbfff) {
        iVar3 = iVar2;
      }
    }
    ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
              ((CComPtrBase_IPhotoAcquisitionWizard *)local_14);
  }
  return iVar3;
}

