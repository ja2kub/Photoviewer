// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallConstructors'::__l1::catch$3
// Address: 1800882b4   Size: 63 bytes
// ==========================================================================
void `ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::CallConstructors'
     ::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  PhotoDocumentFrame *this;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (PhotoDocumentFrame *)(lVar1 * 0x50 + *(longlong *)(param_2 + 0x30));
    do {
      this = this + -1;
      PhotoDocumentFrame::~PhotoDocumentFrame(this);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

