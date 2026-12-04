// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageCache::CopyFrom'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageCache::CopyFrom'::__l1::dtor$0
// Address: 18017d78a   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::ImageCache::CopyFrom'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018017d791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ImagingEngine::ImageCache::CopyFrom'::__l1::catch$1
// Address: 18017d7a3   Size: 127 bytes
// ==========================================================================
undefined8 `ImagingEngine::ImageCache::CopyFrom'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  bool bVar2;
  long lVar3;
  
  lVar3 = Base::Exception::operator_long((Exception *)(param_2 + 0x58));
  if ((lVar3 == -0x79eafffc) && (*(char *)(param_2 + 0x20) != '\0')) {
    uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x14);
    *(undefined8 *)(param_2 + 0x90) = *(undefined8 *)(*(longlong *)(param_2 + 0x40) + 0xc);
    *(undefined8 *)(param_2 + 0x98) = uVar1;
    bVar2 = ImagingEngine::RectT<ImagingEngine::IntegerTypes>::operator==
                      ((RectT<ImagingEngine::IntegerTypes> *)(param_2 + 0x30),
                       (tagRECT *)(param_2 + 0x90));
    if (bVar2) {
      *(undefined1 *)(param_2 + 0x20) = 0;
      Base::Exception::~Exception((Exception *)(param_2 + 0x58));
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

