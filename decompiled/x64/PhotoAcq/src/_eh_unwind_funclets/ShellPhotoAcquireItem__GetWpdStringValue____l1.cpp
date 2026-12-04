// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhotoAcquireItem::GetWpdStringValue'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhotoAcquireItem::GetWpdStringValue'::__l1::dtor$4
// Address: 180095359   Size: 12 bytes
// ==========================================================================
void `ShellPhotoAcquireItem::GetWpdStringValue'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `ShellPhotoAcquireItem::GetWpdStringValue'::__l1::catch$20
// Address: 18009536b   Size: 68 bytes
// ==========================================================================
undefined8
`ShellPhotoAcquireItem::GetWpdStringValue'::__l1::catch_20(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

