// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::DisplayPostAcquisitionShellFolder'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::DisplayPostAcquisitionShellFolder'::__l1::dtor$0
// Address: 1800930f0   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::DisplayPostAcquisitionShellFolder'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
  ::
  ~CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
            ((CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
              *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::DisplayPostAcquisitionShellFolder'::__l1::dtor$1
// Address: 180093102   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::DisplayPostAcquisitionShellFolder'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(param_2 + 0xf0));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::DisplayPostAcquisitionShellFolder'::__l1::catch$12
// Address: 180093114   Size: 68 bytes
// ==========================================================================
undefined8
`PhotoAcquireInternal::DisplayPostAcquisitionShellFolder'::__l1::catch_12
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0xe8) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

