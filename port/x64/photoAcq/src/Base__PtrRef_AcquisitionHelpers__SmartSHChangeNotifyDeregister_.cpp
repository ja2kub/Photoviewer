// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>::~PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>
// Address: 180012170   Size: 56 bytes
// Mangled: ??1?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>::~PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>(void) __ptr64 */

void __thiscall
Base__PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister__dtor_PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister
          (PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister *self)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)self;
  if (puVar3 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(puVar3 + 1);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)*puVar3)(puVar3,1);
    }
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>::operator_assign
// Address: 1800125ec   Size: 78 bytes
// Mangled: ??4?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base__PtrRef__classAcquisitionHelpers_SmartSHChangeNotifyDeregister & __ptr64
   __cdecl Base__PtrRef__classAcquisitionHelpers_SmartSHChangeNotifyDeregister__operator_assign(class
   Base__PtrRef__classAcquisitionHelpers_SmartSHChangeNotifyDeregister const & __ptr64) __ptr64 */

PtrRef__class_AcquisitionHelpers_SmartSHChangeNotifyDeregister * __thiscall
Base__PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister__operator_assign
          (PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister *self,
          PtrRef__class_AcquisitionHelpers_SmartSHChangeNotifyDeregister *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  lVar3 = *(longlong *)param_1;
  if (lVar3 != 0) {
    LOCK();
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    UNLOCK();
  }
  puVar4 = *(undefined8 **)self;
  if (puVar4 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(puVar4 + 1);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)*puVar4)();
    }
  }
  *(longlong *)self = lVar3;
  return (PtrRef__class_AcquisitionHelpers_SmartSHChangeNotifyDeregister *)self;
}

