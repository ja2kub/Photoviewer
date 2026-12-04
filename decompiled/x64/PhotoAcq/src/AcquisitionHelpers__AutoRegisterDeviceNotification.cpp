// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::AutoRegisterDeviceNotification
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::AutoRegisterDeviceNotification::~AutoRegisterDeviceNotification
// Address: 1800121e0   Size: 28 bytes
// Mangled: ??1AutoRegisterDeviceNotification@AcquisitionHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl
   AcquisitionHelpers::AutoRegisterDeviceNotification::~AutoRegisterDeviceNotification(void) __ptr64
    */

void __thiscall
AcquisitionHelpers::AutoRegisterDeviceNotification::~AutoRegisterDeviceNotification
          (AutoRegisterDeviceNotification *this)

{
  Unregister(this);
  ATL::
  CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
  ::RemoveAll((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
               *)&this->field_0x8);
  return;
}

// ==========================================================================
// AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume
// Address: 180023720   Size: 355 bytes
// Mangled: ?RegisterVolume@AutoRegisterDeviceNotification@AcquisitionHelpers@@QEAAXPEAUHWND__@@VString@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume(struct
   HWND__ * __ptr64,class Base::String) __ptr64 */

void __thiscall
AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume
          (AutoRegisterDeviceNotification *this,HWND param_1,longlong *param_3)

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
    Base::Throw(iVar3);
  }
  local_30[0].pidl = local_res20;
  local_30[0].fRecursive = 0;
  UVar4 = SHChangeNotifyRegister(param_1,0x8002,0x60,0x52d,1,local_30);
  if (UVar4 != 0) {
    puVar5 = BasePrivate::New(0x20,true);
    pIVar2 = local_res20;
    if (puVar5 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)0x0;
    }
    else {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = &SmartSHChangeNotifyDeregister::_vftable_;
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
    ATL::
    CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
    ::SetAt((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
             *)&this->field_0x8,(ushort *)*param_3,
            (PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *)&local_38);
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
  ATL::CStringData::Release((CStringData *)(*param_3 + -0x18));
  return;
}

// ==========================================================================
// AcquisitionHelpers::AutoRegisterDeviceNotification::Unregister
// Address: 180023f10   Size: 39 bytes
// Mangled: ?Unregister@AutoRegisterDeviceNotification@AcquisitionHelpers@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl AcquisitionHelpers::AutoRegisterDeviceNotification::Unregister(void) __ptr64
    */

void __thiscall
AcquisitionHelpers::AutoRegisterDeviceNotification::Unregister(AutoRegisterDeviceNotification *this)

{
  if (*(HDEVNOTIFY *)this->pad_0x0 != (HDEVNOTIFY)0x0) {
    UnregisterDeviceNotification(*(HDEVNOTIFY *)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  return;
}

