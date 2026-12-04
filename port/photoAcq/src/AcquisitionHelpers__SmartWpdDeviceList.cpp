// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartWpdDeviceList
#include "../compat.h"

// ==========================================================================
// SmartWpdDeviceList
// Address: 1001f9de   Size: 81 bytes
// Mangled: ??0SmartWpdDeviceList@AcquisitionHelpers@@QAE@K@Z
// ==========================================================================
/* public: __thiscall AcquisitionHelpers_SmartWpdDeviceList_SmartWpdDeviceList(unsigned long) */

SmartWpdDeviceList * __thiscall__AcquisitionHelpers_SmartWpdDeviceList_SmartWpdDeviceList(SmartWpdDeviceList *self,ulong param_1)

{
  HLOCAL pvVar1;
  long lVar2;
  
  *(undefined4 *)self = 0;
  *(undefined4 *)(self + 4) = 0;
  if ((int)((ulonglong)param_1 * 4 >> 0x20) == 0) {
    pvVar1 = LocalAlloc(0x40,(SIZE_T)((ulonglong)param_1 * 4));
    *(HLOCAL *)(self + 4) = pvVar1;
    if (pvVar1 != (HLOCAL)0x0) {
      *(ulong *)self = param_1;
      return self;
    }
    lVar2 = -0x7ff8fff2;
  }
  else {
    lVar2 = -0x7ff8fdea;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// AcquisitionHelpers__SmartWpdDeviceList__dtor_SmartWpdDeviceList
// Address: 1001fa35   Size: 66 bytes
// Mangled: ??1SmartWpdDeviceList@AcquisitionHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall AcquisitionHelpers__SmartWpdDeviceList__dtor_SmartWpdDeviceList(void) */

void __thiscall__AcquisitionHelpers__SmartWpdDeviceList__dtor_SmartWpdDeviceList(SmartWpdDeviceList *self)

{
  uint uVar1;
  
  if (*(int *)(self + 4) != 0) {
    uVar1 = 0;
    if (*(int *)self != 0) {
      do {
        if (*(int *)(*(int *)(self + 4) + uVar1 * 4) != 0) {
          CoTaskMemFree(*(LPVOID *)(*(int *)(self + 4) + uVar1 * 4));
          *(undefined4 *)(*(int *)(self + 4) + uVar1 * 4) = 0;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)self);
    }
    LocalFree(*(HLOCAL *)(self + 4));
    *(undefined4 *)(self + 4) = 0;
  }
  *(undefined4 *)self = 0;
  return;
}

