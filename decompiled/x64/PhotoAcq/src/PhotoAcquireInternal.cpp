// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireInternal
#include "../types.h"

// ==========================================================================
// PhotoAcquireInternal::~PhotoAcquireInternal
// Address: 18002ef60   Size: 449 bytes
// Mangled: ??1PhotoAcquireInternal@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl PhotoAcquireInternal::~PhotoAcquireInternal(void) __ptr64 */

void __thiscall PhotoAcquireInternal::~PhotoAcquireInternal(PhotoAcquireInternal *this)

{
  code *pcVar1;
  ushort *puVar2;
  long lVar3;
  CAtlStringMgr *pCVar4;
  String *pSVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  ushort *local_res8;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined4 local_54;
  CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> local_50;
  undefined4 local_38;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquire__;
  this->field_0x8 = &_vftable__for__IPhotoProgressDialogCancelCB__;
  this->field_0x10 = &_vftable__for__IPhotoAcquireFlagsEx__;
  this->field_0x18 = &_vftable__for__IPhotoAcquirePrecache__;
  AcquisitionHelpers::SafeFreeDupString((ushort **)&this->field_0x40);
  local_68 = 1;
  local_64 = 0;
  uStack_5c = 0;
  local_54 = 0;
  uVar6 = 0;
  if (this->field_0x98 != 0) {
    do {
      local_50.pad_0x0 = (undefined1  [8])0x0;
      local_50.field_0x8 = 0;
      local_50.field_0x10 = 0;
      local_38 = 0;
      if ((ulonglong)this->field_0x98 <= uVar6) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      lVar3 = CreateItemArray(*(IPhotoAcquireItem **)(this->field_0x90 + uVar6 * 8),
                              (CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
                               *)&local_50);
      if ((-1 < lVar3) && (_Var7 = 0, local_50.field_0x8 != 0)) {
        do {
          pCVar4 = Base::String::GetBaseStringManager();
          ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                    ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)pCVar4);
          pSVar5 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                             (&local_50,_Var7);
          lVar3 = GetItemFilename(*(IPhotoAcquireItem **)pSVar5,
                                  (_tagpropertykey *)&PKEY_PhotoAcquire_IntermediateFile,
                                  (String *)&local_res8);
          puVar2 = local_res8;
          if (-1 < lVar3) {
            DeleteFileWithRetry(local_res8,0,0);
            pSVar5 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                               (&local_50,_Var7);
            (**(code **)(**(longlong **)pSVar5 + 0x30))
                      (*(longlong **)pSVar5,&PKEY_PhotoAcquire_IntermediateFile,&local_68);
          }
          ATL::CStringData::Release((CStringData *)(puVar2 + -0xc));
          _Var7 = _Var7 + 1;
        } while (_Var7 < local_50.field_0x8);
      }
      ATL::
      CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
      ::
      ~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                ((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                  *)&local_50);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulonglong)this->field_0x98);
  }
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)&this->field_0x90);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x88);
  ATL::
  CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
  ::
  ~CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
            ((CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
              *)&this->field_0x68);
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
  ~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x48);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x30);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x28);
  return;
}

// ==========================================================================
// PhotoAcquireInternal::`scalar_deleting_destructor'
// Address: 18002f1b0   Size: 52 bytes
// Mangled: ??_GPhotoAcquireInternal@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireInternal::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireInternal::_scalar_deleting_destructor_(PhotoAcquireInternal *this,uint param_1)

{
  ~PhotoAcquireInternal(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,200);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireInternal::Acquire
// Address: 18002f1f0   Size: 1311 bytes
// Mangled: ?Acquire@PhotoAcquireInternal@@UEAAJPEAUIPhotoAcquireSource@@HPEAUHWND__@@PEBGPEAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoAcquireInternal::Acquire(struct IPhotoAcquireSource *
   __ptr64,int,struct HWND__ * __ptr64,unsigned short const * __ptr64,struct IPhotoAcquireProgressCB
   * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::Acquire
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1,int param_2,HWND__ *param_3,
          ushort *param_4,IPhotoAcquireProgressCB *param_5)

{
  longlong *plVar1;
  bool bVar2;
  UINT uMode;
  uint uVar3;
  int iVar4;
  long lVar5;
  HRESULT HVar6;
  HANDLE pvVar7;
  undefined8 *puVar8;
  PhotoAcquireInternal *pPVar9;
  GUID *pGVar10;
  uint uVar11;
  IPhotoAcquireSource *local_res10 [2];
  HWND__ *local_res20;
  uint local_a8 [2];
  BSTR local_a0;
  MutexAndApplicationData local_98;
  UINT local_88;
  longlong *local_80;
  IUnknown *local_78;
  undefined8 *local_70;
  TransferPluginList local_68;
  undefined4 local_50;
  
  if (param_1 == (IPhotoAcquireSource *)0x0) {
    return -0x7fffbffd;
  }
  local_70 = &this->field_0xb0;
  *local_70 = 0;
  local_res10[0] = param_1;
  local_res20 = param_3;
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::SetCount
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x48,0,
             param_2);
  uMode = SetErrorMode(1);
  local_88 = uMode;
  uVar3 = InitializeSession(this,param_3,param_5,param_1);
  if ((int)uVar3 < 0) goto LAB_18002f694;
  pvVar7 = GetCurrentThread();
  *local_70 = pvVar7;
  local_78 = (IUnknown *)0x0;
  pGVar10 = &_GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c;
  iVar4 = (**(code **)(*(longlong *)param_1 + 0x50))
                    (param_1,&_GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c,&local_78);
  if (-1 < iVar4) {
    SyncObjects::RegisterInterfaceInGit(local_78,(_GUID *)pGVar10,(ulong *)&this->field_0xb8);
  }
  if (param_2 == 0) {
    local_98.pad_0x0 = (undefined1  [8])0x0;
    local_98.field_0x8 = (HANDLE)0x0;
    uVar3 = AcquisitionHelpers::CheckDeviceInUseAndRegister
                      (param_1,param_3,param_4,&local_98,(IPhotoAcquireProgressCB *)this->field_0x30
                      );
    if (local_98.field_0x8 != (HANDLE)0x0) {
      CloseHandle(local_98.field_0x8);
    }
    if (local_98.pad_0x0 != (undefined1  [8])0x0) {
      CloseHandle((HANDLE)local_98.pad_0x0);
    }
    if (-1 < (int)uVar3) goto LAB_18002f32e;
  }
  else {
LAB_18002f32e:
    uVar3 = Enumerate(this,param_1);
    if (-1 < (int)uVar3) {
      bVar2 = AcquisitionHelpers::IsTransferFlagSet(param_1,4);
      if ((!bVar2) && (iVar4 = GetSystemMetrics(0x43), iVar4 == 0)) {
        local_68.pad_0x0 = (undefined1  [8])0x0;
        local_68.field_0x8 = (BSTR)0x0;
        local_68.field_0x10 = 0;
        local_50 = 0;
        lVar5 = TransferPluginList::Enumerate(&local_68);
        if (-1 < lVar5) {
          uVar3 = TransferPluginList::CoCreateAndInitializeEnabledPlugins
                            (&local_68,param_1,(IPhotoAcquireProgressCB *)this->field_0x30,
                             (CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
                              *)&this->field_0x68);
        }
        ATL::
        CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
        ::
        ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                  ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                    *)&local_68);
      }
      if (param_2 == 0) {
        local_a8[0] = 0;
        uVar3 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,local_a8);
        if (-1 < (int)uVar3) {
          if (local_a8[0] != 0) {
            local_98.pad_0x0 = (undefined1  [8])0x0;
            uVar3 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,&local_98);
            if (-1 < (int)uVar3) {
              local_a0 = (BSTR)0x0;
              uVar3 = (**(code **)(*(longlong *)local_98.pad_0x0 + 0x70))
                                (local_98.pad_0x0,&local_a0);
              if (-1 < (int)uVar3) {
                local_68.field_0x10 = 0;
                local_68.pad_0x0 = (undefined1  [8])0x1f;
                local_68.field_0x8 = local_a0;
                uVar11 = 0;
                do {
                  if (local_a8[0] <= uVar11) break;
                  local_80 = (longlong *)0x0;
                  uVar3 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,uVar11,&local_80);
                  if (-1 < (int)uVar3) {
                    uVar3 = (**(code **)(*local_80 + 0x30))
                                      (local_80,&PKEY_PhotoAcquire_GroupTag,&local_68);
                  }
                  ATL::CComPtrBase<IDestinationStreamFactory>::
                  ~CComPtrBase<IDestinationStreamFactory>
                            ((CComPtrBase<IDestinationStreamFactory> *)&local_80);
                  uVar11 = uVar11 + 1;
                } while (-1 < (int)uVar3);
              }
              SysFreeString(local_a0);
            }
            ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                      ((CComPtrBase<IDestinationStreamFactory> *)&local_98);
            goto LAB_18002f4cc;
          }
          goto LAB_18002f4d4;
        }
      }
      else {
LAB_18002f4cc:
        if (-1 < (int)uVar3) {
LAB_18002f4d4:
          uVar3 = Transfer(this,param_1);
          local_a8[0] = uVar3;
          if ((int)uVar3 < 0) {
            if ((uVar3 == 0x80004004) && (this->field_0x50 != 0)) {
              plVar1 = (longlong *)this->field_0x30;
              local_98.pad_0x0 = *(undefined1 (*) [8])(*plVar1 + 0xa0);
              puVar8 = (undefined8 *)
                       Base::ResourceString::ResourceString((ResourceString *)&local_a0,0x74);
              iVar4 = (*(code *)local_98.pad_0x0)(plVar1,0,*puVar8,2,&this->field_0xc0);
              ATL::CStringData::Release((CStringData *)(local_a0 + -0xc));
              if ((-1 < iVar4) && (*(int *)&this->field_0xc0 == 0)) {
                DeleteAllTargetFilesAndCleanUp(this,param_1);
              }
            }
          }
          else {
            local_res10[0] = (IPhotoAcquireSource *)((ulonglong)local_res10[0] & 0xffffffff00000000)
            ;
            uVar3 = (**(code **)(*(longlong *)this->field_0x30 + 0x98))
                              ((longlong *)this->field_0x30,local_res10);
            if (-1 < (int)uVar3) {
              if ((int)local_res10[0] != 0) {
                uVar3 = DeleteTransferredItems(this,param_1);
              }
              if (-1 < (int)uVar3) {
                pPVar9 = (PhotoAcquireInternal *)0x4453;
                PlaySoundW((LPCWSTR)0x4453,(HMODULE)0x0,0x110001);
                if (param_3 == (HWND__ *)0x0) {
                  if (*(int *)((longlong)&this->field_0xc0 + 4) != 0) {
                    ShowSkippedItemsMessage(pPVar9);
                  }
                  if (this->field_0x50 != 0) {
                    PrepareAndDisplayPostAcquisitionFolder(this,param_1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pPVar9 = this;
  CallPluginTransferComplete(this,uVar3);
  if (((uVar3 == 0x80004004) && (*(int *)&this->field_0xc0 == 1)) && (param_3 == (HWND__ *)0x0)) {
    if (*(int *)((longlong)&this->field_0xc0 + 4) != 0) {
      ShowSkippedItemsMessage(pPVar9);
    }
    if (this->field_0x50 != 0) {
      PrepareAndDisplayPostAcquisitionFolder(this,param_1);
    }
  }
  (**(code **)(*(longlong *)this->field_0x30 + 0x90))((longlong *)this->field_0x30,uVar3);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_78);
LAB_18002f694:
  if (*(int *)&this->field_0xb8 != 0) {
    local_res10[0] = (IPhotoAcquireSource *)0x0;
    HVar6 = CoCreateInstance((IID *)&CLSID_StdGlobalInterfaceTable,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_00000146_0000_0000_c000_000000000046,local_res10);
    if (-1 < HVar6) {
      (**(code **)(*(longlong *)local_res10[0] + 0x20))
                (local_res10[0],*(undefined4 *)&this->field_0xb8);
    }
    *(undefined4 *)&this->field_0xb8 = 0;
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)local_res10);
  }
  *local_70 = 0;
  SetErrorMode(uMode);
  return uVar3;
}

// ==========================================================================
// PhotoAcquireInternal::CallPluginTransferComplete
// Address: 18002f964   Size: 92 bytes
// Mangled: ?CallPluginTransferComplete@PhotoAcquireInternal@@AEAAXJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoAcquireInternal::CallPluginTransferComplete(long) __ptr64 */

void __thiscall
PhotoAcquireInternal::CallPluginTransferComplete(PhotoAcquireInternal *this,long param_1)

{
  ulonglong uVar1;
  EnumeratedCameraItem *pEVar2;
  ulonglong uVar3;
  
  uVar1 = this->field_0x70;
  for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    pEVar2 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
             operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                         *)&this->field_0x68,uVar3);
    (**(code **)(**(longlong **)pEVar2->pad_0x0 + 0x28))(*(longlong **)pEVar2->pad_0x0,param_1);
  }
  return;
}

// ==========================================================================
// PhotoAcquireInternal::CallPlugins
// Address: 18002f9dc   Size: 230 bytes
// Mangled: ?CallPlugins@PhotoAcquireInternal@@AEAAJKPEAUIPhotoAcquireItem@@PEAUIStream@@PEBGPEAUIPropertyStore@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::CallPlugins(unsigned long,struct IPhotoAcquireItem *
   __ptr64,struct IStream * __ptr64,unsigned short const * __ptr64,struct IPropertyStore * __ptr64)
   __ptr64 */

long __thiscall
PhotoAcquireInternal::CallPlugins
          (PhotoAcquireInternal *this,ulong param_1,IPhotoAcquireItem *param_2,IStream *param_3,
          ushort *param_4,IPropertyStore *param_5)

{
  ulonglong uVar1;
  int iVar2;
  EnumeratedCameraItem *pEVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  
  iVar4 = 0;
  uVar1 = this->field_0x70;
  uVar5 = 0;
  while (uVar5 < uVar1) {
    pEVar3 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
             operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                         *)&this->field_0x68,uVar5);
    iVar2 = (**(code **)(**(longlong **)pEVar3->pad_0x0 + 0x20))
                      (*(longlong **)pEVar3->pad_0x0,param_1,param_2,param_3,param_4,param_5);
    if (iVar2 < 0) {
      iVar4 = iVar2;
    }
    plVar7 = (longlong *)this->field_0x30;
    uVar5 = uVar5 + 1;
    lVar6 = *plVar7;
    iVar2 = GetPartialPercentComplete(uVar1,uVar5,(ulonglong)((-(uint)(param_1 != 0) & 2) + 1));
    (**(code **)(lVar6 + 0x50))(plVar7,0,iVar2);
  }
  return iVar4;
}

// ==========================================================================
// PhotoAcquireInternal::Cancel
// Address: 18002fb00   Size: 113 bytes
// Mangled: ?Cancel@PhotoAcquireInternal@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoAcquireInternal::Cancel(void) __ptr64 */

long __thiscall PhotoAcquireInternal::Cancel(PhotoAcquireInternal *this)

{
  long lVar1;
  BOOL BVar2;
  _GUID *in_RDX;
  longlong *local_res8 [4];
  
  if (*(ulong *)&this->field_0xb0 != 0) {
    local_res8[0] = (longlong *)0x0;
    lVar1 = SyncObjects::GetInterfaceFromGit(*(ulong *)&this->field_0xb0,in_RDX,local_res8);
    if (-1 < lVar1) {
      (**(code **)(*local_res8[0] + 0x38))();
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)local_res8);
  }
  if ((HANDLE)this->field_0xa8 != (HANDLE)0x0) {
    BVar2 = CancelSynchronousIo((HANDLE)this->field_0xa8);
    if (BVar2 == 0) {
      lVar1 = AcquisitionHelpers::GetKnownLastError();
      return lVar1;
    }
  }
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::CleanUpItem
// Address: 18002fb78   Size: 298 bytes
// Mangled: ?CleanUpItem@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::CleanUpItem(struct IPhotoAcquireItem * __ptr64)
   __ptr64 */

long __thiscall
PhotoAcquireInternal::CleanUpItem(PhotoAcquireInternal *this,IPhotoAcquireItem *param_1)

