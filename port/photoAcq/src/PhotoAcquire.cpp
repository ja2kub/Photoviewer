// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquire
#include "../compat.h"

// ==========================================================================
// UpdateRegistry
// Address: 100391b0   Size: 24 bytes
// Mangled: ?UpdateRegistry@PhotoAcquire@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall PhotoAcquire_UpdateRegistry(int) */

long PhotoAcquire_UpdateRegistry(int param_1)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = ATL_CAtlModule_UpdateRegistryFromResourceS(param_1,0,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// PhotoAcquire__GhidraQ_vector_deleting_destructor
// Address: 10039260   Size: 37 bytes
// Mangled: ??_EPhotoAcquire@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquire__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall PhotoAcquire___vector_deleting_destructor_(PhotoAcquire *self,uint param_1)

{
  self->vftable = (PhotoAcquire_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

// ==========================================================================
// CreatePhotoSource
// Address: 10039290   Size: 22 bytes
// Mangled: ?CreatePhotoSource@PhotoAcquire@@UAGJPBGPAPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquire_CreatePhotoSource(unsigned short const *,struct
   IPhotoAcquireSource * *) */

long PhotoAcquire_CreatePhotoSource
               (PhotoAcquire *self,ushort *param_2,IPhotoAcquireSource **param_3)

{
  long lVar1;
  ulong unaff_EBP;
  IPhotoAcquireSource **unaff_retaddr;
  
  lVar1 = AcquisitionHelpers_CreatePhotoSourceHelper((ushort *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Acquire
// Address: 100392b0   Size: 243 bytes
// Mangled: ?Acquire@PhotoAcquire@@UAGJPAUIPhotoAcquireSource@@HPAUHWND__@@PBGPAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquire_Acquire(struct IPhotoAcquireSource *,int,struct
   HWND__ *,unsigned short const *,struct IPhotoAcquireProgressCB *) */

long PhotoAcquire_Acquire
               (PhotoAcquire *self,IPhotoAcquireSource *param_2,int param_3,HWND__ *param_4,
               ushort *param_5,IPhotoAcquireProgressCB *param_6)

{
  code *pcVar1;
  long lVar2;
  BOOL BVar3;
  HWND__ *pHVar4;
  ItemData *pIVar5;
  undefined4 uVar6;
  PhotoAcquire *pPVar7;
  IPhotoAcquire **in_stack_ffffffc8;
  ItemData *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x100392bc;
  if (param_2 == (IPhotoAcquireSource *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    pHVar4 = (HWND__ *)0x0;
    if (param_4 != (HWND__ *)0x0) {
      BVar3 = IsWindow(param_4);
      if (BVar3 != 0) {
        BVar3 = IsWindowVisible(param_4);
        if (BVar3 != 0) {
          pHVar4 = param_4;
        }
      }
    }
    local_18[0] = (ItemData *)0x0;
    if (param_3 == 0) {
      local_8 = 0;
      lVar2 = PhotoAcquireInternal_CreateInstance(in_stack_ffffffc8);
      if (-1 < lVar2) {
        uVar6 = 0;
        pcVar1 = *(code **)(*(int *)local_18[0] + 0x10);
        pIVar5 = local_18[0];
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18[0],(uint)param_2);
        lVar2 = (*pcVar1)(pIVar5,param_2,uVar6,pHVar4,param_5,param_6);
        if (-1 < lVar2) {
          pcVar1 = *(code **)(*(int *)local_18[0] + 0x14);
          ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18[0],(uint)(self + 2));
          lVar2 = (*pcVar1)();
        }
      }
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)local_18);
    }
    else {
      local_8 = 1;
      lVar2 = PhotoAcquisitionWizard_CreateInstance((IPhotoAcquisitionWizard **)in_stack_ffffffc8);
      if (-1 < lVar2) {
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
        pcVar1 = *(code **)(*(int *)local_18[0] + 0x10);
        pPVar7 = self + 2;
        uVar6 = 0;
        pIVar5 = local_18[0];
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18[0],(uint)pHVar4);
        (*pcVar1)(pIVar5,pHVar4,param_2,param_6,uVar6,pPVar7);
      }
      ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                ((CComPtrBase_IPhotoAcquisitionWizard *)local_18);
    }
  }
  return lVar2;
}

// ==========================================================================
// EnumResults
// Address: 100393d0   Size: 121 bytes
// Mangled: ?EnumResults@PhotoAcquire@@UAGJPAPAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquire_EnumResults(struct IEnumString * *) */

