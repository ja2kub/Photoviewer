// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionWizard::ShowSettings'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionWizard::ShowSettings'::__l1::dtor$0
// Address: 180091549   Size: 12 bytes
// ==========================================================================
void `AcquisitionWizard::ShowSettings'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `AcquisitionWizard::ShowSettings'::__l1::dtor$1
// Address: 18009155b   Size: 12 bytes
// ==========================================================================
void `AcquisitionWizard::ShowSettings'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `AcquisitionWizard::ShowSettings'::__l1::dtor$2
// Address: 18009156d   Size: 12 bytes
// ==========================================================================
void `AcquisitionWizard::ShowSettings'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `AcquisitionWizard::ShowSettings'::__l1::catch$10
// Address: 18009157f   Size: 68 bytes
// ==========================================================================
undefined8 `AcquisitionWizard::ShowSettings'::__l1::catch_10(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