{
  int iVar1;
  long lVar2;
  short local_68 [4];
  ushort *puStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  lVar2 = 0;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  puStack_60 = (ushort *)0x0;
  local_58 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))
                    (param_1,&PKEY_PhotoAcquire_FinalFilename,local_68);
  if ((-1 < iVar1) && ((local_68[0] == 0x1f || (local_68[0] == 8)))) {
    CallPlugins(this,2,param_1,(IStream *)0x0,puStack_60,(IPropertyStore *)0x0);
    lVar2 = DeleteFileWithRetry(puStack_60,500,10);
    local_50 = 1;
    local_4c = 0;
    uStack_44 = 0;
    local_3c = 0;
    (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&PKEY_PhotoAcquire_FinalFilename,&local_50);
  }
  local_28 = 0;
  local_38 = 10;
  uStack_30 = 0x80004004;
  (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&PKEY_PhotoAcquire_TransferResult,&local_38);
  PropVariantClear((PROPVARIANT *)local_68);
  return lVar2;
}

// ==========================================================================
// PhotoAcquireInternal::ConstructErrorString
// Address: 18002fcac   Size: 357 bytes
// Mangled: ?ConstructErrorString@PhotoAcquireInternal@@AEAAJJPEAUIPhotoAcquireItem@@IIPEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::ConstructErrorString(long,struct IPhotoAcquireItem *
   __ptr64,unsigned int,unsigned int,class Base::String * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::ConstructErrorString
          (PhotoAcquireInternal *this,long param_1,IPhotoAcquireItem *param_2,uint param_3,
          uint param_4,String *param_5)

{
  DWORD DVar1;
  PhotoAcquireInternal *local_res8;
  BSTR local_28;
  longlong local_20 [3];
  
  local_28 = (BSTR)0x0;
  if ((param_4 != 0) && (param_2 != (IPhotoAcquireItem *)0x0)) {
    local_res8 = this;
    (**(code **)(*(longlong *)param_2 + 0x18))(param_2,&local_28);
  }
  local_res8 = (PhotoAcquireInternal *)0x0;
  if ((param_1 == -0x7fffbffb) ||
     (DVar1 = FormatMessageW(0x1300,(LPCVOID)0x0,param_1,0x400,(LPWSTR)&local_res8,0,(va_list *)0x0)
     , DVar1 == 0)) {
    Base::ResourceStringFormat::ResourceStringFormat
              ((ResourceStringFormat *)local_20,0x12d,(ulonglong)(uint)param_1);
    if ((local_28 == (BSTR)0x0) || (*local_28 == L'\0')) {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)param_5,param_3,local_20[0]);
    }
    else {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)param_5,param_4,local_28,local_20[0]);
    }
    ATL::CStringData::Release((CStringData *)(local_20[0] + -0x18));
  }
  else if ((local_28 == (BSTR)0x0) || (*local_28 == L'\0')) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *)param_5,param_3,local_res8);
  }
  else {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *)param_5,param_4,local_28,local_res8);
  }
  LocalFree(local_res8);
  local_res8 = (PhotoAcquireInternal *)0x0;
  SysFreeString(local_28);
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::CreateFullPathNameAndStream
// Address: 18002fe20   Size: 765 bytes
// Mangled: ?CreateFullPathNameAndStream@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireSource@@PEAUIPhotoAcquireItem@@PEAG_KHPEAPEAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PhotoAcquireInternal::CreateFullPathNameAndStream(struct
   IPhotoAcquireSource * __ptr64,struct IPhotoAcquireItem * __ptr64,unsigned short *
   __ptr64,unsigned __int64,int,struct IStream * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::CreateFullPathNameAndStream
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1,IPhotoAcquireItem *param_2,
          ushort *param_3,__uint64 param_4,int param_5,IStream **param_6)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined1 auStack_328 [32];
  undefined8 local_308;
  undefined8 *local_300;
  uint local_2f8;
  undefined4 local_2f0;
  IStream **local_2e8;
  longlong *local_2d8;
  undefined4 local_2d0;
  undefined4 local_2cc;
  BSTR local_2c8;
  longlong *local_2c0;
  undefined4 local_2b8;
  undefined8 local_2b4;
  undefined8 uStack_2ac;
  undefined4 local_2a4;
  short local_2a0 [4];
  undefined8 uStack_298;
  undefined8 local_290;
  WCHAR local_288 [280];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStack_328;
  local_2d8 = (longlong *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,&local_2d8);
  local_2c0 = (longlong *)0x0;
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)*local_2d8)(local_2d8,&_GUID_5697bf8c_0154_47a9_b6db_352130862fd8,&local_2c0);
  }
  if (iVar2 < 0) goto LAB_1800300e3;
  local_2b8 = 0x40;
  local_2b4 = 0;
  uStack_2ac = 0;
  local_2a4 = 0;
  iVar2 = (**(code **)(*local_2d8 + 0x78))(0,(longlong)&local_2b4 + 4);
  if (iVar2 < 0) goto LAB_1800300e3;
  iVar2 = (**(code **)(*(longlong *)param_2 + 0x30))(param_2,&PKEY_DateAcquired,&local_2b8);
  if (iVar2 < 0) goto LAB_1800300e3;
  bVar1 = false;
  local_2a0[0] = 0;
  local_2a0[1] = 0;
  local_2a0[2] = 0;
  local_2a0[3] = 0;
  uStack_298 = 0;
  local_290 = 0;
  iVar2 = (**(code **)(*(longlong *)param_2 + 0x28))
                    (param_2,&PKEY_PhotoAcquire_PerceivedType,local_2a0);
  if (((-1 < iVar2) && (local_2a0[0] == 0x13)) && (bVar1 = false, (int)uStack_298 == 4)) {
    bVar1 = true;
  }
  local_2c8 = (BSTR)0x0;
  if ((bVar1) && (local_2c0 != (longlong *)0x0)) {
    pcVar3 = *(code **)(*local_2c0 + 0x20);
    plVar4 = local_2c0;
  }
  else {
    pcVar3 = *(code **)(*local_2d8 + 0x58);
    plVar4 = local_2d8;
  }
  iVar2 = (*pcVar3)(plVar4,&local_2c8);
  if (-1 < iVar2) {
    local_2cc = 0;
    iVar2 = (**(code **)(*local_2d8 + 0x60))(local_2d8,&local_2cc);
    if (-1 < iVar2) {
      local_2d0 = 0;
      iVar2 = (**(code **)(*local_2d8 + 0x68))(local_2d8,&local_2d0);
      if (-1 < iVar2) {
        iVar2 = (**(code **)(*(longlong *)this->field_0x28 + 0x28))
                          ((longlong *)this->field_0x28,local_2cc,local_2d0);
        if (-1 < iVar2) {
          local_300 = (undefined8 *)0x0;
          local_308 = CONCAT44(local_308._4_4_,0x118);
          iVar2 = (**(code **)(*(longlong *)this->field_0x28 + 0x18))
                            ((longlong *)this->field_0x28,local_2c8,param_2,local_288);
          if (-1 < iVar2) {
            if (param_5 != 0) {
              if ((LPCWSTR)this->field_0x40 != (LPCWSTR)0x0) {
                iVar2 = StrCmpICW((LPCWSTR)this->field_0x40,local_288);
                if (iVar2 == 0) goto LAB_18003004e;
              }
              *(undefined4 *)&this->field_0x38 = 0;
            }
LAB_18003004e:
            local_308 = this->field_0x30;
            local_300 = &this->field_0x38;
            local_2e8 = param_6;
            local_2f0 = 1;
            local_2f8 = (uint)(param_5 == 0);
            iVar2 = (**(code **)(*(longlong *)this->field_0x28 + 0x20))
                              ((longlong *)this->field_0x28,local_288,param_3,0x104);
            if ((-1 < iVar2) && (param_5 != 0)) {
              AcquisitionHelpers::SafeFreeDupString((ushort **)&this->field_0x40);
              SHStrDupW(local_288,(LPWSTR *)&this->field_0x40);
            }
          }
        }
      }
    }
  }
  SysFreeString(local_2c8);
  PropVariantClear((PROPVARIANT *)local_2a0);
LAB_1800300e3:
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_2c0);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_2d8);
  return iVar2;
}

// ==========================================================================
// PhotoAcquireInternal::CreateItemArray
// Address: 1800301a8   Size: 181 bytes
// Mangled: ?CreateItemArray@PhotoAcquireInternal@@CAJPEAUIPhotoAcquireItem@@PEAV?$CInterfaceArray@UIPhotoAcquireItem@@$1?_GUID_00f21c97_28bf_4c02_b842_5e4e90139a30@@3U__s_GUID@@B@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoAcquireInternal::CreateItemArray(struct IPhotoAcquireItem *
   __ptr64,class ATL::CInterfaceArray<struct IPhotoAcquireItem,&struct __s_GUID const
   _GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> * __ptr64) */

long __cdecl
PhotoAcquireInternal::CreateItemArray
          (IPhotoAcquireItem *param_1,
          CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
          *param_2)

{
  int iVar1;
  uint uVar2;
  uint local_res18 [2];
  IPhotoAcquireItem *local_res20;
  
  ATL::
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  ::Add((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
         *)param_2,param_1);
  local_res18[0] = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x50))(param_1,local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  uVar2 = 0;
  while( true ) {
    if (local_res18[0] <= uVar2) {
      if (*(longlong *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      return 0;
    }
    local_res20 = (IPhotoAcquireItem *)0x0;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x58))(param_1,uVar2,&local_res20);
    if (iVar1 < 0) break;
    ATL::
    CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
    ::Add((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
           *)param_2,local_res20);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
    uVar2 = uVar2 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar1);
}

// ==========================================================================
// PhotoAcquireInternal::CreatePhotoSource
// Address: 180030280   Size: 17 bytes
// Mangled: ?CreatePhotoSource@PhotoAcquireInternal@@UEAAJPEBGPEAPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireInternal::CreatePhotoSource(unsigned short const *
   __ptr64,struct IPhotoAcquireSource * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::CreatePhotoSource
          (PhotoAcquireInternal *this,ushort *param_1,IPhotoAcquireSource **param_2)

{
  long lVar1;
  
  lVar1 = AcquisitionHelpers::CreatePhotoSourceHelper
                    (param_1,*(ulong *)((longlong)&this->field_0xb8 + 4),param_2);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireInternal::CreateTransferStream
// Address: 180030298   Size: 472 bytes
// Mangled: ?CreateTransferStream@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireItem@@PEAPEAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PhotoAcquireInternal::CreateTransferStream(struct IPhotoAcquireItem *
   __ptr64,struct IStream * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::CreateTransferStream
          (PhotoAcquireInternal *this,IPhotoAcquireItem *param_1,IStream **param_2)

{
  long lVar1;
  BOOL BVar2;
  CAtlStringMgr *pCVar3;
  LPWSTR pWVar4;
  undefined1 auStackY_298 [32];
  LPCWSTR local_268;
  IStream *local_260;
  LPCWSTR local_258;
  undefined8 local_250;
  WCHAR *pWStack_248;
  undefined8 local_240;
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_298;
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_268,(IAtlStringMgr *)pCVar3);
  lVar1 = GetTempPathAndFileName((Path *)&local_268);
  if (-1 < lVar1) {
    local_258 = (LPCWSTR)0x0;
    lVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_258);
    if (-1 < lVar1) {
      lVar1 = StringCchCopyW((ushort *)local_238,0x104,(ushort *)local_268);
      if (-1 < lVar1) {
        pWVar4 = PathFindExtensionW(local_258);
        lVar1 = StringCchCatW((ushort *)local_238,0x104,(ushort *)pWVar4);
        if (-1 < lVar1) {
          BVar2 = MoveFileW(local_268,local_238);
          if (BVar2 == 0) {
            lVar1 = AcquisitionHelpers::GetKnownLastError();
          }
          else {
            local_240 = 0;
            local_250 = 0x1f;
            pWStack_248 = local_238;
            lVar1 = (**(code **)(*(longlong *)param_1 + 0x30))
                              (param_1,&PKEY_PhotoAcquire_IntermediateFile,&local_250);
            if (-1 < lVar1) {
              local_260 = (IStream *)0x0;
              lVar1 = SHCreateStreamOnFileEx(local_238,0x1042,0x2002,1,(IStream *)0x0,&local_260);
              if (-1 < lVar1) {
                *param_2 = local_260;
                (*local_260->lpVtbl->AddRef)(local_260);
              }
              ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                        ((CComPtrBase<IDestinationStreamFactory> *)&local_260);
            }
          }
        }
      }
    }
    SysFreeString(local_258);
  }
  ATL::CStringData::Release((CStringData *)(local_268 + -0xc));
  return lVar1;
}

// ==========================================================================
// PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp
// Address: 180030478   Size: 498 bytes
// Mangled: ?DeleteAllTargetFilesAndCleanUp@PhotoAcquireInternal@@AEAAXPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp(struct
   IPhotoAcquireSource * __ptr64) __ptr64 */

void __thiscall
PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1)

{
  code *pcVar1;
  longlong *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  String *pSVar7;
  __uint64 _Var8;
  uint uVar9;
  uint local_res8 [2];
  LPCWSTR local_res10;
  int local_res18 [2];
  IPhotoAcquireItem *local_res20;
  longlong *local_68;
  CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> local_60;
  undefined4 local_48;
  
  lVar5 = 0;
  local_res10 = (LPCWSTR)((ulonglong)local_res10 & 0xffffffff00000000);
  local_res8[0] = 0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,local_res8);
  if ((-1 < iVar3) && (uVar9 = 0, local_res8[0] != 0)) {
    do {
      _Var8 = 0;
      local_res20 = (IPhotoAcquireItem *)0x0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,uVar9);
      if (-1 < iVar3) {
        local_60.pad_0x0 = (undefined1  [8])0x0;
        local_60.field_0x8 = 0;
        local_60.field_0x10 = 0;
        local_48 = 0;
        lVar4 = CreateItemArray(local_res20,
                                (CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
                                 *)&local_60);
        if ((-1 < lVar4) && (lVar4 = lVar5, local_60.field_0x8 != 0)) {
          do {
            pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                               (&local_60,_Var8);
            lVar5 = CleanUpItem(this,*(IPhotoAcquireItem **)pSVar7);
            if (lVar5 < 0) {
              local_res10 = (LPCWSTR)CONCAT44(local_res10._4_4_,lVar5);
            }
            else {
              ATL::
              CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
              ::
              CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
                        ((CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
                          *)&local_68,(IUnknown *)param_1);
              plVar2 = local_68;
              lVar5 = lVar4;
              if (local_68 != (longlong *)0x0) {
                pcVar1 = *(code **)(*local_68 + 0x20);
                pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                                   (&local_60,_Var8);
                (*pcVar1)(plVar2,*(undefined8 *)pSVar7);
                lVar5 = (long)local_res10;
              }
              ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                        ((CComPtrBase<IDestinationStreamFactory> *)&local_68);
            }
            _Var8 = _Var8 + 1;
            lVar4 = lVar5;
          } while (_Var8 < local_60.field_0x8);
        }
        ATL::
        CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
        ::
        ~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                  ((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                    *)&local_60);
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_res8[0]);
  }
  local_res18[0] = 0;
  iVar6 = (**(code **)(*(longlong *)this->field_0x30 + 0xb0))
                    ((longlong *)this->field_0x30,local_res18);
  iVar3 = local_res18[0];
  if (-1 < iVar6) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      local_res10 = (LPCWSTR)0x0;
      iVar6 = (**(code **)(*(longlong *)this->field_0x30 + 0xb8))
                        ((longlong *)this->field_0x30,iVar3 + -1);
      if (-1 < iVar6) {
        RemoveDirectoryW(local_res10);
      }
      SysFreeString(local_res10);
    }
  }
  if (lVar5 < 0) {
    DisplayErrorMessage(this,lVar5,(IPhotoAcquireItem *)0x0,0x77,0,3,(tagERROR_ADVISE_RESULT *)0x0,
                        true);
  }
  iVar3 = 0;
  SHChangeNotify(0,0x1000,(LPCVOID)0x0,(LPCVOID)0x0);
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::SetCount
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x48,0,iVar3
            );
  return;
}

// ==========================================================================
// PhotoAcquireInternal::DeleteFileWithRetry
// Address: 180030674   Size: 184 bytes
// Mangled: ?DeleteFileWithRetry@PhotoAcquireInternal@@CAJPEBGKI@Z
// ==========================================================================
/* private: static long __cdecl PhotoAcquireInternal::DeleteFileWithRetry(unsigned short const *
   __ptr64,unsigned long,unsigned int) */

long __cdecl PhotoAcquireInternal::DeleteFileWithRetry(ushort *param_1,ulong param_2,uint param_3)

