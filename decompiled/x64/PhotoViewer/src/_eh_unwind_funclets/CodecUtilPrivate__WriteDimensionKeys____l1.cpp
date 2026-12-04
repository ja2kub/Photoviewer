// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`CodecUtilPrivate::WriteDimensionKeys'::::l1
#include "../../types.h"

// ==========================================================================
// `CodecUtilPrivate::WriteDimensionKeys'::__l1::dtor$4
// Address: 18008993c   Size: 14 bytes
// ==========================================================================
void `CodecUtilPrivate::WriteDimensionKeys'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180089943. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `CodecUtilPrivate::WriteDimensionKeys'::__l1::catch$17
// Address: 180089955   Size: 54 bytes
// ==========================================================================
void `CodecUtilPrivate::WriteDimensionKeys'::__l1::catch_17(undefined8 param_1,longlong param_2)

{
  PropVariantClear((PROPVARIANT *)(param_2 + 0x38));
  PropVariantClear((PROPVARIANT *)(param_2 + 0x50));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

