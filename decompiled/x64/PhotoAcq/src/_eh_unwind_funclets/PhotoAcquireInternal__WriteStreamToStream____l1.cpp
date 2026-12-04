// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::WriteStreamToStream'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::WriteStreamToStream'::__l1::dtor$0
// Address: 1800936ff   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::WriteStreamToStream'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>::
  ~PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>
            ((PtrArray<MiscUtil::DiscreteEventClusterer::ItemData> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::WriteStreamToStream'::__l1::catch$2
// Address: 180093711   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoAcquireInternal::WriteStreamToStream'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