{
  DWORD DVar1;
  long lVar2;
  uint uVar3;
  
  lVar2 = 0;
  DVar1 = GetFileAttributesW((LPCWSTR)param_1);
  SetFileAttributesW((LPCWSTR)param_1,DVar1 & 0xfffffffe);
  uVar3 = 0;
  if (param_3 < 2) {
    param_3 = 1;
  }
  while( true ) {
    if (param_3 <= uVar3) {
      return lVar2;
    }
    lVar2 = AcquisitionHelpers::DeleteFileWrapper(param_1);
    if ((lVar2 != -0x7ff8fffb) && (lVar2 != -0x7ff8ffe0)) break;
    Sleep(param_2);
    uVar3 = uVar3 + 1;
  }
  if (lVar2 < 0) {
    return lVar2;
  }
  SHChangeNotify(4,5,param_1,(LPCVOID)0x0);
  return lVar2;
}

// ==========================================================================
// PhotoAcquireInternal::DeleteItem
// Address: 180030734   Size: 230 bytes
// Mangled: ?DeleteItem@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::DeleteItem(struct IPhotoAcquireItem * __ptr64)
   __ptr64 */

long __thiscall
PhotoAcquireInternal::DeleteItem(PhotoAcquireInternal *this,IPhotoAcquireItem *param_1)

{
  __uint64 _Var1;
  bool bVar2;
  long lVar3;
  int iVar4;
  String *pSVar5;
  PhotoAcquireInternal *this_00;
  long lVar6;
  __uint64 _Var7;
  _GUID *in_R8;
  CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> local_48;
  undefined4 local_30;
  PrivateAutoPerfTrace local_28;
  
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_28,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,8);
  lVar3 = AcquisitionHelpers::IsCancelled((IPhotoAcquireProgressCB *)this->field_0x30);
  if (-1 < lVar3) {
    local_48.pad_0x0 = (undefined1  [8])0x0;
    local_48.field_0x8 = 0;
    local_48.field_0x10 = 0;
    local_30 = 0;
    lVar3 = CreateItemArray(param_1,(CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
                                     *)&local_48);
    lVar6 = lVar3;
    _Var1 = local_48.field_0x8;
    _Var7 = local_48.field_0x8;
    if (-1 < lVar3) {
      for (; _Var1 != 0; _Var1 = _Var1 - 1) {
        _Var7 = _Var7 - 1;
        this_00 = (PhotoAcquireInternal *)&local_48;
        pSVar5 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                           ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this_00,
                            _Var7);
        bVar2 = ShouldDeleteSubItem(this_00,*(IPhotoAcquireItem **)pSVar5);
        if (bVar2) {
          pSVar5 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                             (&local_48,_Var7);
          iVar4 = (**(code **)(**(longlong **)pSVar5 + 0x48))();
          lVar3 = lVar6;
          if (iVar4 < 0) {
            lVar3 = iVar4;
            lVar6 = iVar4;
          }
        }
      }
    }
    ATL::
    CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
    ::
    ~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
              ((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                *)&local_48);
  }
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_28);
  return lVar3;
}

// ==========================================================================
// PhotoAcquireInternal::DeleteTransferredItems
// Address: 180030824   Size: 584 bytes
// Mangled: ?DeleteTransferredItems@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::DeleteTransferredItems(struct IPhotoAcquireSource *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::DeleteTransferredItems
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  PhotoAcquireInternal *pPVar9;
  _GUID *in_R8;
  int nNumber;
  uint uVar10;
  uint local_res8 [2];
  uint local_res18 [2];
  tagERROR_ADVISE_RESULT local_res20 [2];
  IPhotoAcquireItem *local_68;
  PrivateAutoPerfTrace local_60;
  
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_60,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,7);
  lVar6 = AcquisitionHelpers::IsCancelled((IPhotoAcquireProgressCB *)this->field_0x30);
  if (-1 < lVar6) {
    lVar6 = (**(code **)(*(longlong *)this->field_0x30 + 0x68))
                      ((longlong *)this->field_0x30,param_1);
    if (-1 < lVar6) {
      local_res8[0] = 0;
      pPVar9 = (PhotoAcquireInternal *)param_1;
      lVar6 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,local_res8);
      if (-1 < lVar6) {
        local_res18[0] = 0;
        lVar6 = GetItemCountToDelete(pPVar9,param_1,local_res18);
        if (-1 < lVar6) {
          uVar10 = 0;
          nNumber = 1;
          do {
            if (local_res8[0] <= uVar10) break;
            bVar3 = false;
            local_68 = (IPhotoAcquireItem *)0x0;
            pPVar9 = (PhotoAcquireInternal *)param_1;
            lVar6 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,uVar10,&local_68);
            if (-1 < lVar6) {
              bVar5 = ShouldDeleteItem(pPVar9,local_68);
              if (bVar5) {
                lVar6 = AcquisitionHelpers::IsCancelled((IPhotoAcquireProgressCB *)this->field_0x30)
                ;
                if (lVar6 < 0) {
LAB_1800309ad:
                  if (lVar6 != -0x7fffbffc) {
                    local_res20[0] = 0;
                    lVar8 = DisplayErrorMessage(this,lVar6,local_68,0x73,0x82,0,local_res20,false);
                    if (-1 < lVar8) {
                      if ((local_res20[0] == 3) || (local_res20[0] == 4)) {
                        lVar6 = 0;
                      }
                      else {
                        if (local_res20[0] == 5) {
                          bVar3 = true;
                          lVar6 = 0;
                          goto LAB_180030a14;
                        }
                        if (local_res20[0] == 6) {
                          lVar6 = -0x7fffbffc;
                        }
                      }
                    }
                  }
                }
                else {
                  plVar1 = (longlong *)this->field_0x30;
                  pcVar2 = *(code **)(*plVar1 + 0x78);
                  iVar7 = MulDiv(nNumber,100,local_res18[0]);
                  lVar6 = (*pcVar2)(plVar1,iVar7);
                  if (lVar6 < 0) goto LAB_1800309ad;
                  lVar6 = (**(code **)(*(longlong *)this->field_0x30 + 0x70))
                                    ((longlong *)this->field_0x30,uVar10,local_68);
                  if (lVar6 < 0) goto LAB_1800309ad;
                  lVar6 = DeleteItem(this,local_68);
                  iVar7 = (**(code **)(*(longlong *)this->field_0x30 + 0x80))
                                    ((longlong *)this->field_0x30,uVar10,local_68,lVar6);
                  if (lVar6 < 0) goto LAB_1800309ad;
                  if (iVar7 < 0) {
                    lVar6 = iVar7;
                    goto LAB_1800309ad;
                  }
                }
                nNumber = nNumber + 1;
              }
            }
LAB_180030a14:
            ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                      ((CComPtrBase<IDestinationStreamFactory> *)&local_68);
            uVar4 = uVar10 + 1;
            if (bVar3) {
              uVar4 = uVar10;
            }
            uVar10 = uVar4;
          } while (-1 < lVar6);
        }
      }
      (**(code **)(*(longlong *)this->field_0x30 + 0x88))((longlong *)this->field_0x30,lVar6);
    }
  }
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_60);
  return lVar6;
}

// ==========================================================================
// PhotoAcquireInternal::DisplayErrorMessage
// Address: 180030a74   Size: 287 bytes
// Mangled: ?DisplayErrorMessage@PhotoAcquireInternal@@AEAAJJPEAUIPhotoAcquireItem@@IIW4tagERROR_ADVISE_MESSAGE_TYPE@@PEAW4tagERROR_ADVISE_RESULT@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::DisplayErrorMessage(long,struct IPhotoAcquireItem *
   __ptr64,unsigned int,unsigned int,enum tagERROR_ADVISE_MESSAGE_TYPE,enum tagERROR_ADVISE_RESULT *
   __ptr64,bool) __ptr64 */

long __thiscall
PhotoAcquireInternal::DisplayErrorMessage
          (PhotoAcquireInternal *this,long param_1,IPhotoAcquireItem *param_2,uint param_3,
          uint param_4,tagERROR_ADVISE_MESSAGE_TYPE param_5,tagERROR_ADVISE_RESULT *param_6,
          bool param_7)

{
  tagERROR_ADVISE_RESULT *ptVar1;
  tagERROR_ADVISE_RESULT *ptVar2;
  long lVar3;
  CAtlStringMgr *pCVar4;
  PhotoAcquireInternal *this_00;
  tagERROR_ADVISE_RESULT local_18 [2];
  String local_10 [8];
  
  ptVar2 = param_6;
  if (param_6 != (tagERROR_ADVISE_RESULT *)0x0) {
    *param_6 = 6;
  }
  pCVar4 = Base::String::GetBaseStringManager();
  this_00 = (PhotoAcquireInternal *)local_10;
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this_00,(IAtlStringMgr *)pCVar4);
  lVar3 = ConstructErrorString(this_00,param_1,param_2,param_3,param_4,local_10);
  ptVar1 = param_6;
  if (-1 < lVar3) {
    param_6._0_4_ = 0;
    lVar3 = (**(code **)(*(longlong *)this->field_0x30 + 0x18))
                      ((longlong *)this->field_0x30,&param_6);
    ptVar1 = (tagERROR_ADVISE_RESULT *)CONCAT44(param_6._4_4_,(int)param_6);
    if ((-1 < lVar3) &&
       (((int)param_6 == 0 ||
        (ptVar1 = (tagERROR_ADVISE_RESULT *)CONCAT44(param_6._4_4_,(int)param_6), param_7 != false))
       )) {
      local_18[0] = 6;
      lVar3 = (**(code **)(*(longlong *)this->field_0x30 + 0xa0))
                        ((longlong *)this->field_0x30,param_1,local_10,param_5,local_18);
      ptVar1 = (tagERROR_ADVISE_RESULT *)CONCAT44(param_6._4_4_,(int)param_6);
      if ((-1 < lVar3) &&
         (ptVar1 = (tagERROR_ADVISE_RESULT *)CONCAT44(param_6._4_4_,(int)param_6),
         ptVar2 != (tagERROR_ADVISE_RESULT *)0x0)) {
        *ptVar2 = local_18[0];
        ptVar1 = (tagERROR_ADVISE_RESULT *)CONCAT44(param_6._4_4_,(int)param_6);
      }
    }
  }
  param_6 = ptVar1;
  ATL::CStringData::Release((CStringData *)((longlong)local_10 + -0x18));
  return lVar3;
}

// ==========================================================================
// PhotoAcquireInternal::DisplayPostAcquisitionShellFolder
// Address: 180030b9c   Size: 550 bytes
// Mangled: ?DisplayPostAcquisitionShellFolder@PhotoAcquireInternal@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl PhotoAcquireInternal::DisplayPostAcquisitionShellFolder(void) __ptr64 */

long __thiscall PhotoAcquireInternal::DisplayPostAcquisitionShellFolder(PhotoAcquireInternal *this)

