// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>::~PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>
// Address: 100304d9   Size: 21 bytes
// Mangled: ??1?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>::~PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>(void) */

void __thiscall
Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>::
~PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>
          (PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *this)

{
  if (*(int *)this != 0) {
    RefCountBaseMultiThreaded::Release();
    *(undefined4 *)this = 0;
  }
  return;
}

