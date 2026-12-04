// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`InvokePhotoViewerVerb'::::l1
#include "../../types.h"

// ==========================================================================
// `InvokePhotoViewerVerb'::__l1::catch$11
// Address: 1800897ba   Size: 84 bytes
// ==========================================================================
undefined8 `InvokePhotoViewerVerb'::__l1::catch_11(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