{
  ulonglong uVar1;
  __POSITION *p_Var2;
  undefined1 auVar3 [16];
  ushort *puVar4;
  bool bVar5;
  int iVar6;
  String *pSVar7;
  Path *pPVar8;
  __uint64 _Var9;
  PhotoAcquireInternal *_Dst;
  CPair *pCVar10;
  PhotoAcquireInternal *pPVar11;
  uint in_EDX;
  ulonglong uVar12;
  ulonglong uVar13;
  _ITEMIDLIST_ABSOLUTE **pp_Var14;
  _ITEMIDLIST_ABSOLUTE *local_res10;
  __POSITION *local_res18;
  PhotoAcquireInternal *local_res20;
  uint in_stack_ffffffffffffff50;
  ushort *local_a8 [4];
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_> local_88;
  
  uVar13 = 0;
  local_res20 = (PhotoAcquireInternal *)0x0;
  ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
            (&local_88,in_EDX,0.75,0.25,2.25,in_stack_ffffffffffffff50);
  uVar1 = this->field_0x50;
  for (uVar12 = 0; uVar12 < uVar1; uVar12 = uVar12 + 1) {
    pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                        &this->field_0x48,uVar12);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res18,
               (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                *)pSVar7);
    pPVar8 = Base::Path::RemoveFileSpec((Path *)&local_res18);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)local_a8,
               (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                *)pPVar8);
    ATL::CStringData::Release((CStringData *)(local_res18 + -0x18));
    puVar4 = local_a8[0];
    pp_Var14 = &local_res10;
    bVar5 = ATL::
            CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
            ::Lookup((CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
                      *)&local_88,local_a8[0],(int *)pp_Var14);
    if (!bVar5) {
      ATL::
      CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
      ::SetAt((CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
               *)&local_88,puVar4,(int)pp_Var14);
    }
    ATL::CStringData::Release((CStringData *)(puVar4 + -0xc));
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = local_88.field_0x8;
  _Var9 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    _Var9 = 0xffffffffffffffff;
  }
  _Dst = BasePrivate::New(_Var9,true);
  local_res20 = _Dst;
  if (_Dst == (PhotoAcquireInternal *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  pPVar11 = _Dst;
  memset(_Dst,0,local_88.field_0x8 * 8);
  if (local_88.field_0x8 != 0) {
    for (pPVar11 = (PhotoAcquireInternal *)0x0; (uint)pPVar11 < (uint)local_88.field_0x10;
        pPVar11 = (PhotoAcquireInternal *)(ulonglong)((uint)pPVar11 + 1)) {
      p_Var2 = *(__POSITION **)((longlong)local_88.pad_0x0 + (longlong)pPVar11 * 8);
      if (p_Var2 != (__POSITION *)0x0) {
        local_res18 = p_Var2;
        do {
          pPVar11 = (PhotoAcquireInternal *)&local_88;
          pCVar10 = ATL::
                    CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
                    ::GetNext((CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
                               *)pPVar11,&local_res18);
          if (pCVar10 != (CPair *)0x0) {
            local_res10 = (_ITEMIDLIST_ABSOLUTE *)0x0;
            pPVar11 = *(PhotoAcquireInternal **)pCVar10;
            iVar6 = SHParseDisplayName(pPVar11,0,&local_res10,0,0);
            if (-1 < iVar6) {
              *(_ITEMIDLIST_ABSOLUTE **)((longlong)_Dst->pad_0x0 + uVar13 * 8) = local_res10;
              uVar13 = (ulonglong)((int)uVar13 + 1);
            }
          }
        } while (local_res18 != (__POSITION *)0x0);
        break;
      }
    }
  }
  LaunchSearchFolderNotIndexed(pPVar11,(ulong)uVar13,(_ITEMIDLIST_ABSOLUTE **)_Dst);
  ATL::
  CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
  ::RemoveAll((CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
               *)&local_88);
  if ((ulong)uVar13 != 0) {
    pPVar11 = _Dst;
    do {
      AcquisitionHelpers::SafeILFree<_ITEMIDLIST_ABSOLUTE*___ptr64>
                ((_ITEMIDLIST_ABSOLUTE **)pPVar11);
      pPVar11 = (PhotoAcquireInternal *)&pPVar11->field_0x8;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  BasePrivate::Delete(_Dst);
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::EnumResults
// Address: 180030df0   Size: 494 bytes
// Mangled: ?EnumResults@PhotoAcquireInternal@@UEAAJPEAPEAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoAcquireInternal::EnumResults(struct IEnumString * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoAcquireInternal::EnumResults(PhotoAcquireInternal *this,IEnumString **param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  __uint64 _Var5;
  ushort **_Dst;
  longlong lVar6;
  ushort *puVar7;
  CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
  *this_00;
  CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
  *this_01;
  void *pvVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar9 = 0;
  if (param_1 == (IEnumString **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (IEnumString *)0x0;
  lVar4 = 0;
  uVar1 = this->field_0x50;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar1;
  _Var5 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    _Var5 = 0xffffffffffffffff;
  }
  _Dst = BasePrivate::New(_Var5,false);
  if (_Dst == (ushort **)0x0) {
    lVar4 = -0x7ff8fff2;
  }
  else {
    memset(_Dst,0,uVar1 * 8);
    for (uVar10 = 0; uVar10 < uVar1; uVar10 = uVar10 + 1) {
      if (lVar4 < 0) goto LAB_180030fc4;
      if ((ulonglong)this->field_0x50 <= uVar10) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
      }
      lVar2 = this->field_0x48;
      lVar6 = (longlong)*(int *)(*(longlong *)(lVar2 + uVar10 * 8) + -0x10);
      puVar7 = CoTaskMemAlloc(lVar6 * 2 + 2);
      _Dst[uVar10] = puVar7;
      if (puVar7 == (ushort *)0x0) {
        lVar4 = -0x7ff8fff2;
      }
      else {
        lVar4 = StringCchCopyW(puVar7,lVar6 + 1,*(ushort **)(lVar2 + uVar10 * 8));
      }
    }
    if (-1 < lVar4) {
      pvVar8 = (void *)0x0;
      this_00 = BasePrivate::New(0x40,false);
      if ((this_00 ==
           (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
            *)0x0) ||
         (this_01 = (CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
                     *)ATL::
                       CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
                       ::
                       CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
                                 (this_00,pvVar8),
         this_01 ==
         (CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
          *)0x0)) {
        lVar4 = -0x7ff8fff2;
      }
      else {
        lVar4 = ATL::
                CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
                ::Init(this_01,_Dst,_Dst + uVar1,(IUnknown *)0x0,3);
        if ((-1 < lVar4) &&
           (lVar4 = (*(code *)**(undefined8 **)this_01->pad_0x0)
                              (this_01,&_GUID_00000101_0000_0000_c000_000000000046,param_1),
           lVar4 < 0)) {
          (**(code **)(*(longlong *)this_01->pad_0x0 + 0x10))(this_01);
        }
      }
    }
LAB_180030fc4:
    if (uVar1 != 0) {
      do {
        CoTaskMemFree(_Dst[uVar9]);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    BasePrivate::Delete(_Dst);
  }
  return lVar4;
}

// ==========================================================================
// PhotoAcquireInternal::Enumerate
// Address: 180031010   Size: 296 bytes
// Mangled: ?Enumerate@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::Enumerate(struct IPhotoAcquireSource * __ptr64)
   __ptr64 */

long __thiscall
PhotoAcquireInternal::Enumerate(PhotoAcquireInternal *this,IPhotoAcquireSource *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  tagERROR_ADVISE_RESULT local_res8 [2];
  int local_res10 [2];
  longlong local_res18;
  undefined8 *local_res20;
  
  local_res10[0] = 0;
  puVar5 = &this->field_0x30;
  local_res20 = puVar5;
  do {
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,0,*puVar5,local_res10);
    if (-1 < iVar3) {
      if (local_res10[0] == 0) {
        lVar4 = -0x7fffbffc;
        local_res8[0] = 0;
        plVar1 = (longlong *)*puVar5;
        pcVar2 = *(code **)(*plVar1 + 0xa0);
        puVar5 = (undefined8 *)
                 Base::ResourceString::ResourceString((ResourceString *)&local_res18,0x72);
        (*pcVar2)(plVar1,0x80070002,*puVar5,3,local_res8);
        ATL::CStringData::Release((CStringData *)(local_res18 + -0x18));
      }
      else {
        lVar4 = AcquisitionHelpers::IsCancelled((IPhotoAcquireProgressCB *)*puVar5);
      }
      return lVar4;
    }
    if (iVar3 == -0x7fffbffc) {
      return -0x7fffbffc;
    }
    local_res8[0] = 0;
    lVar4 = DisplayErrorMessage(this,iVar3,(IPhotoAcquireItem *)0x0,0x130,0,1,local_res8,false);
    if (lVar4 < 0) {
      return iVar3;
    }
  } while (local_res8[0] == 5);
  return iVar3;
}

// ==========================================================================
// PhotoAcquireInternal::GetAcquisitionFlagsEx
// Address: 1800311e0   Size: 22 bytes
// Mangled: ?GetAcquisitionFlagsEx@PhotoAcquireInternal@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireInternal::GetAcquisitionFlagsEx(unsigned long * __ptr64)
   __ptr64 */

long __thiscall
PhotoAcquireInternal::GetAcquisitionFlagsEx(PhotoAcquireInternal *this,ulong *param_1)

{
  if (param_1 == (ulong *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_1 = *(ulong *)((longlong)&this->field_0xa8 + 4);
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::GetExistingKeywords
// Address: 180031200   Size: 155 bytes
// Mangled: ?GetExistingKeywords@PhotoAcquireInternal@@CAJPEAUIPropertyStore@@PEAV?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoAcquireInternal::GetExistingKeywords(struct IPropertyStore *
   __ptr64,class ATL::CAtlArray<class Base::String,class ATL::CElementTraits<class Base::String> > *
   __ptr64) */

long __cdecl
PhotoAcquireInternal::GetExistingKeywords
          (IPropertyStore *param_1,
          CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *param_2)

{
  int iVar1;
  uint uVar2;
  short local_28 [4];
  undefined8 uStack_20;
  longlong local_18;
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  uStack_20 = 0;
  local_18 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(0,&PKEY_Keywords,local_28);
  if ((-1 < iVar1) && ((local_28[0] == 0x1008 || (local_28[0] == 0x101f)))) {
    for (uVar2 = 0; uVar2 < (uint)uStack_20; uVar2 = uVar2 + 1) {
      ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
                (param_2,*(ushort **)(local_18 + (ulonglong)uVar2 * 8));
    }
  }
  PropVariantClear((PROPVARIANT *)local_28);
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::GetItemCountToDelete
// Address: 1800312e8   Size: 150 bytes
// Mangled: ?GetItemCountToDelete@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireSource@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::GetItemCountToDelete(struct IPhotoAcquireSource *
   __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::GetItemCountToDelete
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  PhotoAcquireInternal *this_00;
  uint uVar3;
  uint uVar4;
  ulonglong local_res8;
  IPhotoAcquireItem *local_res10;
  
  *param_2 = 0;
  uVar4 = 0;
  local_res8 = (ulonglong)this & 0xffffffff00000000;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&local_res8);
  if (-1 < iVar2) {
    uVar3 = 0;
    if ((uint)local_res8 != 0) {
      do {
        local_res10 = (IPhotoAcquireItem *)0x0;
        this_00 = (PhotoAcquireInternal *)param_1;
        iVar2 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,uVar3,&local_res10);
        if (-1 < iVar2) {
          bVar1 = ShouldDeleteItem(this_00,local_res10);
          if (bVar1) {
            uVar4 = uVar4 + 1;
          }
        }
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)local_res8);
    }
    *param_2 = uVar4;
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// PhotoAcquireInternal::GetItemCountToTransfer
// Address: 180031388   Size: 150 bytes
// Mangled: ?GetItemCountToTransfer@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireSource@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::GetItemCountToTransfer(struct IPhotoAcquireSource *
   __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::GetItemCountToTransfer
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  PhotoAcquireInternal *this_00;
  uint uVar3;
  uint uVar4;
  ulonglong local_res8;
  IPhotoAcquireItem *local_res10;
  
  *param_2 = 0;
  uVar4 = 0;
  local_res8 = (ulonglong)this & 0xffffffff00000000;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&local_res8);
  if (-1 < iVar2) {
    uVar3 = 0;
    if ((uint)local_res8 != 0) {
      do {
        local_res10 = (IPhotoAcquireItem *)0x0;
        this_00 = (PhotoAcquireInternal *)param_1;
        iVar2 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,uVar3,&local_res10);
        if (-1 < iVar2) {
          bVar1 = ShouldTransferItem(this_00,local_res10);
          if (bVar1) {
            uVar4 = uVar4 + 1;
          }
        }
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)local_res8);
    }
    *param_2 = uVar4;
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// PhotoAcquireInternal::GetItemFilename
// Address: 180031428   Size: 148 bytes
// Mangled: ?GetItemFilename@PhotoAcquireInternal@@CAJPEAUIPhotoAcquireItem@@AEBU_tagpropertykey@@PEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoAcquireInternal::GetItemFilename(struct IPhotoAcquireItem *
   __ptr64,struct _tagpropertykey const & __ptr64,class Base::String * __ptr64) */

long __cdecl
PhotoAcquireInternal::GetItemFilename
          (IPhotoAcquireItem *param_1,_tagpropertykey *param_2,String *param_3)

{
  int iVar1;
  ushort local_28 [4];
  ushort *puStack_20;
  undefined8 local_18;
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  puStack_20 = (ushort *)0x0;
  local_18 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(0,param_2,local_28);
  if (-1 < iVar1) {
    if ((local_28[0] == 0x1f) || (local_28[0] == 8)) {
      if (param_3 != (String *)0x0) {
        Base::String::operator=(param_3,puStack_20);
      }
    }
    else {
      iVar1 = (-(uint)(local_28[0] < 2) & 0x60491) + 0x8000ffff;
    }
  }
  PropVariantClear((PROPVARIANT *)local_28);
  return iVar1;
}

// ==========================================================================
// PhotoAcquireInternal::GetItemTotalSize
// Address: 1800314c4   Size: 224 bytes
// Mangled: ?GetItemTotalSize@PhotoAcquireInternal@@CAJPEAUIPhotoAcquireItem@@PEA_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoAcquireInternal::GetItemTotalSize(struct IPhotoAcquireItem *
   __ptr64,unsigned __int64 * __ptr64) */

long __cdecl PhotoAcquireInternal::GetItemTotalSize(IPhotoAcquireItem *param_1,__uint64 *param_2)

{
  long lVar1;
  String *pSVar2;
  __uint64 _Var3;
  __uint64 _Var4;
  short local_48 [4];
  longlong lStack_40;
  undefined8 local_38;
  CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> local_30;
  undefined4 local_18;
  
  _Var4 = 0;
  local_30.pad_0x0 = (undefined1  [8])0x0;
  local_30.field_0x8 = 0;
  local_30.field_0x10 = 0;
  local_18 = 0;
  lVar1 = CreateItemArray(param_1,(CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
                                   *)&local_30);
  if ((-1 < lVar1) && (_Var3 = 0, local_30.field_0x8 != 0)) {
    do {
      if (lVar1 < 0) break;
      local_48[0] = 0;
      local_48[1] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      lStack_40 = 0;
      local_38 = 0;
      pSVar2 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_30,_Var3);
      lVar1 = (**(code **)(**(longlong **)pSVar2 + 0x28))(*(longlong **)pSVar2,&PKEY_Size,local_48);
      if (-1 < lVar1) {
        if ((local_48[0] == 0x15) && (lStack_40 != 0)) {
          _Var4 = _Var4 + lStack_40;
        }
        else {
          lVar1 = -0x7fff0001;
          _Var4 = 0;
        }
      }
      PropVariantClear((PROPVARIANT *)local_48);
      _Var3 = _Var3 + 1;
    } while (_Var3 < local_30.field_0x8);
  }
  *param_2 = _Var4;
  ATL::
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  ::
  ~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
            ((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
              *)&local_30);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireInternal::GetPropertyStoreFromTempFile
// Address: 180031730   Size: 492 bytes
// Mangled: ?GetPropertyStoreFromTempFile@PhotoAcquireInternal@@CAJPEAUIPhotoAcquireItem@@AEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoAcquireInternal::GetPropertyStoreFromTempFile(struct
   IPhotoAcquireItem * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
PhotoAcquireInternal::GetPropertyStoreFromTempFile
          (IPhotoAcquireItem *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  HRESULT HVar3;
  CAtlStringMgr *pCVar4;
  _GUID *local_res10;
  undefined8 *local_res18;
  longlong *local_res20;
  IShellItem *local_48;
  IShellFolder *local_40;
  longlong local_38;
  _ITEMID_CHILD *local_30 [3];
  
  *param_3 = (void *)0x0;
  local_res10 = param_2;
  pCVar4 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_38,(IAtlStringMgr *)pCVar4);
  lVar1 = GetItemFilename(param_1,(_tagpropertykey *)&PKEY_PhotoAcquire_IntermediateFile,
                          (String *)&local_38);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_res10 = (_GUID *)0x0;
  iVar2 = SHParseDisplayName(local_38,0,&local_res10,0,0);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_40 = (IShellFolder *)0x0;
  local_30[0] = (_ITEMID_CHILD *)0x0;
  HVar3 = SHBindToParent((LPCITEMIDLIST)local_res10,
                         (IID *)&_GUID_000214e6_0000_0000_c000_000000000046,&local_40,
                         (LPCITEMIDLIST *)local_30);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar3);
  }
  local_48 = (IShellItem *)0x0;
  lVar1 = AcquisitionHelpers::GetShellItemFromParentAndChild(local_40,local_30[0],&local_48);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_res20 = (longlong *)0x0;
  iVar2 = (*(code *)**(undefined8 **)local_48)
                    (local_48,&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,&local_res20);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_res18 = (undefined8 *)0x0;
  iVar2 = (**(code **)(*local_res20 + 0x40))
                    (local_res20,0,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_res18);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  iVar2 = (**(code **)*local_res18)(local_res18,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,param_3)
  ;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_48);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_40);
  CoTaskMemFree(local_res10);
  local_res10 = (_GUID *)0x0;
  ATL::CStringData::Release((CStringData *)(local_38 + -0x18));
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::GetTempPathAndFileName
// Address: 180031984   Size: 295 bytes
// Mangled: ?GetTempPathAndFileName@PhotoAcquireInternal@@CAJPEAVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static long __cdecl PhotoAcquireInternal::GetTempPathAndFileName(class Base::Path *
   __ptr64) */

long __cdecl PhotoAcquireInternal::GetTempPathAndFileName(Path *param_1)

