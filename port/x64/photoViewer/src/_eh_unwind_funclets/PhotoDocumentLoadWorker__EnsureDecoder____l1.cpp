// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentLoadWorker__EnsureDecoder::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__EnsureDecoder_dtor$1
// Address: 180085cc0   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocumentLoadWorker_EnsureDecoder_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__EnsureDecoder_catch$11
// Address: 180085ce0   Size: 131 bytes
// ==========================================================================
void Gh_PhotoDocumentLoadWorker_EnsureDecoder_l1_catch_11(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  BOOL BVar2;
  long lVar3;
  
  lVar1 = *(longlong *)(param_2 + 0x70);
  *(longlong *)(param_2 + 0x30) = lVar1 + 0x118;
  *(undefined1 *)(param_2 + 0x38) = 0;
  ATL__CCritSecLock__Lock((CCritSecLock *)(param_2 + 0x30));
  if (*(longlong *)(lVar1 + 0x140) != 0) {
    BVar2 = IsWindow(*(HWND *)(lVar1 + 0x140));
    if (BVar2 != 0) {
      lVar3 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
      PostMessageW(*(HWND *)(lVar1 + 0x140),0x404,(longlong)lVar3,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

