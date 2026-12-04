// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TransferPluginList
#include "../types.h"

// ==========================================================================
// TransferPluginList__dtor_TransferPluginList
// Address: 18002f128   Size: 5 bytes
// Mangled: ??1TransferPluginList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl TransferPluginList__dtor_TransferPluginList(void) __ptr64 */

void __thiscall TransferPluginList__dtor_TransferPluginList(TransferPluginList *self)

{
  ATL__CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)self);
  return;
}

// ==========================================================================
// TransferPluginList__CoCreateAndInitializeEnabledPlugins
// Address: 18005f7dc   Size: 382 bytes
// Mangled: ?CoCreateAndInitializeEnabledPlugins@TransferPluginList@@QEAAJPEAUIPhotoAcquireSource@@PEAUIPhotoAcquireProgressCB@@PEAV?$CAtlArray@UActivePlugin@TransferPluginList@@V?$CElementTraits@UActivePlugin@TransferPluginList@@@ATL@@@ATL@@@Z
// ==========================================================================
/* public: long __cdecl TransferPluginList__CoCreateAndInitializeEnabledPlugins(struct
   IPhotoAcquireSource * __ptr64,struct IPhotoAcquireProgressCB * __ptr64,class
   ATL__CAtlArray<struct TransferPluginList__ActivePlugin,class ATL__CElementTraits<struct
   TransferPluginList__ActivePlugin> > * __ptr64) __ptr64 */

long __thiscall
TransferPluginList__CoCreateAndInitializeEnabledPlugins
          (TransferPluginList *self,IPhotoAcquireSource *param_1,IPhotoAcquireProgressCB *param_2,
          CAtlArray__TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin
          *param_3)

{
  ulonglong uVar1;
  bool bVar2;
  long lVar3;
  HRESULT HVar4;
  _GUID *this_00;
  CAtlStringMgr *pCVar5;
  IID *rclsid;
  TransferPlugin *pTVar6;
  ulonglong uVar7;
  IPhotoAcquirePlugin *local_res8;
  IPhotoAcquireSource *local_res10;
  longlong local_58 [3];
  IUnknown *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  uVar1 = self->field_0x8;
  uVar7 = 0;
  local_res10 = param_1;
  do {
    if (uVar1 <= uVar7) {
      return 0;
    }
    this_00 = (_GUID *)ATL__CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin__GetAt
                                 ((CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin *)
                                  self,uVar7);
    pCVar5 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)local_58,(IAtlStringMgr *)pCVar5);
    lVar3 = TransferPlugin__GetFriendlyName((TransferPlugin *)this_00,(String *)local_58);
    if (-1 < lVar3) {
      bVar2 = TransferPlugin__IsEnabled((TransferPlugin *)this_00);
      if (bVar2) {
        local_res8 = (IPhotoAcquirePlugin *)0x0;
        rclsid = (IID *)ATL__CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin__GetAt
                                  ((CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin *
                                   )self,uVar7);
        HVar4 = CoCreateInstance(rclsid,(LPUNKNOWN)0x0,1,
                                 (IID *)&_GUID_00f2dceb_ecb8_4f77_8e47_e7a987c83dd0,&local_res8);
        if (-1 < HVar4) {
          lVar3 = CallPluginInitialize(this_00,local_res10,param_2,local_res8);
          if (lVar3 == -0x7fffbffc) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(-0x7fffbffc);
          }
          if (lVar3 == 0) {
            local_40 = (IUnknown *)0x0;
            if (local_res8 != (IPhotoAcquirePlugin *)0x0) {
              ATL__AtlComPtrAssign(&local_40,(IUnknown *)local_res8);
            }
            pTVar6 = ATL__CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin__GetAt
                               ((CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin *)
                                self,uVar7);
            local_38 = *(undefined8 *)pTVar6;
            uStack_30 = *(undefined8 *)(pTVar6 + 8);
            ATL__CAtlArray__TransferPluginList_ActivePlugin_ATL_CElementTraits_TransferPluginList_ActivePlugin__Add(param_3,(ActivePlugin *)&local_40);
            ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                      ((CComPtrBase__IDestinationStreamFactory *)&local_40);
          }
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res8);
      }
    }
    ATL__CStringData__Release((CStringData *)(local_58[0] + -0x18));
    uVar7 = uVar7 + 1;
  } while( true );
}

