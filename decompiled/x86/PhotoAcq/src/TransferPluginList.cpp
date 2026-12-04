// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TransferPluginList
#include "../types.h"

// ==========================================================================
// TransferPluginList::Enumerate
// Address: 1006285b   Size: 371 bytes
// Mangled: ?Enumerate@TransferPluginList@@QAEJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: long __thiscall TransferPluginList::Enumerate(void) */

long __thiscall TransferPluginList::Enumerate(TransferPluginList *this)

{
  uint uVar1;
  longlong lVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  long lVar8;
  LSTATUS LVar9;
  LPWSTR lpName;
  HRESULT HVar10;
  ulong *puVar11;
  HKEY hKey;
  DWORD local_50;
  HKEY local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  LPWSTR local_38;
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *local_34;
  uint local_30;
  CLSID local_2c [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 100;
  local_4c = (HKEY)0x0;
  local_48 = 0;
  local_44 = 0;
  local_8 = 0;
  local_34 = (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)this;
  lVar8 = ATL::CRegKey::Open((CRegKey *)&local_4c,(HKEY__ *)0x80000002,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition\\Plugins"
                             ,0x20019);
  hKey = local_4c;
  if ((((lVar8 == 0) &&
       (LVar9 = RegQueryInfoKeyW(local_4c,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_3c,&local_30,
                                 (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                                 (PFILETIME)0x0), LVar9 == 0)) && (local_3c != 0)) &&
     (local_30 < 0x7fffffff)) {
    local_8._0_1_ = 1;
    lVar2 = (ulonglong)(local_30 + 1) * 2;
    lpName = BasePrivate::New(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,true);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_38 = lpName;
    if (lpName == (LPWSTR)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    for (local_40 = 0; local_40 < local_3c; local_40 = local_40 + 1) {
      local_50 = local_30 + 1;
      LVar9 = RegEnumKeyExW(hKey,local_40,lpName,&local_50,(LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0,
                            (PFILETIME)0x0);
      if ((LVar9 == 0) &&
         (HVar10 = CLSIDFromString(lpName,local_2c), uVar6 = local_2c[0].Data4._4_4_,
         uVar5 = local_2c[0].Data4._0_4_, uVar4 = local_2c[0]._4_4_, uVar3 = local_2c[0].Data1,
         -1 < HVar10)) {
        uVar1 = *(uint *)(local_34->pad_0x0 + 4);
        if ((*(uint *)&local_34->field_0x8 <= uVar1) &&
           (bVar7 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                    ::GrowBuffer(local_34,uVar1 + 1), !bVar7)) {
          ATL::BaseAtlThrow(-0x7ff8fff2);
        }
        puVar11 = (ulong *)(uVar1 * 0x10 + *(int *)local_34->pad_0x0);
        *puVar11 = uVar3;
        puVar11[1] = uVar4;
        puVar11[2] = uVar5;
        puVar11[3] = uVar6;
        *(int *)(local_34->pad_0x0 + 4) = *(int *)(local_34->pad_0x0 + 4) + 1;
        lpName = local_38;
        hKey = local_4c;
      }
    }
    operator_delete(lpName,2);
    this = (TransferPluginList *)local_34;
  }
  o_qsort(*(undefined4 *)
           ((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)this)->
           pad_0x0,*(undefined4 *)
                    (((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)
                     this)->pad_0x0 + 4),0x10,TransferPlugin::SortCompare);
  if (local_4c != (HKEY)0x0) {
    RegCloseKey(local_4c);
  }
  lVar8 = __EH_epilog3_catch_GS();
  return lVar8;
}

// ==========================================================================
// TransferPluginList::CoCreateAndInitializeEnabledPlugins
// Address: 10062a54   Size: 284 bytes
// Mangled: ?CoCreateAndInitializeEnabledPlugins@TransferPluginList@@QAEJPAUIPhotoAcquireSource@@PAUIPhotoAcquireProgressCB@@PAV?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall TransferPluginList::CoCreateAndInitializeEnabledPlugins(struct
   IPhotoAcquireSource *,struct IPhotoAcquireProgressCB *,class ATL::CAtlArray<struct
   TransferPluginList::ActivePlugin,class ATL::CElementTraits<struct
   TransferPluginList::ActivePlugin> > *) */

long __thiscall
TransferPluginList::CoCreateAndInitializeEnabledPlugins
          (TransferPluginList *this,IPhotoAcquireSource *param_1,IPhotoAcquireProgressCB *param_2,
          CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
          *param_3)

{
  bool bVar1;
  long lVar2;
  IID *rclsid;
  HRESULT HVar3;
  EnumeratedCameraItem *pEVar4;
  uint uVar5;
  IPhotoAcquireProgressCB *in_stack_ffffffa4;
  IPhotoAcquirePlugin *in_stack_ffffffa8;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint local_2c;
  CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *local_28;
  uint local_24;
  int local_20;
  EnumeratedCameraItem *local_1c;
  IPhotoAcquireSource *local_18 [4];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0;
  local_2c = *(uint *)(this + 4);
  local_24 = 0;
  local_28 = (CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> *)this;
  do {
    uVar5 = local_24;
    if (local_2c <= local_24) {
      return 0;
    }
    local_1c = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
               operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                           *)this,local_24);
    Base::String::String((String *)&local_20);
    local_8._0_1_ = 1;
    lVar2 = TransferPlugin::GetFriendlyName((TransferPlugin *)local_1c,(String *)&local_20);
    if (-1 < lVar2) {
      bVar1 = TransferPlugin::IsEnabled((TransferPlugin *)local_1c);
      if (bVar1) {
        local_18[0] = (IPhotoAcquireSource *)0x0;
        local_8._0_1_ = 2;
        rclsid = (IID *)ATL::
                        CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>::
                        operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                                    *)this,uVar5);
        HVar3 = CoCreateInstance(rclsid,(LPUNKNOWN)0x0,1,
                                 (IID *)&__GUID_00f2dceb_ecb8_4f77_8e47_e7a987c83dd0,local_18);
        if (-1 < HVar3) {
          lVar2 = CallPluginInitialize
                            ((_GUID *)param_2,local_18[0],in_stack_ffffffa4,in_stack_ffffffa8);
          if (lVar2 == -0x7fffbffc) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(-0x7fffbffc);
          }
          if (lVar2 == 0) {
            local_4c = 0;
            local_8._0_1_ = 3;
            if (local_18[0] != (IPhotoAcquireSource *)0x0) {
              ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffffa4,(IUnknown *)in_stack_ffffffa8);
            }
            pEVar4 = ATL::CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                     ::operator[]((CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>
                                   *)this,uVar5);
            local_48 = *(undefined4 *)pEVar4->pad_0x0;
            uStack_44 = *(undefined4 *)(pEVar4->pad_0x0 + 4);
            uStack_40 = *(undefined4 *)&pEVar4->field_0x8;
            uStack_3c = *(undefined4 *)((int)&pEVar4->field_0x8 + 4);
            ATL::
            CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>
            ::Add(param_3,(ActivePlugin *)&local_4c);
            ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                      ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_4c);
            uVar5 = local_24;
            this = (TransferPluginList *)local_28;
          }
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::CStringData::Release((CStringData *)(local_20 + -0x10));
    local_24 = uVar5 + 1;
  } while( true );
}

