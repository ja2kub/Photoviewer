// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageCache__CopyFrom::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageCache__CopyFrom_catch$1
// Address: 18017d7a3   Size: 127 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_ImageCache_CopyFrom_l1_catch_1(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  bool bVar2;
  long lVar3;
  
  lVar3 = Base__Exception__operator_long((Exception *)(param_2 + 0x58));
  if ((lVar3 == -0x79eafffc) && (*(char *)(param_2 + 0x20) != '\0')) {
    uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x14);
    *(undefined8 *)(param_2 + 0x90) = *(undefined8 *)(*(longlong *)(param_2 + 0x40) + 0xc);
    *(undefined8 *)(param_2 + 0x98) = uVar1;
    bVar2 = ImagingEngine__RectT__ImagingEngine_IntegerTypes__operator_eq
                      ((RectT__ImagingEngine_IntegerTypes *)(param_2 + 0x30),
                       (tagRECT *)(param_2 + 0x90));
    if (bVar2) {
      *(undefined1 *)(param_2 + 0x20) = 0;
      Base__Exception__dtor_Exception((Exception *)(param_2 + 0x58));
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

