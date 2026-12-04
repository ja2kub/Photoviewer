// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageCache::SetBufferLocation'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageCache::SetBufferLocation'::__l1::catch$1
// Address: 18017d82a   Size: 79 bytes
// ==========================================================================
undefined8
`ImagingEngine::ImageCache::SetBufferLocation'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
            ((PtrRef<ImagingEngine::VideoImageWriter> *)(lVar1 + 0x20));
  if (*(longlong *)(lVar1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