{
  uint uVar1;
  uint extraout_EAX;
  UINT UVar2;
  DWORD DVar3;
  int iVar4;
  undefined1 auStack_478 [64];
  WCHAR local_438 [264];
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_478;
  Base::String::operator=((String *)param_1,(ushort *)L"");
  uVar1 = GetTempPath2W(0x104,local_438);
  if (uVar1 == 0) {
    Base::ThrowLastError();
    uVar1 = extraout_EAX;
  }
  if (0x103 < uVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  UVar2 = GetTempFileNameW(local_438,L"acq",0,local_228);
  if (UVar2 == 0) {
    Base::ThrowLastError();
  }
  if ((int)(*(int *)(*(longlong *)param_1 + -0xc) - 0x104U |
           1U - *(int *)(*(longlong *)param_1 + -8)) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)param_1,0x104);
  }
  DVar3 = GetLongPathNameW(local_228,*(LPWSTR *)param_1,0x104);
  iVar4 = ocslen(*(ushort **)param_1);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)param_1,iVar4);
  if (DVar3 == 0) {
    Base::ThrowLastError();
  }
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::ImportTempFolder
// Address: 180031af8   Size: 747 bytes
// Mangled: ?ImportTempFolder@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireSource@@PEAUIPhotoAcquireItem@@PEAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x000180031caf) */
/* WARNING: Removing unreachable block (ram,0x000180031cc8) */
/* WARNING: Removing unreachable block (ram,0x000180031cd1) */
/* WARNING: Removing unreachable block (ram,0x000180031d16) */
/* WARNING: Removing unreachable block (ram,0x000180031d51) */
/* WARNING: Removing unreachable block (ram,0x000180031d56) */
/* WARNING: Removing unreachable block (ram,0x000180031dc0) */
/* private: long __cdecl PhotoAcquireInternal::ImportTempFolder(struct IPhotoAcquireSource *
   __ptr64,struct IPhotoAcquireItem * __ptr64,struct IPhotoAcquireProgressCB * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::ImportTempFolder
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1,IPhotoAcquireItem *param_2,
          IPhotoAcquireProgressCB *param_3)

{
  int *piVar1;
  code *pcVar2;
  ulonglong uVar3;
  bool bVar4;
  long lVar5;
  String *pSVar6;
  PhotoAcquireInternal *this_00;
  ulonglong uVar7;
  IPhotoAcquireProgressCB *pIVar8;
  long lVar9;
  longlong *local_a8;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined4 local_8c;
  CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> local_88;
  undefined4 local_70;
  
  lVar9 = 0;
  local_88.pad_0x0 = (undefined1  [8])0x0;
  local_88.field_0x8 = 0;
  local_88.field_0x10 = 0;
  local_70 = 0;
  lVar5 = CreateItemArray(param_2,(CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
                                   *)&local_88);
  uVar3 = local_88.field_0x8;
  if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar5);
  }
  uVar7 = 0;
  do {
    if (uVar3 <= uVar7) {
LAB_180031c84:
      ATL::
      CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
      ::
      ~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                ((CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
                  *)&local_88);
      return lVar9;
    }
    local_a0 = 0xb;
    uStack_94 = 0;
    local_8c = 0;
    local_9c = 0xffff00000000;
    if (uVar7 == 0) {
      pSVar6 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_88,0);
      (**(code **)(**(longlong **)pSVar6 + 0x30))
                (*(longlong **)pSVar6,&PKEY_PhotoAcquire_SetSourcePropertyStoreCache,&local_a0);
      pIVar8 = param_3;
    }
    else {
      pIVar8 = (IPhotoAcquireProgressCB *)0x0;
    }
    this_00 = (PhotoAcquireInternal *)&local_88;
    pSVar6 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this_00,uVar7)
    ;
    lVar5 = ReadItemFromDevice(this_00,*(IPhotoAcquireItem **)pSVar6,pIVar8);
    if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar5);
    }
    if (uVar7 == 0) {
      pSVar6 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_88,0);
      (**(code **)(**(longlong **)pSVar6 + 0x30))
                (*(longlong **)pSVar6,&PKEY_PhotoAcquire_SetTargetPropertyStoreCache,&local_a0);
      pSVar6 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_88,0);
      bVar4 = AcquisitionHelpers::IsTranscodedForSync(*(IPhotoAcquireItem **)pSVar6);
      if (bVar4) {
        ATL::
        CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
        ::
        CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
                  ((CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
                    *)&local_a8,(IUnknown *)param_1);
        if (local_a8 != (longlong *)0x0) {
          pcVar2 = *(code **)(*local_a8 + 0x18);
          pSVar6 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                             (&local_88,0);
          (*pcVar2)(local_a8,*(undefined8 *)pSVar6);
        }
        piVar1 = (int *)((longlong)&this->field_0xc0 + 4);
        *piVar1 = *piVar1 + 1;
        lVar9 = 1;
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_a8);
        goto LAB_180031c84;
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}

// ==========================================================================
// PhotoAcquireInternal::InitializeSession
// Address: 180031e0c   Size: 228 bytes
// Mangled: ?InitializeSession@PhotoAcquireInternal@@AEAAJPEAUHWND__@@PEAUIPhotoAcquireProgressCB@@PEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::InitializeSession(struct HWND__ * __ptr64,struct
   IPhotoAcquireProgressCB * __ptr64,struct IPhotoAcquireSource * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::InitializeSession
          (PhotoAcquireInternal *this,HWND__ *param_1,IPhotoAcquireProgressCB *param_2,
          IPhotoAcquireSource *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  IPhotoAcquireSource *pIVar4;
  undefined8 local_res8;
  
  puVar1 = &this->field_0x30;
  pIVar4 = param_3;
  if (*puVar1 != 0) {
    ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)0x0);
  }
  puVar2 = &this->field_0x28;
  if (*puVar2 != 0) {
    ATL::AtlComPtrAssign((IUnknown **)puVar2,(IUnknown *)0x0);
  }
  local_res8 = 0;
  iVar3 = (*(code *)**(undefined8 **)this->pad_0x0)
                    (this,&_GUID_00f2f5f8_9840_4db2_be88_cd20f62a9efb,&local_res8);
  if (-1 < iVar3) {
    iVar3 = DefaultPhotoAcquireProgressCB_CreateInstance
                      (param_2,param_3,param_1,(IPhotoProgressDialogCancelCB *)pIVar4,
                       (IPhotoAcquireProgressCB2 **)puVar1);
    if (-1 < iVar3) {
      iVar3 = PathnameFromTemplate_CreateInstance((IPathnameFromTemplate **)puVar2);
    }
  }
  CoCreateInstance((IID *)&CLSID_LocalThumbnailCache,(LPUNKNOWN)0x0,0x15,
                   (IID *)&_GUID_f676c15d_596a_4ce2_8234_33996f445db1,(LPVOID *)&this->field_0x88);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  return iVar3;
}

// ==========================================================================
// PhotoAcquireInternal::IsKeywordInList
// Address: 180032098   Size: 108 bytes
// Mangled: ?IsKeywordInList@PhotoAcquireInternal@@CA_NAEBV?$CAtlArray@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@PEBG@Z
// ==========================================================================
/* private: static bool __cdecl PhotoAcquireInternal::IsKeywordInList(class ATL::CAtlArray<class
   Base::String,class ATL::CElementTraits<class Base::String> > const & __ptr64,unsigned short const
   * __ptr64) */

bool __cdecl
PhotoAcquireInternal::IsKeywordInList
          (CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *param_1,ushort *param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  while( true ) {
    if ((ulonglong)param_1->field_0x8 <= uVar2) {
      return false;
    }
    iVar1 = CompareStringW(0x400,1,(PCNZWCH)param_2,-1,
                           *(PCNZWCH *)(*(longlong *)param_1->pad_0x0 + uVar2 * 8),-1);
    if (iVar1 == 2) break;
    uVar2 = uVar2 + 1;
  }
  return true;
}

// ==========================================================================
// PhotoAcquireInternal::LaunchSearchFolderNotIndexed
// Address: 18003210c   Size: 1452 bytes
// Mangled: ?LaunchSearchFolderNotIndexed@PhotoAcquireInternal@@AEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PhotoAcquireInternal::LaunchSearchFolderNotIndexed(unsigned long,struct
   _ITEMIDLIST_ABSOLUTE * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::LaunchSearchFolderNotIndexed
          (PhotoAcquireInternal *this,ulong param_1,_ITEMIDLIST_ABSOLUTE **param_2)

{
  ULONG UVar1;
  UINT UVar2;
  BOOL BVar3;
  HRESULT HVar4;
  int iVar5;
  IID *riid;
  void **ppvObject;
  undefined1 auStackY_1d8 [32];
  IWebBrowser2 *local_188;
  ulonglong local_180;
  LPCITEMIDLIST local_178;
  longlong *local_170;
  undefined8 *local_168;
  longlong *local_160;
  IDispatch *local_158;
  ResourceString local_150 [8];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  _union_2707 local_130;
  MSG local_118;
  IID local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined4 local_9c;
  undefined4 local_98;
  longlong *local_70;
  longlong *local_68 [6];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1d8;
  memset(&local_e8,0,0xb0);
  local_178 = (LPCITEMIDLIST)0x0;
  Base::ResourceString::ResourceString(local_150,0x518);
  local_e8.Data4[0] = (uchar)local_150[0];
  local_e8.Data4[1] = (uchar)local_150[1];
  local_e8.Data4[2] = (uchar)local_150[2];
  local_e8.Data4[3] = (uchar)local_150[3];
  local_e8.Data4[4] = (uchar)local_150[4];
  local_e8.Data4[5] = (uchar)local_150[5];
  local_e8.Data4[6] = (uchar)local_150[6];
  local_e8.Data4[7] = (uchar)local_150[7];
  local_d8 = 0x423be961b3690e58;
  uStack_d0 = 0x3932d8bf6e3887b6;
  local_bc = 3;
  local_b8 = 0x10;
  local_ac = 0x47890043dabd30ed;
  uStack_a4 = 0x226673a413d0f8a7;
  local_9c = 100;
  local_98 = 1;
  local_c0 = 1;
  local_188 = (IWebBrowser2 *)0x0;
  UVar1 = CoCreateInstance((IID *)&_GUID_6746c347_576b_4f73_9012_cdfeea251bc4,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_54410b83_6787_4418_9735_5aaaabe83a9a,&local_188);
  if (-1 < (int)UVar1) {
    UVar1 = (**(code **)(*(longlong *)local_188 + 0x18))
                      (local_188,&_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,local_68);
    if (-1 < (int)UVar1) {
      UVar1 = (**(code **)(*(longlong *)local_188 + 0x28))(local_188,param_1,param_2,1);
    }
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_188);
  local_188 = (IWebBrowser2 *)0x0;
  local_180 = 0;
  if (-1 < (int)UVar1) {
    UVar1 = CoCreateInstance((IID *)&_GUID_1c1800c1_3258_44c2_be80_3deadb6c5e39,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_fdada2fa_894d_47d8_ae78_adf1fd7f28df,&local_188);
    if (-1 < (int)UVar1) {
      UVar1 = (**(code **)(*(longlong *)local_188 + 0x18))
                        (local_188,L"item",&_GUID_1d17905d_aeb6_4ac9_8cd5_2c103f186212,&local_180);
      if (-1 < (int)UVar1) {
        UVar1 = (**(code **)(*(longlong *)local_188 + 0x20))
                          (local_188,local_180,&_GUID_d18f09e2_81c2_4217_a295_43b66fa4e495,&local_70
                          );
      }
    }
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_180);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_188);
  local_188 = (IWebBrowser2 *)0x0;
  local_180 = 0;
  if (-1 < (int)UVar1) {
    UVar1 = CoCreateInstance((IID *)&_GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_c0a6c367_c264_4385_a704_9088bdc3640e,&local_188);
    if (-1 < (int)UVar1) {
      UVar1 = (*(*(IUnknownVtbl **)local_188)[1].QueryInterface)
                        ((IUnknown *)local_188,&local_e8,
                         (void **)&_GUID_607c87f7_0696_4558_a368_de5e59cfe456);
      if (-1 < (int)UVar1) {
        UVar1 = (*(*(IUnknownVtbl **)local_188)[1].Release)((IUnknown *)local_188);
      }
    }
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_180);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_188);
  if (-1 < (int)UVar1) {
    local_188 = (IWebBrowser2 *)0x0;
    UVar1 = CoCreateInstance((IID *)&CLSID_ShellBrowserWindow,(LPUNKNOWN)0x0,4,
                             (IID *)&_GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,&local_188);
    if (-1 < (int)UVar1) {
      CoAllowSetForegroundWindow((IUnknown *)local_188,(LPVOID)0x0);
      local_130._0_8_ = 0;
      local_130.decVal.u2 = (_union_1719)(_struct_1720)0x0;
      local_130._16_8_ = 0;
      UVar2 = ILGetSize(local_178);
      UVar1 = InitVariantFromBuffer(local_178,UVar2,&local_130);
      if (-1 < (int)UVar1) {
        local_158 = (IDispatch *)0x0;
        UVar1 = CPhotoAcqWebBrowserEventSink_CreateInstance(local_188,&local_158);
        if (-1 < (int)UVar1) {
          local_180 = local_180 & 0xffffffff00000000;
          UVar1 = ConnectToConnectionPoint
                            ((IUnknown *)local_158,(IID *)&DIID_DWebBrowserEvents2,1,
                             (IUnknown *)local_188,(DWORD *)&local_180,(IConnectionPoint **)0x0);
          if (-1 < (int)UVar1) {
            local_148 = 0;
            uStack_140 = 0;
            local_138 = 0;
            UVar1 = (**(code **)(*(longlong *)local_188 + 0x1a0))((IUnknown *)local_188);
            if (-1 < (int)UVar1) {
              local_118.hwnd = (HWND)0x0;
              local_118.message = 0;
              local_118._12_4_ = 0;
              local_118.wParam = 0;
              local_118.lParam = 0;
              local_118.time = 0;
              local_118.pt.x = 0;
              local_118.pt.y = 0;
              local_118._44_4_ = 0;
              while( true ) {
                BVar3 = GetMessageW(&local_118,(HWND)0x0,0,0);
                if ((BVar3 == 0) || (local_118.message == 0x8200)) break;
                TranslateMessage(&local_118);
                DispatchMessageW(&local_118);
              }
              local_160 = (longlong *)0x0;
              HVar4 = IUnknown_QueryService
                                ((IUnknown *)local_188,(GUID *)&SID_STopLevelBrowser,
                                 (IID *)&_GUID_000214e2_0000_0000_c000_000000000046,&local_160);
              if (-1 < HVar4) {
                local_168 = (undefined8 *)0x0;
                iVar5 = (**(code **)(*local_160 + 0x78))(local_160,&local_168);
                if (-1 < iVar5) {
                  local_170 = (longlong *)0x0;
                  iVar5 = (**(code **)*local_168)
                                    (local_168,&_GUID_1af3a467_214f_4298_908e_06b03e0b39f9);
                  if (-1 < iVar5) {
                    (**(code **)(*local_170 + 0x88))(local_170,&PKEY_ItemFolderPathDisplayNarrow);
                  }
                  ATL::CComPtrBase<IDestinationStreamFactory>::
                  ~CComPtrBase<IDestinationStreamFactory>
                            ((CComPtrBase<IDestinationStreamFactory> *)&local_170);
                }
                ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                          ((CComPtrBase<IDestinationStreamFactory> *)&local_168);
              }
              ppvObject = (void **)0x0;
              ConnectToConnectionPoint
                        ((IUnknown *)0x0,(IID *)&DIID_DWebBrowserEvents2,0,(IUnknown *)local_188,
                         (DWORD *)&local_180,(IConnectionPoint **)0x0);
              riid = (IID *)0xffffffff;
              UVar1 = (**(code **)(*(longlong *)local_188 + 0x148))((IUnknown *)local_188);
              (**(code **)(*(longlong *)local_188 + 0x70))((IUnknown *)local_188);
              (**(code **)(*(longlong *)local_188 + 0x60))((IUnknown *)local_188,riid,ppvObject);
              ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                        ((CComPtrBase<IDestinationStreamFactory> *)&local_160);
            }
          }
        }
        VariantClear((VARIANTARG *)&local_130.n2);
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_158);
      }
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_188);
  }
  CoTaskMemFree(local_178);
  if (local_68[0] != (longlong *)0x0) {
    (**(code **)(*local_68[0] + 0x10))();
  }
  if (local_70 != (longlong *)0x0) {
    (**(code **)(*local_70 + 0x10))();
  }
  ATL::CStringData::Release((CStringData *)((longlong)local_150 + -0x18));
  return UVar1;
}

// ==========================================================================
// PhotoAcquireInternal::MergeAndAddTags
// Address: 180032704   Size: 770 bytes
// Mangled: ?MergeAndAddTags@PhotoAcquireInternal@@CAJPEAUIPhotoAcquireItem@@PEAUIPropertyStore@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoAcquireInternal::MergeAndAddTags(struct IPhotoAcquireItem *
   __ptr64,struct IPropertyStore * __ptr64) */

long __cdecl
PhotoAcquireInternal::MergeAndAddTags(IPhotoAcquireItem *param_1,IPropertyStore *param_2)

{
  ushort **ppuVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  CAtlStringMgr *pCVar5;
  CSimpleStringT<unsigned_short,0> *pCVar6;
  String *pSVar7;
  ulonglong uVar8;
  __uint64 _Var9;
  undefined8 local_res18;
  ushort *local_res20;
  IPropertyStore *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  LPVOID local_90;
  longlong local_88;
  CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> local_80;
  undefined4 local_68;
  longlong local_60;
  short local_58 [4];
  ushort *puStack_50;
  undefined8 local_48;
  
  local_80.pad_0x0 = (undefined1  [8])0x0;
  local_80.field_0x8 = 0;
  local_80.field_0x10 = 0;
  local_68 = 0;
  local_a8 = (IPropertyStore *)0x0;
  lVar3 = GetPropertyStoreFromTempFile(param_1,(_GUID *)param_2,&local_a8);
  _Var9 = 0;
  if (-1 < lVar3) {
    GetExistingKeywords(local_a8,&local_80);
    _Var9 = local_80.field_0x8;
  }
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  puStack_50 = (ushort *)0x0;
  local_48 = 0;
  iVar4 = (**(code **)(*(longlong *)param_1 + 0x28))
                    (param_1,&PKEY_PhotoAcquire_AdditionalTags,local_58);
  if ((((-1 < iVar4) && (local_58[0] == 0x1f)) && (puStack_50 != (ushort *)0x0)) &&
     (*puStack_50 != 0)) {
    Base::String::String((String *)&local_88,puStack_50);
    pCVar5 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar5);
    local_res18 = (ulonglong)local_res18._4_4_ << 0x20;
    do {
      pCVar6 = (CSimpleStringT<unsigned_short,0> *)
               ATL::
               CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)&local_88,(ushort *)&local_60,(int *)L";");
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)&local_res20,pCVar6);
      ATL::CStringData::Release((CStringData *)(local_60 + -0x18));
      bVar2 = AcquisitionHelpers::MakeKeywordValid((String *)&local_res20);
      if (bVar2) {
        bVar2 = IsKeywordInList(&local_80,local_res20);
        if (!bVar2) {
          ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
                    (&local_80,local_res20);
          _Var9 = local_80.field_0x8;
        }
      }
    } while (0 < (int)local_res18);
    ATL::CStringData::Release((CStringData *)(local_res20 + -0xc));
    ATL::CStringData::Release((CStringData *)(local_88 + -0x18));
  }
  if (_Var9 == 0) {
LAB_1800329c4:
    PropVariantClear((PROPVARIANT *)local_58);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_a8);
    ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
    ~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>(&local_80);
    return 0;
  }
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = (LPVOID)0x0;
  local_res18 = 0;
  lVar3 = ULongLongMult(_Var9,8,&local_res18);
  if (-1 < lVar3) {
    local_90 = CoTaskMemAlloc(local_res18);
    if (local_90 != (LPVOID)0x0) {
      memset(local_90,0,local_res18);
      if (local_90 != (LPVOID)0x0) {
        uStack_98 = CONCAT44(uStack_98._4_4_,(int)_Var9);
        local_a0 = CONCAT62(local_a0._2_6_,0x101f);
        for (uVar8 = 0; uVar8 < _Var9; uVar8 = uVar8 + 1) {
          ppuVar1 = (ushort **)((longlong)local_90 + uVar8 * 8);
          pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                             (&local_80,uVar8);
          lVar3 = AcquisitionHelpers::CoTaskMemStringDup(*(ushort **)pSVar7,ppuVar1);
          if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(lVar3);
          }
        }
        iVar4 = (**(code **)(*(longlong *)param_2 + 0x30))(param_2,&PKEY_Keywords,&local_a0);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        iVar4 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&PKEY_Keywords,&local_a0);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        PropVariantClear((PROPVARIANT *)&local_a0);
        goto LAB_1800329c4;
      }
    }
    lVar3 = -0x7ff8fff2;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoAcquireInternal::MoveFileWithRetry
