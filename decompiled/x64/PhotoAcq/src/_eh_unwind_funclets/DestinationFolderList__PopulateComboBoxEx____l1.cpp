// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DestinationFolderList::PopulateComboBoxEx'::::l1
#include "../../types.h"

// ==========================================================================
// `DestinationFolderList::PopulateComboBoxEx'::__l1::dtor$1
// Address: 1800939c2   Size: 12 bytes
// ==========================================================================
void `DestinationFolderList::PopulateComboBoxEx'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::
  ~AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>
            ((AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser> *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `DestinationFolderList::PopulateComboBoxEx'::__l1::catch$3
// Address: 1800939d4   Size: 68 bytes
// ==========================================================================
undefined8
`DestinationFolderList::PopulateComboBoxEx'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0xd0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

