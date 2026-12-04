// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>::~PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>
// Address: 180012170   Size: 56 bytes
// Mangled: ??1?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>::~PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>(void) __ptr64 */

void __thiscall
Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>::
~PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>
          (PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *this)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)this;
  if (puVar3 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(puVar3 + 1);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)*puVar3)(puVar3,1);
    }
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>::operator=
// Address: 1800125ec   Size: 78 bytes
// Mangled: ??4?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister> & __ptr64
   __cdecl Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>::operator=(class
   Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister> const & __ptr64) __ptr64 */

PtrRef<class_AcquisitionHelpers::SmartSHChangeNotifyDeregister> * __thiscall
Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>::operator=
          (PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *this,
          PtrRef<class_AcquisitionHelpers::SmartSHChangeNotifyDeregister> *param_1)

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
  puVar4 = *(undefined8 **)this;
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
  *(longlong *)this = lVar3;
  return (PtrRef<class_AcquisitionHelpers::SmartSHChangeNotifyDeregister> *)this;
}

