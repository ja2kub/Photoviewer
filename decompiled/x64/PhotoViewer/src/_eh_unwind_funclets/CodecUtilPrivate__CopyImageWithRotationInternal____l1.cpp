// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`CodecUtilPrivate::CopyImageWithRotationInternal'::::l1
#include "../../types.h"

// ==========================================================================
// `CodecUtilPrivate::CopyImageWithRotationInternal'::__l1::catch$16
// Address: 1800898c7   Size: 65 bytes
// ==========================================================================
undefined8
`CodecUtilPrivate::CopyImageWithRotationInternal'::__l1::catch_16
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x58));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return 0;
}

