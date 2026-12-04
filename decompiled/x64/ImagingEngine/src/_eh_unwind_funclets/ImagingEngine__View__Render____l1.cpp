// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::View::Render'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::View::Render'::__l1::dtor$0
// Address: 18017ae15   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::View::Render'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ImagingEngine::View::Render'::__l1::catch$3
// Address: 18017ae27   Size: 153 bytes
// ==========================================================================
undefined8 `ImagingEngine::View::Render'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  if (lVar2 == -0x79eafffc) {
    Base::Exception::~Exception((Exception *)(param_2 + 0x48));
    uVar3 = 0;
  }
  else {
    lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
    if (lVar2 != -0x79eafffb) {
                    /* WARNING: Subroutine does not return */
      _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
    }
    lVar1 = *(longlong *)(param_2 + 0x90);
    *(undefined1 *)(lVar1 + 0x165) = 1;
    *(undefined1 *)(lVar1 + 0x14c) = 1;
    Base::Exception::~Exception((Exception *)(param_2 + 0x48));
    uVar3 = 1;
  }
  return uVar3;
}

