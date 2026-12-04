// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers__SmartWpdDeviceList
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers__SmartWpdDeviceList__SmartWpdDeviceList
// Address: 180011ea8   Size: 118 bytes
// Mangled: ??0SmartWpdDeviceList@AcquisitionHelpers@@QEAA@K@Z
// ==========================================================================
/* public: __cdecl AcquisitionHelpers__SmartWpdDeviceList__SmartWpdDeviceList(unsigned long) __ptr64
    */

SmartWpdDeviceList * __thiscall
AcquisitionHelpers__SmartWpdDeviceList__SmartWpdDeviceList(SmartWpdDeviceList *self,ulong param_1)

{
  long lVar1;
  HLOCAL pvVar2;
  __uint64 local_res8;
  
  *(undefined4 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  local_res8 = 0;
  lVar1 = ULongLongMult((ulonglong)param_1,8,&local_res8);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  pvVar2 = LocalAlloc(0x40,local_res8);
  self->field_0x8 = pvVar2;
  if (pvVar2 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  *(ulong *)self->pad_0x0 = param_1;
  return self;
}

// ==========================================================================
// AcquisitionHelpers__SmartWpdDeviceList__dtor_SmartWpdDeviceList
// Address: 1800124d4   Size: 111 bytes
// Mangled: ??1SmartWpdDeviceList@AcquisitionHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl AcquisitionHelpers__SmartWpdDeviceList__dtor_SmartWpdDeviceList(void) __ptr64 */

void __thiscall
AcquisitionHelpers__SmartWpdDeviceList__dtor_SmartWpdDeviceList(SmartWpdDeviceList *self)

{
  LPVOID pv;
  uint uVar1;
  ulonglong uVar2;
  
  if (self->field_0x8 != 0) {
    uVar2 = 0;
    if (*(int *)self->pad_0x0 != 0) {
      do {
        pv = *(LPVOID *)(self->field_0x8 + uVar2 * 8);
        if (pv != (LPVOID)0x0) {
          CoTaskMemFree(pv);
          *(undefined8 *)(self->field_0x8 + uVar2 * 8) = 0;
        }
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)self->pad_0x0);
    }
    LocalFree((HLOCAL)self->field_0x8);
    self->field_0x8 = 0;
  }
  *(undefined4 *)self->pad_0x0 = 0;
  return;
}