// Address: 180032ae4   Size: 125 bytes
// Mangled: ?MoveFileWithRetry@PhotoAcquireInternal@@CAJPEBG0KI_N@Z
// ==========================================================================
/* private: static long __cdecl PhotoAcquireInternal::MoveFileWithRetry(unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned long,unsigned int,bool) */

long __cdecl
PhotoAcquireInternal::MoveFileWithRetry
          (ushort *param_1,ushort *param_2,ulong param_3,uint param_4,bool param_5)

{
  long lVar1;
  uint uVar2;
  
  lVar1 = 0;
  for (uVar2 = 0; uVar2 < 10; uVar2 = uVar2 + 1) {
    lVar1 = AcquisitionHelpers::MoveFileWrapper(param_1,param_2);
    if ((lVar1 != -0x7ff8fffb) && (lVar1 != -0x7ff8ffe0)) break;
    Sleep(500);
  }
  if ((-1 < lVar1) && (param_5)) {
    ResetFileSecurityAfterMoveOperation((LPWSTR)param_2);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireInternal::PrePopulateThumbnail
// Address: 180032cc0   Size: 328 bytes
// Mangled: ?PrePopulateThumbnail@PhotoAcquireInternal@@AEAAJPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::PrePopulateThumbnail(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall
PhotoAcquireInternal::PrePopulateThumbnail(PhotoAcquireInternal *this,ushort *param_1)

{
  int iVar1;
  HRESULT HVar2;
  long lVar3;
  IShellItem *local_res8;
  IShellFolder *local_res18;
  LPCITEMIDLIST local_res20;
  _ITEMID_CHILD *local_28;
  undefined8 local_20 [3];
  
  if (this->field_0x88 != 0) {
    local_res20 = (LPCITEMIDLIST)0x0;
    iVar1 = SHParseDisplayName(param_1,0,&local_res20,0,0);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    local_res18 = (IShellFolder *)0x0;
    local_28 = (_ITEMID_CHILD *)0x0;
    HVar2 = SHBindToParent(local_res20,(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,
                           &local_res18,(LPCITEMIDLIST *)&local_28);
    if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar2);
    }
    local_res8 = (IShellItem *)0x0;
    lVar3 = AcquisitionHelpers::GetShellItemFromParentAndChild(local_res18,local_28,&local_res8);
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar3);
    }
    local_20[0] = 0;
    iVar1 = (**(code **)(*(longlong *)this->field_0x88 + 0x18))
                      ((longlong *)this->field_0x88,local_res8,0x100,0,local_20,0,0);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)local_20);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
    CoTaskMemFree(local_res20);
  }
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::PrecacheItem
// Address: 180032e30   Size: 533 bytes
// Mangled: ?PrecacheItem@PhotoAcquireInternal@@UEAAJPEAUIPhotoAcquireSource@@PEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireInternal::PrecacheItem(struct IPhotoAcquireSource *
   __ptr64,struct IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::PrecacheItem
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1,IPhotoAcquireItem *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  BOOL BVar7;
  IPhotoAcquireItem *pIVar8;
  undefined8 *this_00;
  undefined8 uVar9;
  undefined8 in_R9;
  bool bVar10;
  undefined1 auStackY_2a8 [32];
  ULARGE_INTEGER local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  _EVENT_DATA_DESCRIPTOR local_258;
  IPhotoAcquireItem local_248 [528];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_2a8;
  local_260 = 0;
  local_270 = 0;
  uStack_268 = 0;
  iVar3 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2,&PKEY_PhotoAcquire_PerceivedType);
  if (iVar3 < 0) {
    return iVar3;
  }
  if ((short)local_270 != 0x13) {
    return -0x7fff0001;
  }
  if ((int)uStack_268 == 2) {
    uVar9 = 0;
    lVar4 = GetItemFilename(param_2,(_tagpropertykey *)&PKEY_PhotoAcquire_IntermediateFile,
                            (String *)0x0);
    if (lVar4 != -0x7ff8fb70) {
      return lVar4;
    }
    pIVar8 = (IPhotoAcquireItem *)0x104;
    uVar5 = GetTempPath2W(0x104,local_248);
    if (uVar5 == 0) {
      uVar6 = AcquisitionHelpers::GetKnownLastError();
      if (0 < (int)uVar6) {
        uVar6 = uVar6 & 0xffff | 0x80070000;
      }
      bVar10 = uVar6 == 0;
      if (-1 < (int)uVar6) goto LAB_180032f0f;
    }
    else {
LAB_180032f0f:
      if (0x103 < uVar5) {
        return -0x7fff0001;
      }
      local_278.QuadPart = 0;
      in_R9 = 0;
      pIVar8 = local_248;
      uVar9 = 0;
      BVar7 = GetDiskFreeSpaceExW((LPCWSTR)pIVar8,&local_278,(PULARGE_INTEGER)0x0,
                                  (PULARGE_INTEGER)0x0);
      if (BVar7 == 0) {
        uVar6 = AcquisitionHelpers::GetKnownLastError();
        if (0 < (int)uVar6) {
          uVar6 = uVar6 & 0xffff | 0x80070000;
        }
        bVar10 = uVar6 == 0;
        if ((int)uVar6 < 0) goto LAB_180032f86;
      }
      local_258.Ptr = 0;
      pIVar8 = param_2;
      uVar6 = GetItemTotalSize(param_2,&local_258.Ptr);
      if ((-1 < (int)uVar6) && (local_278.QuadPart - local_258.Ptr < 0x40000000))
      goto LAB_180032eb2;
      bVar10 = uVar6 == 0;
    }
LAB_180032f86:
    if (bVar10) {
      if ((Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
        McGenEventWrite_EventWriteTransfer
                  (pIVar8,(PCEVENT_DESCRIPTOR)&PrecacheItemStart,uVar9,in_R9,&local_258);
      }
      this_00 = &this[-1].field_0xb0;
      uVar9 = 0;
      pIVar8 = param_2;
      uVar6 = ImportTempFolder((PhotoAcquireInternal *)this_00,param_1,param_2,
                               (IPhotoAcquireProgressCB *)0x0);
      if ((Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
        McGenEventWrite_EventWriteTransfer
                  (this_00,(PCEVENT_DESCRIPTOR)&PrecacheItemStop,pIVar8,uVar9,&local_258);
      }
      if (-1 < (int)uVar6) {
        uVar1 = this->field_0x80;
        if (((ulonglong)this->field_0x88 <= uVar1) &&
           (bVar10 = ATL::
                     CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                     ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                                   *)&this->field_0x78,uVar1 + 1), !bVar10)) {
          ATL::BaseAtlThrow(-0x7ff8fff2);
          pcVar2 = (code *)swi(3);
          lVar4 = (*pcVar2)();
          return lVar4;
        }
        *(IPhotoAcquireItem **)(this->field_0x78 + uVar1 * 8) = param_2;
        this->field_0x80 = this->field_0x80 + 1;
      }
    }
  }
  else {
LAB_180032eb2:
    uVar6 = 1;
  }
  return uVar6;
}

// ==========================================================================
// PhotoAcquireInternal::PrepareAndDisplayPostAcquisitionFolder
// Address: 18003304c   Size: 137 bytes
// Mangled: ?PrepareAndDisplayPostAcquisitionFolder@PhotoAcquireInternal@@AEAAXPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoAcquireInternal::PrepareAndDisplayPostAcquisitionFolder(struct
   IPhotoAcquireSource * __ptr64) __ptr64 */

void __thiscall
PhotoAcquireInternal::PrepareAndDisplayPostAcquisitionFolder
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1)

{
  bool bVar1;
  int iVar2;
  int local_res10 [2];
  longlong *local_res18 [2];
  
  local_res18[0] = (longlong *)0x0;
  iVar2 = (*(code *)**(undefined8 **)param_1)
                    (param_1,&_GUID_06de5481_cf1a_a347_d9a6_1bd18333c087,local_res18);
  if (iVar2 < 0) {
LAB_1800330a6:
    bVar1 = AcquisitionHelpers::IsTransferFlagSet(param_1,1);
    if (bVar1) goto LAB_1800330c0;
  }
  else {
    local_res10[0] = 0;
    iVar2 = (**(code **)(*local_res18[0] + 0x58))(local_res18[0],local_res10);
    if ((iVar2 < 0) || (local_res10[0] != 2)) goto LAB_1800330a6;
  }
  DisplayPostAcquisitionShellFolder(this);
LAB_1800330c0:
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_res18);
  return;
}

// ==========================================================================
// PhotoAcquireInternal::ReadItemFromDevice
// Address: 180033150   Size: 212 bytes
// Mangled: ?ReadItemFromDevice@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireItem@@PEAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::ReadItemFromDevice(struct IPhotoAcquireItem *
   __ptr64,struct IPhotoAcquireProgressCB * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::ReadItemFromDevice
          (PhotoAcquireInternal *this,IPhotoAcquireItem *param_1,IPhotoAcquireProgressCB *param_2)

{
  int iVar1;
  PhotoAcquireInternal *this_00;
  ulong uVar2;
  PhotoAcquireInternal *local_res8;
  IStream *local_res10;
  short local_38 [4];
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_res10 = (IStream *)0x0;
  this_00 = (PhotoAcquireInternal *)param_1;
  local_res8 = this;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,&local_res10);
  if (-1 < iVar1) {
    local_res8 = (PhotoAcquireInternal *)0x0;
    iVar1 = CreateTransferStream(this_00,param_1,(IStream **)&local_res8);
    if (-1 < iVar1) {
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      uStack_30 = 0;
      local_28 = 0;
      iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))
                        (param_1,&PKEY_PhotoAcquire_OptimalReadBlockSize,local_38);
      uVar2 = 0x8000;
      if (-1 < iVar1) {
        uVar2 = 0x8000;
        if (local_38[0] == 0x13) {
          uVar2 = (ulong)uStack_30;
        }
      }
      iVar1 = WriteStreamToStream(local_res10,(IStream *)local_res8,param_2,uVar2);
      PropVariantClear((PROPVARIANT *)local_38);
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_res8);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
  return iVar1;
}

// ==========================================================================
// PhotoAcquireInternal::RotateImage
// Address: 180033534   Size: 445 bytes
// Mangled: ?RotateImage@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireItem@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::RotateImage(struct IPhotoAcquireItem *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::RotateImage
          (PhotoAcquireInternal *this,IPhotoAcquireItem *param_1,ushort *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  CAtlStringMgr *pCVar4;
  WICBitmapTransformOptions WVar5;
  uint in_R9D;
  undefined4 in_register_0000008c;
  ushort *local_res10;
  BSTR local_res20;
  longlong local_48 [3];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_res20 = (BSTR)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_res20);
  if ((-1 < iVar2) && (bVar1 = AcquisitionHelpers::HasJpegExtension((ushort *)local_res20), !bVar1))
  {
    SysFreeString(local_res20);
    return 0;
  }
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&PKEY_Photo_Orientation,&local_30);
  if (-1 < iVar2) {
    WVar5 = 3;
    if ((int)uStack_28 == 3) {
      WVar5 = 2;
    }
    else if ((int)uStack_28 == 6) {
      WVar5 = 1;
    }
    else if ((int)uStack_28 != 8) goto LAB_1800336c4;
    pCVar4 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res10,(IAtlStringMgr *)pCVar4);
    lVar3 = GetTempPathAndFileName((Path *)&local_res10);
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar3);
    }
    Base::String::String((String *)local_48,param_2);
    lVar3 = CodecUtil::CopyImageWithRotation
                      ((Path *)local_48,(Path *)&local_res10,WVar5,
                       (bool *)CONCAT44(in_register_0000008c,in_R9D));
    ATL::CStringData::Release((CStringData *)(local_48[0] + -0x18));
    if (-1 < lVar3) {
      lVar3 = MoveFileWithRetry(local_res10,param_2,WVar5,in_R9D,false);
      if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar3);
      }
      (**(code **)(*(longlong *)this->field_0x30 + 0xc0))((longlong *)this->field_0x30,param_1);
    }
    ATL::CStringData::Release((CStringData *)(local_res10 + -0xc));
  }
LAB_1800336c4:
  PropVariantClear((PROPVARIANT *)&local_30);
  SysFreeString(local_res20);
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::SaveItemToDisk
// Address: 18003370c   Size: 423 bytes
// Mangled: ?SaveItemToDisk@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireSource@@PEAUIPhotoAcquireItem@@HPEAG_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::SaveItemToDisk(struct IPhotoAcquireSource *
   __ptr64,struct IPhotoAcquireItem * __ptr64,int,unsigned short * __ptr64,unsigned __int64) __ptr64
    */

long __thiscall
PhotoAcquireInternal::SaveItemToDisk
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1,IPhotoAcquireItem *param_2,
          int param_3,ushort *param_4,__uint64 param_5)

{
  ushort *puVar1;
  __uint64 _Var2;
  bool bVar3;
  long lVar4;
  CAtlStringMgr *pCVar5;
  ulong uVar6;
  __uint64 _Var7;
  uint uVar8;
  ushort *puVar9;
  undefined1 in_stack_ffffffffffffff98;
  undefined7 in_stack_ffffffffffffff99;
  undefined8 local_48;
  ushort *puStack_40;
  undefined8 local_38;
  
  puVar1 = param_4;
  *param_4 = 0;
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&param_5,(IAtlStringMgr *)pCVar5);
  lVar4 = GetItemFilename(param_2,(_tagpropertykey *)&PKEY_PhotoAcquire_IntermediateFile,
                          (String *)&param_5);
  _Var2 = param_5;
  if (lVar4 < 0) goto LAB_18003388a;
  param_4 = (ushort *)0x0;
  puVar9 = puVar1;
  lVar4 = CreateFullPathNameAndStream
                    (this,param_1,param_2,puVar1,
                     CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),param_3,
                     (IStream **)&param_4);
  uVar8 = (uint)puVar9;
  if (-1 < lVar4) {
    uVar6 = 0x50;
    (**(code **)(*(longlong *)this->field_0x30 + 0x50))((longlong *)this->field_0x30,0);
    bVar3 = AcquisitionHelpers::IsTransferFlagSet(param_1,2);
    if (bVar3) {
LAB_1800337ea:
      puVar9 = param_4;
      if (param_4 != (ushort *)0x0) {
        param_4 = (ushort *)0x0;
        (**(code **)(*(longlong *)puVar9 + 0x10))();
      }
      lVar4 = MoveFileWithRetry((ushort *)_Var2,puVar1,uVar6,uVar8,true);
      if (-1 < lVar4) {
        local_38 = 0;
        local_48 = 0x1f;
        puStack_40 = puVar1;
        lVar4 = (**(code **)(*(longlong *)param_2 + 0x30))
                          (param_2,&PKEY_PhotoAcquire_FinalFilename,&local_48);
        if (-1 < lVar4) {
          (**(code **)(*(longlong *)this->field_0x30 + 0x50))((longlong *)this->field_0x30,0,0x59);
          goto LAB_180033880;
        }
      }
    }
    else {
      _Var7 = _Var2;
      lVar4 = RotateImage(this,param_2,(ushort *)_Var2);
      uVar6 = (ulong)_Var7;
      if (-1 < lVar4) goto LAB_1800337ea;
    }
    DeleteFileWithRetry(puVar1,500,10);
  }
LAB_180033880:
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&param_4);
LAB_18003388a:
  ATL::CStringData::Release((CStringData *)(_Var2 - 0x18));
  return lVar4;
}

