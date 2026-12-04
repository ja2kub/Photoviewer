// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallConstructors'::__l1::catch$4
// Address: 180086e9d   Size: 59 bytes
// ==========================================================================
void `ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::CallConstructors'::__l1::catch_4
               (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ResourceStringFormat *this;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (ResourceStringFormat *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      this = this + -8;
      Base::ResourceStringFormat::~ResourceStringFormat(this);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

