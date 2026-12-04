// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__CallConstructors::__l1__catch$3
// Address: 1800882b4   Size: 63 bytes
// ==========================================================================
void Gh_hf6705e29____l1__catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  PhotoDocumentFrame *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (PhotoDocumentFrame *)(lVar1 * 0x50 + *(longlong *)(param_2 + 0x30));
    do {
      self = self + -1;
      PhotoDocumentFrame__dtor_PhotoDocumentFrame(self);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