// ==========================================================================
// PhotoAcquireInternal::SetAcquisitionFlagsEx
// Address: 1800338c0   Size: 23 bytes
// Mangled: ?SetAcquisitionFlagsEx@PhotoAcquireInternal@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireInternal::SetAcquisitionFlagsEx(unsigned long) __ptr64
    */

long __thiscall
PhotoAcquireInternal::SetAcquisitionFlagsEx(PhotoAcquireInternal *this,ulong param_1)

{
  if ((param_1 & 0xfffffffe) == 0) {
    *(ulong *)((longlong)&this->field_0xa8 + 4) = param_1;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// PhotoAcquireInternal::SetFileAttributesWithRetry
// Address: 180033a3c   Size: 163 bytes
// Mangled: ?SetFileAttributesWithRetry@PhotoAcquireInternal@@CAJPEBGKKKI@Z
// ==========================================================================
/* private: static long __cdecl PhotoAcquireInternal::SetFileAttributesWithRetry(unsigned short
   const * __ptr64,unsigned long,unsigned long,unsigned long,unsigned int) */

long __cdecl
PhotoAcquireInternal::SetFileAttributesWithRetry
          (ushort *param_1,ulong param_2,ulong param_3,ulong param_4,uint param_5)

{
  DWORD DVar1;
  long lVar2;
  BOOL BVar3;
  uint uVar4;
  
  lVar2 = 0;
  uVar4 = 0;
  while( true ) {
    if (9 < uVar4) {
      return lVar2;
    }
    lVar2 = 0;
    DVar1 = GetFileAttributesW((LPCWSTR)param_1);
    if (DVar1 == 0xffffffff) {
      lVar2 = AcquisitionHelpers::GetKnownLastError();
    }
    if (-1 < lVar2) {
      lVar2 = 0;
      BVar3 = SetFileAttributesW((LPCWSTR)param_1,DVar1 & 0xffffdffd);
      if (BVar3 == 0) {
        lVar2 = AcquisitionHelpers::GetKnownLastError();
      }
    }
    if ((lVar2 != -0x7ff8fffb) && (lVar2 != -0x7ff8ffe0)) break;
    Sleep(500);
    uVar4 = uVar4 + 1;
  }
  return lVar2;
}

// ==========================================================================
// PhotoAcquireInternal::ShouldDeleteItem
// Address: 180033ae8   Size: 109 bytes
// Mangled: ?ShouldDeleteItem@PhotoAcquireInternal@@AEAA_NPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* private: bool __cdecl PhotoAcquireInternal::ShouldDeleteItem(struct IPhotoAcquireItem * __ptr64)
   __ptr64 */

bool __thiscall
PhotoAcquireInternal::ShouldDeleteItem(PhotoAcquireInternal *this,IPhotoAcquireItem *param_1)

{
  bool bVar1;
  long lVar2;
  String *pSVar3;
  PhotoAcquireInternal *this_00;
  bool bVar4;
  __uint64 _Var5;
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  local_28;
  undefined4 local_10;
  
  bVar4 = false;
  local_28.pad_0x0 = (undefined1  [8])0x0;
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  local_10 = 0;
  lVar2 = CreateItemArray(param_1,(CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
                                   *)&local_28);
  if (-1 < lVar2) {
    _Var5 = local_28.field_0x8;
    do {
      if (_Var5 == 0) goto LAB_180033b3e;
      _Var5 = _Var5 - 1;
      this_00 = (PhotoAcquireInternal *)&local_28;
      pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this_00,
                          _Var5);
      bVar1 = ShouldDeleteSubItem(this_00,*(IPhotoAcquireItem **)pSVar3);
    } while (!bVar1);
    bVar4 = true;
  }
LAB_180033b3e:
  ATL::
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  ::
  ~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
            (&local_28);
  return bVar4;
}

// ==========================================================================
// PhotoAcquireInternal::ShouldDeleteSubItem
// Address: 180033b5c   Size: 145 bytes
// Mangled: ?ShouldDeleteSubItem@PhotoAcquireInternal@@AEAA_NPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl PhotoAcquireInternal::ShouldDeleteSubItem(struct IPhotoAcquireItem *
   __ptr64) __ptr64 */

bool __thiscall
PhotoAcquireInternal::ShouldDeleteSubItem(PhotoAcquireInternal *this,IPhotoAcquireItem *param_1)

{
  int iVar1;
  bool bVar2;
  PhotoAcquireInternal *local_res8;
  short local_28 [4];
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_res8 = this;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))
                    (param_1,&PKEY_PhotoAcquire_TransferResult,local_28);
  bVar2 = false;
  if (((-1 < iVar1) && (local_28[0] == 10)) && ((int)uStack_20 == 0)) {
    local_res8 = (PhotoAcquireInternal *)((ulonglong)local_res8 & 0xffffffff00000000);
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,&local_res8);
    if ((-1 < iVar1) && ((int)local_res8 != 0)) {
      bVar2 = true;
    }
  }
  PropVariantClear((PROPVARIANT *)local_28);
  return bVar2;
}

// ==========================================================================
// PhotoAcquireInternal::ShouldTransferItem
// Address: 180033bf4   Size: 116 bytes
// Mangled: ?ShouldTransferItem@PhotoAcquireInternal@@AEAA_NPEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl PhotoAcquireInternal::ShouldTransferItem(struct IPhotoAcquireItem *
   __ptr64) __ptr64 */

bool __thiscall
PhotoAcquireInternal::ShouldTransferItem(PhotoAcquireInternal *this,IPhotoAcquireItem *param_1)

{
  int iVar1;
  bool bVar2;
  short local_28 [16];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&PKEY_PhotoAcquire_SkipImport,local_28)
  ;
  bVar2 = true;
  if ((-1 < iVar1) && (local_28[0] == 0xb)) {
    bVar2 = true;
    if (local_28[4] == -1) {
      bVar2 = false;
    }
  }
  PropVariantClear((PROPVARIANT *)local_28);
  return bVar2;
}

// ==========================================================================
// PhotoAcquireInternal::ShowSkippedItemsMessage
// Address: 180033c70   Size: 98 bytes
// Mangled: ?ShowSkippedItemsMessage@PhotoAcquireInternal@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoAcquireInternal::ShowSkippedItemsMessage(void) __ptr64 */

void __thiscall PhotoAcquireInternal::ShowSkippedItemsMessage(PhotoAcquireInternal *this)

{
  ushort *puVar1;
  undefined8 *puVar2;
  PhotoAcquireInternal *local_res8;
  longlong local_res10 [3];
  
  local_res8 = this;
  puVar2 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)local_res10,0x519);
  puVar1 = (ushort *)*puVar2;
  puVar2 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_res8,0x51a);
  AcquisitionHelpers::CenteredMessageBox((HWND__ *)0x0,(ushort *)*puVar2,puVar1,0x30);
  ATL::CStringData::Release((CStringData *)&local_res8[-1].field_0xb0);
  ATL::CStringData::Release((CStringData *)(local_res10[0] + -0x18));
  return;
}

// ==========================================================================
// PhotoAcquireInternal::Transfer
// Address: 180033df4   Size: 683 bytes
// Mangled: ?Transfer@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PhotoAcquireInternal::Transfer(struct IPhotoAcquireSource * __ptr64)
   __ptr64 */

long __thiscall
PhotoAcquireInternal::Transfer(PhotoAcquireInternal *this,IPhotoAcquireSource *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  PhotoAcquireInternal *pPVar9;
  _GUID *in_R8;
  int nNumber;
  uint uVar10;
  uint local_res8 [2];
  uint local_res18 [2];
  tagERROR_ADVISE_RESULT local_res20 [2];
  IPhotoAcquireItem *local_68;
  PrivateAutoPerfTrace local_60;
  
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_60,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,3);
  lVar6 = AcquisitionHelpers::IsCancelled((IPhotoAcquireProgressCB *)this->field_0x30);
  if (-1 < lVar6) {
    lVar6 = (**(code **)(*(longlong *)this->field_0x30 + 0x38))
                      ((longlong *)this->field_0x30,param_1);
    if (lVar6 < 0) {
      if (lVar6 != -0x7fffbffc) {
        DisplayErrorMessage(this,lVar6,(IPhotoAcquireItem *)0x0,0x7b,0,3,
                            (tagERROR_ADVISE_RESULT *)0x0,false);
      }
    }
    else {
      local_res8[0] = 0;
      pPVar9 = (PhotoAcquireInternal *)param_1;
      lVar6 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,local_res8);
      if (lVar6 < 0) {
        if (lVar6 != -0x7fffbffc) {
          DisplayErrorMessage(this,lVar6,(IPhotoAcquireItem *)0x0,0x7b,0,3,
                              (tagERROR_ADVISE_RESULT *)0x0,false);
        }
      }
      else {
        local_res18[0] = 0;
        lVar6 = GetItemCountToTransfer(pPVar9,param_1,local_res18);
        if (-1 < lVar6) {
          nNumber = 0;
          uVar10 = 0;
          do {
            if (local_res8[0] <= uVar10) break;
            bVar3 = false;
            local_68 = (IPhotoAcquireItem *)0x0;
            pPVar9 = (PhotoAcquireInternal *)param_1;
            lVar6 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,uVar10,&local_68);
            if ((-1 < lVar6) && (bVar5 = ShouldTransferItem(pPVar9,local_68), bVar5)) {
              lVar6 = AcquisitionHelpers::IsCancelled((IPhotoAcquireProgressCB *)this->field_0x30);
              if (lVar6 < 0) {
LAB_180033f85:
                if (lVar6 != -0x7fffbffc) {
                  local_res20[0] = 0;
                  lVar8 = DisplayErrorMessage(this,lVar6,local_68,300,0x131,0,local_res20,false);
                  if (-1 < lVar8) {
                    if ((local_res20[0] == 3) || (local_res20[0] == 4)) {
                      lVar6 = 0;
                    }
                    else {
                      if (local_res20[0] == 5) {
                        bVar3 = true;
                        lVar6 = 0;
                        goto LAB_180033fec;
                      }
                      if (local_res20[0] == 6) {
                        lVar6 = -0x7fffbffc;
                      }
                    }
                  }
                }
              }
              else {
                plVar1 = (longlong *)this->field_0x30;
                pcVar2 = *(code **)(*plVar1 + 0x50);
                iVar7 = MulDiv(nNumber,100,local_res18[0]);
                lVar6 = (*pcVar2)(plVar1,1,iVar7);
                if ((lVar6 < 0) ||
                   (lVar6 = (**(code **)(*(longlong *)this->field_0x30 + 0x40))
                                      ((longlong *)this->field_0x30,uVar10,local_68), lVar6 < 0))
                goto LAB_180033f85;
                lVar6 = TransferItem(this,param_1,local_68);
                iVar7 = (**(code **)(*(longlong *)this->field_0x30 + 0x58))
                                  ((longlong *)this->field_0x30,uVar10,local_68,lVar6);
                if (lVar6 < 0) goto LAB_180033f85;
                if (iVar7 < 0) {
                  lVar6 = iVar7;
                  goto LAB_180033f85;
                }
              }
              nNumber = nNumber + 1;
            }
LAB_180033fec:
            ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                      ((CComPtrBase<IDestinationStreamFactory> *)&local_68);
            uVar4 = uVar10 + 1;
            if (bVar3) {
              uVar4 = uVar10;
            }
            uVar10 = uVar4;
          } while (-1 < lVar6);
        }
      }
      (**(code **)(*(longlong *)this->field_0x30 + 0x60))((longlong *)this->field_0x30,lVar6);
    }
  }
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_60);
  return lVar6;
}

// ==========================================================================
// PhotoAcquireInternal::TransferItem
// Address: 1800340a8   Size: 1935 bytes
// Mangled: ?TransferItem@PhotoAcquireInternal@@AEAAJPEAUIPhotoAcquireSource@@PEAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PhotoAcquireInternal::TransferItem(struct IPhotoAcquireSource *
   __ptr64,struct IPhotoAcquireItem * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::TransferItem
          (PhotoAcquireInternal *this,IPhotoAcquireSource *param_1,IPhotoAcquireItem *param_2)

