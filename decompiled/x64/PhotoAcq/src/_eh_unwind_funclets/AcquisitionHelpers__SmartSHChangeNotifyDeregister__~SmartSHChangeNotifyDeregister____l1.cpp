// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister'::__l1::dtor$0
// Address: 180091c90   Size: 12 bytes
// ==========================================================================
void `AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister'::__l1::
     dtor_0(undefined8 param_1,longlong param_2)

{
  Base::RefCountBaseMultiThreaded::~RefCountBaseMultiThreaded
            (*(RefCountBaseMultiThreaded **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister'::__l1::dtor$1
// Address: 180091ca2   Size: 16 bytes
// ==========================================================================
void `AcquisitionHelpers::SmartSHChangeNotifyDeregister::~SmartSHChangeNotifyDeregister'::__l1::
     dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}

