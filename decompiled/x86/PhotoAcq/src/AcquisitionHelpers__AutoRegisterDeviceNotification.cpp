// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::AutoRegisterDeviceNotification
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::AutoRegisterDeviceNotification::~AutoRegisterDeviceNotification
// Address: 1001faea   Size: 30 bytes
// Mangled: ??1AutoRegisterDeviceNotification@AcquisitionHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   AcquisitionHelpers::AutoRegisterDeviceNotification::~AutoRegisterDeviceNotification(void) */

void __thiscall
AcquisitionHelpers::AutoRegisterDeviceNotification::~AutoRegisterDeviceNotification
          (AutoRegisterDeviceNotification *this)

{
  if (*(int *)this != 0) {
    UnregisterDeviceNotification(*(HDEVNOTIFY *)this);
    *(undefined4 *)this = 0;
  }
  ATL::
  CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
  ::
  ~CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
              *)(this + 4));
  return;
}

// ==========================================================================
// AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume
// Address: 1001fb0e   Size: 224 bytes
// Mangled: ?RegisterVolume@AutoRegisterDeviceNotification@AcquisitionHelpers@@QAEXPAUHWND__@@VString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume(struct
   HWND__ *,class Base::String) */

void __thiscall
AcquisitionHelpers::AutoRegisterDeviceNotification::RegisterVolume
          (AutoRegisterDeviceNotification *this,HWND param_1,ushort *param_3)

{
  undefined4 *puVar1;
  LPCITEMIDLIST pIVar2;
  int iVar3;
  ULONG UVar4;
  SHChangeNotifyEntry local_20;
  undefined4 *local_18;
  LPCITEMIDLIST local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_14[0] = (LPCITEMIDLIST)0x0;
  local_8 = 1;
  iVar3 = SHParseDisplayName(param_3,0,local_14,0,0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_20.pidl = local_14[0];
  local_20.fRecursive = 0;
  UVar4 = SHChangeNotifyRegister(param_1,0x8002,0x60,0x52d,1,&local_20);
  if (UVar4 != 0) {
    local_18 = BasePrivate::New(0x10,true);
    pIVar2 = local_14[0];
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      *local_18 = &SmartSHChangeNotifyDeregister::_vftable_;
      local_18[1] = 0;
      local_18[2] = UVar4;
      local_18[3] = 0;
      local_14[0] = (LPCITEMIDLIST)0x0;
      CoTaskMemFree((LPVOID)local_18[3]);
      local_18[3] = pIVar2;
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
    puVar1 = local_18;
    local_8 = CONCAT31(local_8._1_3_,2);
    ATL::
    CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
    ::SetAt((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
             *)(this + 4),param_3,
            (PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *)&local_18);
    if (puVar1 != (undefined4 *)0x0) {
      Base::RefCountBaseMultiThreaded::Release();
    }
  }
  CoTaskMemFree(local_14[0]);
  local_14[0] = (LPCITEMIDLIST)0x0;
  ATL::CStringData::Release((CStringData *)(param_3 + -8));
  return;
}

