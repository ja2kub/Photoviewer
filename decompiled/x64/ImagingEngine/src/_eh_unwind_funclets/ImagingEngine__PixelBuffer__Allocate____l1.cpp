// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::PixelBuffer::Allocate'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::PixelBuffer::Allocate'::__l1::catch$1
// Address: 18017d8f5   Size: 106 bytes
// ==========================================================================
undefined8
`ImagingEngine::PixelBuffer::Allocate'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  if (lVar2 != -0x79eafffb) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  bVar1 = ImagingEngine::MemoryManager::ReleaseUnlockedBlock
                    (*(MemoryManager **)(*(longlong *)(param_2 + 0x40) + 0x18));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

