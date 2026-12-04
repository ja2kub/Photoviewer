// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhotoAcquireSource::FoundItem'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhotoAcquireSource::FoundItem'::__l1::dtor$0
// Address: 1800954d5   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::FoundItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  EnumeratedCameraItem::~EnumeratedCameraItem((EnumeratedCameraItem *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireSource::FoundItem'::__l1::dtor$3
// Address: 1800954e7   Size: 16 bytes
// ==========================================================================
void `ShellPhotoAcquireSource::FoundItem'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0x40));
  return;
}

