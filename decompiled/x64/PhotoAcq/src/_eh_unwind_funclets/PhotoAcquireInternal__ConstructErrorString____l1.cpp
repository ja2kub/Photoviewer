// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::ConstructErrorString'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::ConstructErrorString'::__l1::dtor$1
// Address: 180093027   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::ConstructErrorString'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrHeap<unsigned_short,ATL::CLocalAllocator>::~PtrHeap<unsigned_short,ATL::CLocalAllocator>
            ((PtrHeap<unsigned_short,ATL::CLocalAllocator> *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::ConstructErrorString'::__l1::catch$11
// Address: 180093039   Size: 68 bytes
// ==========================================================================
undefined8
`PhotoAcquireInternal::ConstructErrorString'::__l1::catch_11(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x90) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

