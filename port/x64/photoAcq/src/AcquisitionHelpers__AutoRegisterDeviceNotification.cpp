// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers__AutoRegisterDeviceNotification
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers__AutoRegisterDeviceNotification__dtor_AutoRegisterDeviceNotification
// Address: 1800121e0   Size: 28 bytes
// Mangled: ??1AutoRegisterDeviceNotification@AcquisitionHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   AcquisitionHelpers__AutoRegisterDeviceNotification__dtor_AutoRegisterDeviceNotification(void) __ptr64
    */

void __thiscall
AcquisitionHelpers__AutoRegisterDeviceNotification__dtor_AutoRegisterDeviceNotification
          (AutoRegisterDeviceNotification *self)

{
  Unregister(self);
  ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__RemoveAll((CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
               *)&self->field_0x8);
  return;
}

// ==========================================================================
// AcquisitionHelpers__AutoRegisterDeviceNotification__RegisterVolume
// Address: 180023720   Size: 355 bytes
// Mangled: ?RegisterVolume@AutoRegisterDeviceNotification@AcquisitionHelpers@@QEAAXPEAUHWND__@@VString@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl AcquisitionHelpers__AutoRegisterDeviceNotification__RegisterVolume(struct
   HWND__ * __ptr64,class Base__String) __ptr64 */

void __thiscall
AcquisitionHelpers__AutoRegisterDeviceNotification__RegisterVolume
          (AutoRegisterDeviceNotification *self,HWND param_1,longlong *param_3)

{
  int *piVar1;
  LPCITEMIDLIST pIVar2;
  int iVar3;
  ULONG UVar4;
  undefined8 *puVar5;
  LPCITEMIDLIST local_res20;
  undefined8 *local_38;
  SHChangeNotifyEntry local_30 [2];
  
  local_res20 = (LPCITEMIDLIST)0x0;
  iVar3 = SHParseDisplayName(*param_3,0,&local_res20,0,0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  local_30[0].pidl = local_res20;
  local_30[0].fRecursive = 0;
  UVar4 = SHChangeNotifyRegister(param_1,0x8002,0x60,0x52d,1,local_30);
  if (UVar4 != 0) {
    puVar5 = BasePrivate__New(0x20,true);
    pIVar2 = local_res20;
    if (puVar5 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)0x0;
    }
    else {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = &SmartSHChangeNotifyDeregister___vftable_;
      *(ULONG *)(puVar5 + 2) = UVar4;
      puVar5[3] = 0;
      local_res20 = (LPCITEMIDLIST)0x0;
      CoTaskMemFree((LPVOID)puVar5[3]);
      puVar5[3] = pIVar2;
    }
    if (puVar5 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(puVar5 + 1) = *(int *)(puVar5 + 1) + 1;
      UNLOCK();
    }
    local_38 = puVar5;
    ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__SetAt((CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
             *)&self->field_0x8,(ushort *)*param_3,
            (PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister *)&local_38);
    if (puVar5 != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)(puVar5 + 1);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)*puVar5)(puVar5,1);
      }
    }
  }
  CoTaskMemFree(local_res20);
  local_res20 = (LPCITEMIDLIST)0x0;
  ATL__CStringData__Release((CStringData *)(*param_3 + -0x18));
  return;
}

// ==========================================================================
// AcquisitionHelpers__AutoRegisterDeviceNotification__Unregister
// Address: 180023f10   Size: 39 bytes
// Mangled: ?Unregister@AutoRegisterDeviceNotification@AcquisitionHelpers@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl AcquisitionHelpers__AutoRegisterDeviceNotification__Unregister(void) __ptr64
    */

void __thiscall
AcquisitionHelpers__AutoRegisterDeviceNotification__Unregister(AutoRegisterDeviceNotification *self)

{
  if (*(HDEVNOTIFY *)self->pad_0x0 != (HDEVNOTIFY)0x0) {
    UnregisterDeviceNotification(*(HDEVNOTIFY *)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return;
}

