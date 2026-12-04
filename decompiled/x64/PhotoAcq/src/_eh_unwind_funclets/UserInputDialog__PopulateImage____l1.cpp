// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UserInputDialog::PopulateImage'::::l1
#include "../../types.h"

// ==========================================================================
// `UserInputDialog::PopulateImage'::__l1::dtor$0
// Address: 180095dd3   Size: 12 bytes
// ==========================================================================
void `UserInputDialog::PopulateImage'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `UserInputDialog::PopulateImage'::__l1::catch$2
// Address: 180095de5   Size: 65 bytes
// ==========================================================================
undefined8 `UserInputDialog::PopulateImage'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x68) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