long PhotoAcquire_EnumResults(IEnumString **param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  HRESULT HVar3;
  long lVar4;
  IEnumString **ppIVar5;
  CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
  *self;
  uint uVar6;
  IEnumString **ppIVar7;
  undefined4 *in_stack_00000008;
  ItemData *This;
  ULONG celt;
  CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
  *pCVar8;
  IPhotoAcquireProgressCB **rgelt;
  undefined *puVar9;
  ULONG *pceltFetched;
  void *pvVar10;
  uint in_stack_ffffffb4;
  CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB local_3c;
  CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
  *pCStack_20;
  IPhotoAcquireProgressCB *local_1c;
  IEnumString **local_18;
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2c;
  if (in_stack_00000008 == (undefined4 *)0x0) {
    return -0x7fffbffd;
  }
  *in_stack_00000008 = 0;
  GhidraSub(&(local_3c), 0, 4) = 0;
  GhidraSub(&(local_3c), 4, 4) = 0;
  GhidraSub(&(local_3c), 8, 4) = 0;
  GhidraSub(&(local_3c), 12, 4) = 0;
  local_18 = param_1 + 2;
  local_8 = 0;
  if (*local_18 != (IEnumString *)0x0) {
    This = (ItemData *)*local_18;
    pceltFetched = (ULONG *)0x0;
    pcVar1 = *(code **)(*(int *)This + 0xc);
    rgelt = &local_1c;
    celt = 1;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(This,1);
    HVar3 = (*pcVar1)((IEnumString *)This,celt,(LPOLESTR *)rgelt,pceltFetched);
    if (HVar3 == 0) {
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      ATL__CAtlArray_IPhotoAcquireProgressCB_ATL_CElementTraits_IPhotoAcquireProgressCB__Add
                (&local_3c,&local_1c);
      lVar4 = FUN_10039463();
      return lVar4;
    }
    if (HVar3 < 0) goto LAB_1003956e;
  }
  uVar2 = GhidraSub(&(local_3c), 4, 4);
  GhidraSub(&(local_8), 0, 1) = 3;
  ppIVar5 = BasePrivate__New(-(uint)((int)((ulonglong)(uint)GhidraSub(&(local_3c), 4, 4) * 4 >> 0x20) != 0
                                    ) | (uint)((ulonglong)(uint)GhidraSub(&(local_3c), 4, 4) * 4),false);
  local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
  local_18 = ppIVar5;
  if (ppIVar5 == (IEnumString **)0x0) {
    HVar3 = -0x7ff8fff2;
    goto LAB_1003956e;
  }
  local_1c = (IPhotoAcquireProgressCB *)(uVar2 << 2);
  memset(ppIVar5,0,(size_t)local_1c);
  uVar6 = 0;
  if (uVar2 == 0) {
LAB_100394dd:
    pvVar10 = (void *)0x0;
    GhidraSub(&(local_8), 0, 1) = 4;
    pCStack_20 = BasePrivate__New(0x20,false);
    local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
    if (pCStack_20 ==
        (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
         *)0x0) goto LAB_10039558;
    self = (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
            *)ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel(pCStack_20,pvVar10);
    pCStack_20 = self;
    if (self == (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                 *)0x0) goto LAB_10039558;
    HVar3 = ATL__CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__Init((CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                    *)self,(ushort **)ppIVar5,(ushort **)(local_1c + (int)ppIVar5),(IUnknown *)0x0,3
                  );
    if (-1 < HVar3) {
      puVar9 = &__GUID_00000101_0000_0000_c000_000000000046;
      pcVar1 = self->vftable->QueryInterface;
      pCVar8 = self;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,0x1000b368);
      HVar3 = (*pcVar1)(pCVar8,puVar9,in_stack_00000008);
      if (HVar3 < 0) {
        pcVar1 = self->vftable->Release;
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,in_stack_ffffffb4);
        (*pcVar1)();
      }
    }
  }
  else {
    pCStack_20 = (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                  *)(GhidraSub(&(local_3c), 0, 4) - (int)ppIVar5);
    ppIVar7 = ppIVar5;
    if (uVar2 != 0) {
      do {
        uVar6 = uVar6 + 1;
        *ppIVar7 = *(IEnumString **)((int)&pCStack_20->vftable + (int)ppIVar7);
        ppIVar7 = ppIVar7 + 1;
      } while (uVar6 < (uint)uVar2);
      goto LAB_100394dd;
    }
    ATL__BaseAtlThrow(-0x7ff8ffa9);
LAB_10039558:
    HVar3 = -0x7ff8fff2;
  }
  BasePrivate__Delete(local_18);
LAB_1003956e:
  if (GhidraSub(&(local_3c), 0, 4) != 0) {
    o_free(GhidraSub(&(local_3c), 0, 4));
  }
  return HVar3;
}

