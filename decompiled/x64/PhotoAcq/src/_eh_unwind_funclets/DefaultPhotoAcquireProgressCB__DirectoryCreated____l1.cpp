// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DefaultPhotoAcquireProgressCB::DirectoryCreated'::::l1
#include "../../types.h"

// ==========================================================================
// `DefaultPhotoAcquireProgressCB::DirectoryCreated'::__l1::catch$4
// Address: 180091bbb   Size: 65 bytes
// ==========================================================================
undefined8
`DefaultPhotoAcquireProgressCB::DirectoryCreated'::__l1::catch_4
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

