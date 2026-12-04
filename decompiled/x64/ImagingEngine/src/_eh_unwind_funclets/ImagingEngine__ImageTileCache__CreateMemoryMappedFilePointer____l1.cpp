// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageTileCache::CreateMemoryMappedFilePointer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageTileCache::CreateMemoryMappedFilePointer'::__l1::catch$1
// Address: 18017c2aa   Size: 98 bytes
// ==========================================================================
undefined8
`ImagingEngine::ImageTileCache::CreateMemoryMappedFilePointer'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  if (lVar1 == -0x79eafceb) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  if (*(longlong *)(*(longlong *)(param_2 + 0x60) + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

