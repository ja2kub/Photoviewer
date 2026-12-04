// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::MergeAndAddTags'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::MergeAndAddTags'::__l1::dtor$0
// Address: 180093396   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::MergeAndAddTags'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
  ~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::MergeAndAddTags'::__l1::dtor$4
// Address: 1800933a8   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::MergeAndAddTags'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(param_2 + 0xe8));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::MergeAndAddTags'::__l1::catch$18
// Address: 1800933ba   Size: 74 bytes
// ==========================================================================
undefined8
`PhotoAcquireInternal::MergeAndAddTags'::__l1::catch_18(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x88));
  *(long *)(param_2 + 0xe0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x88));
  return 0;
}

