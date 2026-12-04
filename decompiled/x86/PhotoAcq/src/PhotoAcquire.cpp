// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquire
#include "../types.h"

// ==========================================================================
// PhotoAcquire::UpdateRegistry
// Address: 100391b0   Size: 24 bytes
// Mangled: ?UpdateRegistry@PhotoAcquire@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall PhotoAcquire::UpdateRegistry(int) */

long PhotoAcquire::UpdateRegistry(int param_1)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = ATL::CAtlModule::UpdateRegistryFromResourceS(param_1,0,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// PhotoAcquire::`vector_deleting_destructor'
// Address: 10039260   Size: 37 bytes
// Mangled: ??_EPhotoAcquire@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquire::`vector deleting destructor'(unsigned int) */

void * __thiscall PhotoAcquire::_vector_deleting_destructor_(PhotoAcquire *this,uint param_1)

{
  this->vftable = (PhotoAcquire_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// PhotoAcquire::CreatePhotoSource
// Address: 10039290   Size: 22 bytes
// Mangled: ?CreatePhotoSource@PhotoAcquire@@UAGJPBGPAPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquire::CreatePhotoSource(unsigned short const *,struct
   IPhotoAcquireSource * *) */

long PhotoAcquire::CreatePhotoSource
               (PhotoAcquire *this,ushort *param_2,IPhotoAcquireSource **param_3)

{
  long lVar1;
  ulong unaff_EBP;
  IPhotoAcquireSource **unaff_retaddr;
  
  lVar1 = AcquisitionHelpers::CreatePhotoSourceHelper((ushort *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// PhotoAcquire::Acquire
// Address: 100392b0   Size: 243 bytes
// Mangled: ?Acquire@PhotoAcquire@@UAGJPAUIPhotoAcquireSource@@HPAUHWND__@@PBGPAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquire::Acquire(struct IPhotoAcquireSource *,int,struct
   HWND__ *,unsigned short const *,struct IPhotoAcquireProgressCB *) */

long PhotoAcquire::Acquire
               (PhotoAcquire *this,IPhotoAcquireSource *param_2,int param_3,HWND__ *param_4,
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
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18[0],(uint)param_2);
        lVar2 = (*pcVar1)(pIVar5,param_2,uVar6,pHVar4,param_5,param_6);
        if (-1 < lVar2) {
          pcVar1 = *(code **)(*(int *)local_18[0] + 0x14);
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_18[0],(uint)(this + 2));
          lVar2 = (*pcVar1)();
        }
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
    }
    else {
      local_8 = 1;
      lVar2 = PhotoAcquisitionWizard_CreateInstance((IPhotoAcquisitionWizard **)in_stack_ffffffc8);
      if (-1 < lVar2) {
        local_8 = CONCAT31(local_8._1_3_,2);
        pcVar1 = *(code **)(*(int *)local_18[0] + 0x10);
        pPVar7 = this + 2;
        uVar6 = 0;
        pIVar5 = local_18[0];
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18[0],(uint)pHVar4);
        (*pcVar1)(pIVar5,pHVar4,param_2,param_6,uVar6,pPVar7);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
    }
  }
  return lVar2;
}

// ==========================================================================
// PhotoAcquire::EnumResults
// Address: 100393d0   Size: 121 bytes
// Mangled: ?EnumResults@PhotoAcquire@@UAGJPAPAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquire::EnumResults(struct IEnumString * *) */

long PhotoAcquire::EnumResults(IEnumString **param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  HRESULT HVar3;
  long lVar4;
  IEnumString **ppIVar5;
  CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
  *this;
  uint uVar6;
  IEnumString **ppIVar7;
  undefined4 *in_stack_00000008;
  ItemData *This;
  ULONG celt;
  CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
  *pCVar8;
  IPhotoAcquireProgressCB **rgelt;
  undefined *puVar9;
  ULONG *pceltFetched;
  void *pvVar10;
  uint in_stack_ffffffb4;
  CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_> local_3c;
  CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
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
  local_3c.pad_0x0._0_4_ = 0;
  local_3c.pad_0x0._4_4_ = 0;
  local_3c.field_0x8._0_4_ = 0;
  local_3c.field_0x8._4_4_ = 0;
  local_18 = param_1 + 2;
  local_8 = 0;
  if (*local_18 != (IEnumString *)0x0) {
    This = (ItemData *)*local_18;
    pceltFetched = (ULONG *)0x0;
    pcVar1 = *(code **)(*(int *)This + 0xc);
    rgelt = &local_1c;
    celt = 1;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(This,1);
    HVar3 = (*pcVar1)((IEnumString *)This,celt,(LPOLESTR *)rgelt,pceltFetched);
    if (HVar3 == 0) {
      local_8 = CONCAT31(local_8._1_3_,1);
      ATL::CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>::Add
                (&local_3c,&local_1c);
      lVar4 = FUN_10039463();
      return lVar4;
    }
    if (HVar3 < 0) goto LAB_1003956e;
  }
  uVar2 = local_3c.pad_0x0._4_4_;
  local_8._0_1_ = 3;
  ppIVar5 = BasePrivate::New(-(uint)((int)((ulonglong)(uint)local_3c.pad_0x0._4_4_ * 4 >> 0x20) != 0
                                    ) | (uint)((ulonglong)(uint)local_3c.pad_0x0._4_4_ * 4),false);
  local_8 = (uint)local_8._1_3_ << 8;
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
    local_8._0_1_ = 4;
    pCStack_20 = BasePrivate::New(0x20,false);
    local_8 = (uint)local_8._1_3_ << 8;
    if (pCStack_20 ==
        (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
         *)0x0) goto LAB_10039558;
    this = (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
            *)ATL::
              CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
              ::
              CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                        (pCStack_20,pvVar10);
    pCStack_20 = this;
    if (this == (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                 *)0x0) goto LAB_10039558;
    HVar3 = ATL::
            CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
            ::Init((CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
                    *)this,(ushort **)ppIVar5,(ushort **)(local_1c + (int)ppIVar5),(IUnknown *)0x0,3
                  );
    if (-1 < HVar3) {
      puVar9 = &__GUID_00000101_0000_0000_c000_000000000046;
      pcVar1 = this->vftable->QueryInterface;
      pCVar8 = this;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)this,0x1000b368);
      HVar3 = (*pcVar1)(pCVar8,puVar9,in_stack_00000008);
      if (HVar3 < 0) {
        pcVar1 = this->vftable->Release;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)this,in_stack_ffffffb4);
        (*pcVar1)();
      }
    }
  }
  else {
    pCStack_20 = (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                  *)(local_3c.pad_0x0._0_4_ - (int)ppIVar5);
    ppIVar7 = ppIVar5;
    if (uVar2 != 0) {
      do {
        uVar6 = uVar6 + 1;
        *ppIVar7 = *(IEnumString **)((int)&pCStack_20->vftable + (int)ppIVar7);
        ppIVar7 = ppIVar7 + 1;
      } while (uVar6 < (uint)uVar2);
      goto LAB_100394dd;
    }
    ATL::BaseAtlThrow(-0x7ff8ffa9);
LAB_10039558:
    HVar3 = -0x7ff8fff2;
  }
  BasePrivate::Delete(local_18);
LAB_1003956e:
  if (local_3c.pad_0x0._0_4_ != 0) {
    o_free(local_3c.pad_0x0._0_4_);
  }
  return HVar3;
}