// ==========================================================================
// TransferPluginList__Enumerate
// Address: 18005f9ec   Size: 604 bytes
// Mangled: ?Enumerate@TransferPluginList@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl TransferPluginList__Enumerate(void) __ptr64 */

long __thiscall TransferPluginList__Enumerate(TransferPluginList *self)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined1 auVar3[16];
  undefined8 uVar4;
  uchar auVar5 [8];
  bool bVar6;
  long lVar7;
  LSTATUS LVar8;
  HRESULT HVar9;
  __uint64 _Var10;
  LPWSTR lpName;
  uint dwIndex;
  undefined1 auStackY_f8[32];
  DWORD local_98;
  DWORD local_94;
  DWORD local_90 [2];
  CRegKey local_88;
  TransferPluginList *local_70;
  LPWSTR local_68;
  CLSID local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_f8;
  GhidraArrFill((void *)&(local_88.pad_0x0), (undefined8)0x0, 8);
  local_88.field_0x8 = 0;
  local_88.field_0x10 = 0;
  local_70 = self;
  lVar7 = ATL__CRegKey__Open(&local_88,(HKEY__ *)0xffffffff80000002,
                             (ushort *)
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition\\Plugins"
                             ,0x20019);
  if (lVar7 == 0) {
    local_94 = 0;
    local_98 = 0;
    LVar8 = RegQueryInfoKeyW((HKEY)local_88.pad_0x0,(LPWSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_94,
                             &local_98,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                             (LPDWORD)0x0,(PFILETIME)0x0);
    if (((LVar8 == 0) && (local_94 != 0)) && (local_98 < 0x7fffffff)) {
      GhidraArrFill((void *)&(auVar3), ZEXT816(2) * ZEXT416(local_98 + 1), 16);
      _Var10 = GhidraSub((void *)&(auVar3), 0, 8);
      if (GhidraSub((void *)&(auVar3), 8, 8) != 0) {
        _Var10 = 0xffffffffffffffff;
      }
      lpName = BasePrivate__New(_Var10,true);
      local_68 = lpName;
      if (lpName == (LPWSTR)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8fff2);
      }
      for (dwIndex = 0; dwIndex < local_94; dwIndex = dwIndex + 1) {
        local_90[0] = local_98 + 1;
        LVar8 = RegEnumKeyExW((HKEY)local_88.pad_0x0,dwIndex,lpName,local_90,(LPDWORD)0x0,
                              (LPWSTR)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
        if (LVar8 == 0) {
          local_48.Data1 = 0;
          local_48.Data2 = 0;
          local_48.Data3 = 0;
          local_48.Data4[0] = '\0';
          local_48.Data4[1] = '\0';
          local_48.Data4[2] = '\0';
          local_48.Data4[3] = '\0';
          local_48.Data4[4] = '\0';
          local_48.Data4[5] = '\0';
          local_48.Data4[6] = '\0';
          local_48.Data4[7] = '\0';
          HVar9 = CLSIDFromString(lpName,&local_48);
          memcpy(&(auVar5), &(local_48.Data4), sizeof(auVar5));
          uVar4 = GhidraSub((void *)&(local_48), 0, 8);
          if (-1 < HVar9) {
            uVar2 = self->field_0x8;
            if ((ulonglong)self->field_0x10 <= uVar2) {
              bVar6 = ATL__CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin__GrowBuffer((CAtlArray__TransferPlugin_ATL_CElementTraits_TransferPlugin *)
                                 self,uVar2 + 1);
              if (!bVar6) {
                ATL__BaseAtlThrow(-0x7ff8fff2);
              }
            }
            puVar1 = (undefined8 *)(*(longlong *)self->pad_0x0 + uVar2 * 0x10);
            *puVar1 = uVar4;
            memcpy(&(*(uchar (*) [8])(puVar1 + 1)), &(auVar5), sizeof(*(uchar (*) [8])(puVar1 + 1)));
            self->field_0x8 = self->field_0x8 + 1;
          }
        }
      }
      operator_delete__(lpName,2);
    }
  }
  _o_qsort(*(undefined8 *)self->pad_0x0,self->field_0x8,0x10,TransferPlugin__SortCompare);
  ATL__CRegKey__Close(&local_88);
  return 0;
}