{
  code *pcVar1;
  ULONGLONG UVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  HRESULT HVar6;
  String *pSVar7;
  CAtlStringMgr *pCVar8;
  undefined8 *puVar9;
  PhotoAcquireInternal *this_00;
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  *this_01;
  ulong uVar10;
  ushort *puVar11;
  _EVENT_DATA_DESCRIPTOR *p_Var12;
  GUID *pGVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  _EVENT_DATA_DESCRIPTOR *p_Var16;
  GUID *in_R9;
  undefined1 auStackY_368 [32];
  uint uVar17;
  _EVENT_DATA_DESCRIPTOR *in_stack_fffffffffffffcc0;
  _EVENT_DATA_DESCRIPTOR *p_Var18;
  _EVENT_DATA_DESCRIPTOR *local_338;
  _EVENT_DATA_DESCRIPTOR *local_330;
  CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> local_328;
  undefined4 local_310;
  PhotoAcquireInternal *local_308;
  PhotoAcquireInternal *local_300;
  PhotoAcquireInternal *local_2f8;
  undefined1 local_2f0 [20];
  undefined4 local_2dc;
  CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> local_2d8;
  undefined4 local_2c0;
  _EVENT_DATA_DESCRIPTOR local_2b8;
  undefined8 local_2a8;
  _EVENT_DATA_DESCRIPTOR local_280;
  undefined1 local_270 [20];
  undefined4 local_25c;
  ushort local_258;
  undefined1 local_256 [526];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_368;
  local_308 = (PhotoAcquireInternal *)param_1;
  local_300 = this;
  local_2f8 = this;
  local_270._0_8_ = param_1;
  if ((Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
    McGenEventWrite_EventWriteTransfer
              (this,(PCEVENT_DESCRIPTOR)&TransferItemStart,param_2,in_R9,&local_280);
  }
  uVar14 = 0;
  local_328.pad_0x0 = (undefined1  [8])0x0;
  local_328.field_0x8 = 0;
  local_328.field_0x10 = 0;
  local_310 = 0;
  lVar4 = CreateItemArray(param_2,(CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
                                   *)&local_328);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar4);
  }
  pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[](&local_328,0)
  ;
  p_Var16 = (_EVENT_DATA_DESCRIPTOR *)0x0;
  uVar5 = GetItemFilename(*(IPhotoAcquireItem **)pSVar7,
                          (_tagpropertykey *)&PKEY_PhotoAcquire_IntermediateFile,(String *)0x0);
  if (uVar5 == 0x80070490) {
    in_R9 = (GUID *)this->field_0x30;
    uVar5 = ImportTempFolder(this,param_1,param_2,(IPhotoAcquireProgressCB *)in_R9);
    p_Var16 = (_EVENT_DATA_DESCRIPTOR *)param_2;
  }
  if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(uVar5);
  }
  if (uVar5 == 0) {
    for (uVar15 = 0; uVar15 < local_328.field_0x8; uVar15 = uVar15 + 1) {
      pCVar8 = Base::String::GetBaseStringManager();
      ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)&local_330,(IAtlStringMgr *)pCVar8);
      pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_328,uVar15);
      lVar4 = GetItemFilename(*(IPhotoAcquireItem **)pSVar7,
                              (_tagpropertykey *)&PKEY_PhotoAcquire_IntermediateFile,
                              (String *)&local_330);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar4);
      }
      local_338 = (_EVENT_DATA_DESCRIPTOR *)0x0;
      in_R9 = &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
      p_Var16 = (_EVENT_DATA_DESCRIPTOR *)0x1;
      HVar6 = CoCreateInstance((IID *)&CLSID_InMemoryPropertyStore,(LPUNKNOWN)0x0,1,
                               (IID *)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_338);
      p_Var12 = local_338;
      if (HVar6 < 0) {
LAB_180034316:
        p_Var12 = local_330;
      }
      else {
        pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                           (&local_328,uVar15);
        lVar4 = MergeAndAddTags(*(IPhotoAcquireItem **)pSVar7,(IPropertyStore *)p_Var12);
        p_Var12 = local_330;
        if (lVar4 < 0) goto LAB_180034316;
        if (this->field_0x70 != 0) {
          local_280.Ptr = 0;
          in_stack_fffffffffffffcc0 = &local_280;
          in_R9 = (GUID *)0x0;
          p_Var16 = (_EVENT_DATA_DESCRIPTOR *)0x80;
          HVar6 = SHCreateStreamOnFileEx
                            ((LPCWSTR)local_330,0x20,0x80,0,(IStream *)0x0,
                             (IStream **)in_stack_fffffffffffffcc0);
          pGVar13 = (GUID *)local_280.Ptr;
          p_Var18 = local_338;
          if (-1 < HVar6) {
            pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                               (&local_328,uVar15);
            this = local_300;
            p_Var16 = *(_EVENT_DATA_DESCRIPTOR **)pSVar7;
            CallPlugins(local_300,0,(IPhotoAcquireItem *)p_Var16,(IStream *)pGVar13,(ushort *)0x0,
                        (IPropertyStore *)p_Var18);
            in_R9 = pGVar13;
            param_1 = (IPhotoAcquireSource *)local_308;
            in_stack_fffffffffffffcc0 = p_Var18;
          }
          ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                    ((CComPtrBase<IDestinationStreamFactory> *)&local_280);
        }
        this_00 = (PhotoAcquireInternal *)param_1;
        bVar3 = AcquisitionHelpers::IsTransferFlagSet(param_1,0x100);
        if (!bVar3) {
          p_Var16 = p_Var12;
          WritePostAcquirePropertiesToFinalFile
                    (this_00,(IPropertyStore *)local_338,(ushort *)p_Var12);
        }
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_338);
      ATL::CStringData::Release((CStringData *)&p_Var12[-2].Size);
    }
    local_2d8.pad_0x0 = (undefined1  [8])0x0;
    local_2d8.field_0x8 = 0;
    local_2d8.field_0x10 = 0;
    local_2c0 = 0;
    for (uVar15 = 0; uVar15 < local_328.field_0x8; uVar15 = uVar15 + 1) {
      local_258 = 0;
      memset(local_256,0,0x206);
      pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_328,uVar15);
      lVar4 = SaveItemToDisk(this,param_1,*(IPhotoAcquireItem **)pSVar7,(uint)(uVar15 == 0),
                             &local_258,(__uint64)in_stack_fffffffffffffcc0);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar4);
      }
      pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_328,uVar15);
      in_stack_fffffffffffffcc0 = (_EVENT_DATA_DESCRIPTOR *)0x0;
      puVar11 = &local_258;
      in_R9 = (GUID *)0x0;
      p_Var16 = *(_EVENT_DATA_DESCRIPTOR **)pSVar7;
      CallPlugins(this,1,(IPhotoAcquireItem *)p_Var16,(IStream *)0x0,puVar11,(IPropertyStore *)0x0);
      uVar17 = (uint)puVar11;
      pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_328,uVar15);
      UpdateFiletimes(*(IPhotoAcquireItem **)pSVar7,&local_258);
      uVar10 = 0x80;
      bVar3 = AcquisitionHelpers::IsTransferFlagSet(param_1,0x80);
      if (bVar3) {
        puVar11 = &local_258;
        PrePopulateThumbnail(this,puVar11);
        uVar10 = (ulong)puVar11;
      }
      lVar4 = SetFileAttributesWithRetry(&local_258,uVar10,(ulong)p_Var16,(ulong)in_R9,uVar17);
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar4);
      }
      puVar9 = (undefined8 *)Base::String::String((String *)&local_330,&local_258);
      ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Add
                (&local_2d8,(ushort *)*puVar9);
      ATL::CStringData::Release((CStringData *)&local_330[-2].Size);
      ATL::
      CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
      ::
      CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
                ((CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
                  *)&local_280,(IUnknown *)param_1);
      UVar2 = local_280.Ptr;
      if ((GUID *)local_280.Ptr != (GUID *)0x0) {
        pcVar1 = *(code **)(*(longlong *)local_280.Ptr + 0x18);
        ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                  (&local_328,uVar15);
        (*pcVar1)(UVar2);
        param_1 = (IPhotoAcquireSource *)local_308;
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_280);
    }
    ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::Append
              ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x48,
               (CAtlArray<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *)
               &local_2d8);
    ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
    ~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>(&local_2d8);
  }
  local_2f0._0_4_ = 1;
  local_2f0._4_8_ = 0;
  local_2f0._12_8_ = 0;
  local_2dc = 0;
  for (uVar15 = 0; uVar15 < local_328.field_0x8; uVar15 = uVar15 + 1) {
    pCVar8 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_280,(IAtlStringMgr *)pCVar8);
    pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       (&local_328,uVar15);
    p_Var16 = &local_280;
    lVar4 = GetItemFilename(*(IPhotoAcquireItem **)pSVar7,
                            (_tagpropertykey *)&PKEY_PhotoAcquire_IntermediateFile,(String *)p_Var16
                           );
    UVar2 = local_280.Ptr;
    if (-1 < lVar4) {
      DeleteFileWithRetry((ushort *)local_280.Ptr,500,10);
      pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_328,uVar15);
      p_Var16 = (_EVENT_DATA_DESCRIPTOR *)local_2f0;
      (**(code **)(**(longlong **)pSVar7 + 0x30))();
    }
    if (uVar15 == 0) {
      local_270._0_4_ = 0xb;
      local_270._4_4_ = 0;
      local_270._10_2_ = 0;
      local_270._12_8_ = 0;
      local_25c = 0;
      local_270._8_2_ = 0;
      pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_328,0);
      (**(code **)(**(longlong **)pSVar7 + 0x30))
                (*(longlong **)pSVar7,&PKEY_PhotoAcquire_SetSourcePropertyStoreCache,local_270);
      pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_328,0);
      p_Var16 = (_EVENT_DATA_DESCRIPTOR *)local_270;
      (**(code **)(**(longlong **)pSVar7 + 0x30))
                (*(longlong **)pSVar7,&PKEY_PhotoAcquire_SetTargetPropertyStoreCache);
    }
    ATL::CStringData::Release((CStringData *)&((GUID *)(UVar2 + -0x20))->field_0x8);
  }
  if ((int)uVar5 < 0) {
    for (uVar15 = 0; uVar15 < local_328.field_0x8; uVar15 = uVar15 + 1) {
      pCVar8 = Base::String::GetBaseStringManager();
      ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)&local_280,(IAtlStringMgr *)pCVar8);
      pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         (&local_328,uVar15);
      p_Var16 = &local_280;
      lVar4 = GetItemFilename(*(IPhotoAcquireItem **)pSVar7,
                              (_tagpropertykey *)&PKEY_PhotoAcquire_FinalFilename,(String *)p_Var16)
      ;
      if (lVar4 < 0) {
        pGVar13 = (GUID *)local_280.Ptr;
      }
      else {
        pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                           (&local_328,uVar15);
        pGVar13 = (GUID *)local_280.Ptr;
        in_R9 = (GUID *)0x0;
        CallPlugins(this,2,*(IPhotoAcquireItem **)pSVar7,(IStream *)0x0,(ushort *)local_280.Ptr,
                    (IPropertyStore *)0x0);
        DeleteFileWithRetry((ushort *)pGVar13,500,10);
        ATL::
        CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
        ::
        CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
                  ((CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>
                    *)&local_330,(IUnknown *)local_308);
        p_Var16 = local_330;
        if (local_330 != (_EVENT_DATA_DESCRIPTOR *)0x0) {
          pcVar1 = *(code **)(local_330->Ptr + 0x20);
          pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                             (&local_328,uVar15);
          (*pcVar1)(p_Var16,*(undefined8 *)pSVar7);
          this = local_300;
        }
        pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                           (&local_328,uVar15);
        p_Var16 = (_EVENT_DATA_DESCRIPTOR *)local_2f0;
        (**(code **)(**(longlong **)pSVar7 + 0x30))
                  (*(longlong **)pSVar7,&PKEY_PhotoAcquire_FinalFilename);
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_330);
      }
      ATL::CStringData::Release((CStringData *)&pGVar13[-2].field_0x8);
    }
  }
  local_2a8 = 0;
  local_2b8.Ptr = 10;
  local_2b8.Size = uVar5;
  if (uVar5 == 1) {
    local_2b8.Size = 0x80004005;
  }
  local_2b8.Reserved = 0;
  for (; uVar14 < local_328.field_0x8; uVar14 = uVar14 + 1) {
    pSVar7 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       (&local_328,uVar14);
    p_Var16 = &local_2b8;
    (**(code **)(**(longlong **)pSVar7 + 0x30))
              (*(longlong **)pSVar7,&PKEY_PhotoAcquire_TransferResult);
  }
  this_01 = (CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
             *)&local_328;
  ATL::
  CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
  ::
  ~CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>
            (this_01);
  if ((Microsoft_Windows_PhotoAcqEnableBits & 1) != 0) {
    McGenEventWrite_EventWriteTransfer
              (this_01,(PCEVENT_DESCRIPTOR)&TransferItemStop,p_Var16,in_R9,
               (PEVENT_DATA_DESCRIPTOR)local_270);
  }
  return uVar5;
}

// ==========================================================================
// PhotoAcquireInternal::UpdateFiletimes
// Address: 180034888   Size: 243 bytes
// Mangled: ?UpdateFiletimes@PhotoAcquireInternal@@CAJPEAUIPhotoAcquireItem@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoAcquireInternal::UpdateFiletimes(struct IPhotoAcquireItem *
   __ptr64,unsigned short const * __ptr64) */

long __cdecl PhotoAcquireInternal::UpdateFiletimes(IPhotoAcquireItem *param_1,ushort *param_2)

{
  int iVar1;
  long lVar2;
  HANDLE local_res8;
  short local_28 [4];
  FILETIME FStack_20;
  undefined8 local_18;
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  FStack_20.dwLowDateTime = 0;
  FStack_20.dwHighDateTime = 0;
  local_18 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(0,&PKEY_PhotoAcquire_DateCreated,local_28);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if (local_28[0] != 0x40) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  local_res8 = CreateFileW((LPCWSTR)param_2,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                           (HANDLE)0x0);
  if (local_res8 == (HANDLE)0xffffffffffffffff) {
    lVar2 = AcquisitionHelpers::GetKnownLastError();
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  SetFileTime(local_res8,&FStack_20,&FStack_20,&FStack_20);
  Base::FileHandle::~FileHandle((FileHandle *)&local_res8);
  PropVariantClear((PROPVARIANT *)local_28);
  return 0;
}

// ==========================================================================
// PhotoAcquireInternal::WritePostAcquirePropertiesToFinalFile
// Address: 18003499c   Size: 587 bytes
// Mangled: ?WritePostAcquirePropertiesToFinalFile@PhotoAcquireInternal@@AEAAJPEAUIPropertyStore@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PhotoAcquireInternal::WritePostAcquirePropertiesToFinalFile(struct
   IPropertyStore * __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireInternal::WritePostAcquirePropertiesToFinalFile
          (PhotoAcquireInternal *this,IPropertyStore *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  uint local_88 [2];
  longlong *local_80;
  longlong *local_78;
  IShellItem *local_70;
  IShellFolder *local_68;
  LPCITEMIDLIST local_60;
  _ITEMID_CHILD *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_b8;
  local_60 = (LPCITEMIDLIST)0x0;
  local_98 = 0;
  iVar1 = SHParseDisplayName(param_2,0,&local_60,0);
  if (iVar1 < 0) goto LAB_180034bb1;
  local_68 = (IShellFolder *)0x0;
  local_58 = (_ITEMID_CHILD *)0x0;
  iVar1 = SHBindToParent(local_60,(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,&local_68,
                         (LPCITEMIDLIST *)&local_58);
  if (-1 < iVar1) {
    local_70 = (IShellItem *)0x0;
    iVar1 = AcquisitionHelpers::GetShellItemFromParentAndChild(local_68,local_58,&local_70);
    if (-1 < iVar1) {
      local_78 = (longlong *)0x0;
      iVar1 = (*(code *)**(undefined8 **)local_70)
                        (local_70,&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,&local_78);
      if (-1 < iVar1) {
        local_80 = (longlong *)0x0;
        iVar1 = (**(code **)(*local_78 + 0x40))
                          (local_78,2,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_80);
        if (-1 < iVar1) {
          local_88[0] = 0;
          iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,local_88);
          if (-1 < iVar1) {
            uVar2 = 0;
            if (local_88[0] != 0) {
              do {
                if (iVar1 < 0) goto LAB_180034b89;
                local_38 = 0;
                uStack_30 = 0;
                local_28 = 0;
                iVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,uVar2,&local_38);
                if (-1 < iVar1) {
                  local_50 = 0;
                  uStack_48 = 0;
                  local_40 = 0;
                  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_38,&local_50);
                  if (-1 < iVar1) {
                    iVar1 = (**(code **)(*local_80 + 0x30))(local_80,&local_38,&local_50);
                  }
                  PropVariantClear((PROPVARIANT *)&local_50);
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < local_88[0]);
              if (iVar1 < 0) goto LAB_180034b89;
            }
            iVar1 = (**(code **)(*local_80 + 0x38))();
            SetFileAttributesW((LPCWSTR)param_2,0x2002);
          }
        }
LAB_180034b89:
        ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_80);
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_78);
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_70);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_68);
LAB_180034bb1:
  CoTaskMemFree(local_60);
  return iVar1;
}

// ==========================================================================
// PhotoAcquireInternal::WriteStreamToStream
// Address: 180034bf0   Size: 576 bytes
// Mangled: ?WriteStreamToStream@PhotoAcquireInternal@@CAJPEAUIStream@@0PEAUIPhotoAcquireProgressCB@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static long __cdecl PhotoAcquireInternal::WriteStreamToStream(struct IStream *
   __ptr64,struct IStream * __ptr64,struct IPhotoAcquireProgressCB * __ptr64,unsigned long) */

long __cdecl
PhotoAcquireInternal::WriteStreamToStream
          (IStream *param_1,IStream *param_2,IPhotoAcquireProgressCB *param_3,ulong param_4)

{
  HRESULT HVar1;
  long lVar2;
  int iVar3;
  void *pv;
  ULARGE_INTEGER UVar4;
  longlong lVar5;
  code *pcVar6;
  undefined1 auStack_f8 [48];
  LARGE_INTEGER local_c8;
  ULONG local_c0;
  ulong local_bc;
  void *local_b8;
  STATSTG local_98;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_f8;
  local_bc = param_4;
  pv = BasePrivate::New((ulonglong)param_4,true);
  local_b8 = pv;
  if (pv == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  local_c8.QuadPart = 0;
  HVar1 = (*param_1->lpVtbl->Seek)(param_1,(LARGE_INTEGER)0x0,0,(ULARGE_INTEGER *)0x0);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  HVar1 = (*param_2->lpVtbl->Seek)(param_2,local_c8,0,(ULARGE_INTEGER *)0x0);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_c8.QuadPart = 0;
  if (param_3 == (IPhotoAcquireProgressCB *)0x0) {
    UVar4.QuadPart = 0;
  }
  else {
    memset(&local_98,0,0x50);
    HVar1 = (*param_1->lpVtbl->Stat)(param_1,&local_98,1);
    UVar4.QuadPart = 0;
    if (-1 < HVar1) {
      UVar4.s = local_98.cbSize.s;
    }
  }
  local_c8.QuadPart = 0;
  lVar5 = 0;
  do {
    if ((param_3 != (IPhotoAcquireProgressCB *)0x0) &&
       (lVar2 = AcquisitionHelpers::IsCancelled(param_3), lVar2 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
    do {
      local_c0 = 0;
      HVar1 = (*param_1->lpVtbl->Read)(param_1,pv,local_bc,&local_c0);
      if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(HVar1);
      }
      if (local_c0 == 0) {
        if ((param_3 != (IPhotoAcquireProgressCB *)0x0) && (UVar4.QuadPart != 0)) {
          (**(code **)(*(longlong *)param_3 + 0x50))(param_3,0,0x45);
        }
        HVar1 = (*param_2->lpVtbl->Commit)(param_2,0);
        if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(HVar1);
        }
        BasePrivate::Delete(pv);
        return 0;
      }
      local_c8.QuadPart = local_c8.QuadPart & 0xffffffff00000000;
      HVar1 = (*param_2->lpVtbl->Write)(param_2,pv,local_c0,(ULONG *)&local_c8.QuadPart);
      if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(HVar1);
      }
    } while (param_3 == (IPhotoAcquireProgressCB *)0x0);
    if (UVar4.QuadPart != 0) {
      lVar5 = lVar5 + (ulonglong)local_c0;
      pcVar6 = *(code **)(*(longlong *)param_3 + 0x50);
      iVar3 = GetPartialPercentComplete(UVar4.QuadPart,lVar5,0);
      (*pcVar6)(param_3,0,iVar3);
    }
  } while( true );
}

