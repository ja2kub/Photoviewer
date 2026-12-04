// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__dtor_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
// Address: 100304d9   Size: 21 bytes
// Mangled: ??1?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrRef<class
   SmartSHChangeNotifyDeregister>dtor_PtrRef<class
   SmartSHChangeNotifyDeregister>(void) */

void __thiscall__Base__PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__dtor_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister(PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister *self)

{
  if (*(int *)self != 0) {
    RefCountBaseMultiThreaded__Release();
    *(undefined4 *)self = 0;
  }
  return;
}

