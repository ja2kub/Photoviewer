// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SmartWpdDeviceList
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SmartWpdDeviceList::SmartWpdDeviceList
// Address: 180011ea8   Size: 118 bytes
// Mangled: ??0SmartWpdDeviceList@AcquisitionHelpers@@QEAA@K@Z
// ==========================================================================
/* public: __cdecl AcquisitionHelpers::SmartWpdDeviceList::SmartWpdDeviceList(unsigned long) __ptr64
    */

SmartWpdDeviceList * __thiscall
AcquisitionHelpers::SmartWpdDeviceList::SmartWpdDeviceList(SmartWpdDeviceList *this,ulong param_1)

{
  long lVar1;
  HLOCAL pvVar2;
  __uint64 local_res8;
  
  *(undefined4 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  local_res8 = 0;
  lVar1 = ULongLongMult((ulonglong)param_1,8,&local_res8);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  pvVar2 = LocalAlloc(0x40,local_res8);
  this->field_0x8 = pvVar2;
  if (pvVar2 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  *(ulong *)this->pad_0x0 = param_1;
  return this;
}

// ==========================================================================
// AcquisitionHelpers::SmartWpdDeviceList::~SmartWpdDeviceList
// Address: 1800124d4   Size: 111 bytes
// Mangled: ??1SmartWpdDeviceList@AcquisitionHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl AcquisitionHelpers::SmartWpdDeviceList::~SmartWpdDeviceList(void) __ptr64 */

void __thiscall
AcquisitionHelpers::SmartWpdDeviceList::~SmartWpdDeviceList(SmartWpdDeviceList *this)

{
  LPVOID pv;
  uint uVar1;
  ulonglong uVar2;
  
  if (this->field_0x8 != 0) {
    uVar2 = 0;
    if (*(int *)this->pad_0x0 != 0) {
      do {
        pv = *(LPVOID *)(this->field_0x8 + uVar2 * 8);
        if (pv != (LPVOID)0x0) {
          CoTaskMemFree(pv);
          *(undefined8 *)(this->field_0x8 + uVar2 * 8) = 0;
        }
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)this->pad_0x0);
    }
    LocalFree((HLOCAL)this->field_0x8);
    this->field_0x8 = 0;
  }
  *(undefined4 *)this->pad_0x0 = 0;
  return;
}

