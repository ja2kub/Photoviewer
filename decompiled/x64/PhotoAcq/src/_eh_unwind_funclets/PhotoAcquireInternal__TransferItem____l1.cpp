// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::TransferItem'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::TransferItem'::__l1::dtor$3
// Address: 1800935c5   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::TransferItem'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0xe8));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::TransferItem'::__l1::dtor$4
// Address: 1800935d7   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::TransferItem'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::
  ~CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::TransferItem'::__l1::dtor$7
// Address: 1800935e9   Size: 14 bytes
// ==========================================================================
void `PhotoAcquireInternal::TransferItem'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800935f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 200));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::TransferItem'::__l1::dtor$11
// Address: 180093602   Size: 14 bytes
// ==========================================================================
void `PhotoAcquireInternal::TransferItem'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180093609. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xd8));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::TransferItem'::__l1::catch$39
// Address: 18009361b   Size: 71 bytes
// ==========================================================================
undefined8 `PhotoAcquireInternal::TransferItem'::__l1::catch_39(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 200));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 200));
  return 0;
}

// ==========================================================================
// `PhotoAcquireInternal::TransferItem'::__l1::catch$40
// Address: 180093669   Size: 71 bytes
// ==========================================================================
undefined8 `PhotoAcquireInternal::TransferItem'::__l1::catch_40(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0xd8));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0xd8));
  return 0;
}

