// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::CPair
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::CPair::~CPair
// Address: 10030a5a   Size: 32 bytes
// Mangled: ??1CPair@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CPair::~CPair(void) */

void __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::CPair::~CPair(CPair *this)

{
  if (*(int *)(this + 4) != 0) {
    Base::RefCountBaseMultiThreaded::Release();
    *(undefined4 *)(this + 4) = 0;
  }
  CStringData::Release((CStringData *)(*(int *)this + -0x10));
  return;
}

