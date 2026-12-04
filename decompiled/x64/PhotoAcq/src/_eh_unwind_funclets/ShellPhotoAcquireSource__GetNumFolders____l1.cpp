// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhotoAcquireSource::GetNumFolders'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhotoAcquireSource::GetNumFolders'::__l1::dtor$1
// Address: 180095626   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::GetNumFolders'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::GetNumFolders'::__l1::catch$13
// Address: 180095638   Size: 55 bytes
// ==========================================================================
undefined8
`ShellPhotoAcquireSource::GetNumFolders'::__l1::catch_13(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(param_2 + 0x48);
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

