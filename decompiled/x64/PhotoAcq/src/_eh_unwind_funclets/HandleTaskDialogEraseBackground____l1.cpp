// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`HandleTaskDialogEraseBackground'::::l1
#include "../../types.h"

// ==========================================================================
// `HandleTaskDialogEraseBackground'::__l1::dtor$0
// Address: 180097387   Size: 12 bytes
// ==========================================================================
void `HandleTaskDialogEraseBackground'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `HandleTaskDialogEraseBackground'::__l1::catch$2
// Address: 180097399   Size: 53 bytes
// ==========================================================================
undefined8 `HandleTaskDialogEraseBackground'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  **(undefined4 **)(param_2 + 0x28) = 0;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

