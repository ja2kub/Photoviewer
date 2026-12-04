// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SmartWpdDeviceList
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SmartWpdDeviceList::SmartWpdDeviceList
// Address: 1001f9de   Size: 81 bytes
// Mangled: ??0SmartWpdDeviceList@AcquisitionHelpers@@QAE@K@Z
// ==========================================================================
/* public: __thiscall AcquisitionHelpers::SmartWpdDeviceList::SmartWpdDeviceList(unsigned long) */

SmartWpdDeviceList * __thiscall
AcquisitionHelpers::SmartWpdDeviceList::SmartWpdDeviceList(SmartWpdDeviceList *this,ulong param_1)

{
  HLOCAL pvVar1;
  long lVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  if ((int)((ulonglong)param_1 * 4 >> 0x20) == 0) {
    pvVar1 = LocalAlloc(0x40,(SIZE_T)((ulonglong)param_1 * 4));
    *(HLOCAL *)(this + 4) = pvVar1;
    if (pvVar1 != (HLOCAL)0x0) {
      *(ulong *)this = param_1;
      return this;
    }
    lVar2 = -0x7ff8fff2;
  }
  else {
    lVar2 = -0x7ff8fdea;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// AcquisitionHelpers::SmartWpdDeviceList::~SmartWpdDeviceList
// Address: 1001fa35   Size: 66 bytes
// Mangled: ??1SmartWpdDeviceList@AcquisitionHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall AcquisitionHelpers::SmartWpdDeviceList::~SmartWpdDeviceList(void) */

void __thiscall
AcquisitionHelpers::SmartWpdDeviceList::~SmartWpdDeviceList(SmartWpdDeviceList *this)

{
  uint uVar1;
  
  if (*(int *)(this + 4) != 0) {
    uVar1 = 0;
    if (*(int *)this != 0) {
      do {
        if (*(int *)(*(int *)(this + 4) + uVar1 * 4) != 0) {
          CoTaskMemFree(*(LPVOID *)(*(int *)(this + 4) + uVar1 * 4));
          *(undefined4 *)(*(int *)(this + 4) + uVar1 * 4) = 0;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)this);
    }
    LocalFree(*(HLOCAL *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)this = 0;
  return;
}

