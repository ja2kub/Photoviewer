// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhotoAcquireSource::HandleFoundItem'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor$0
// Address: 180095676   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0xf0));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor$2
// Address: 180095688   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor$4
// Address: 18009569a   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor$6
// Address: 1800956ac   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x158));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor$10
// Address: 1800956be   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x140));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor$14
// Address: 1800956d0   Size: 14 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::HandleFoundItem'::__l1::dtor_14(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800956d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xe0));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::HandleFoundItem'::__l1::catch$32
// Address: 1800956e9   Size: 74 bytes
// ==========================================================================
undefined8
`ShellPhotoAcquireSource::HandleFoundItem'::__l1::catch_32(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0xe0));
  *(long *)(param_2 + 0x140) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0xe0));
  return 0;
}

