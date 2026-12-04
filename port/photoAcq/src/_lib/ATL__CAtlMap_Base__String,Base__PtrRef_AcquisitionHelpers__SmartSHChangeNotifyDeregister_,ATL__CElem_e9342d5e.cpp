// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CPair
#include "../../compat.h"

// ==========================================================================
// CPair__dtor_CPair
// Address: 10030a5a   Size: 32 bytes
// Mangled: ??1CPair@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<class String,class Base__PtrRef<class
   SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >CPair__dtor_CPair(void) */

void __thiscall__ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__CPair__dtor_CPair(CPair *self)

{
  if (*(int *)(self + 4) != 0) {
    Base_RefCountBaseMultiThreaded_Release();
    *(undefined4 *)(self + 4) = 0;
  }
  CStringData__Release((CStringData *)(*(int *)self + -0x10));
  return;
}

