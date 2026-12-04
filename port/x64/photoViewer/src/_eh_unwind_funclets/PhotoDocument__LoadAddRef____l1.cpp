// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocument__LoadAddRef::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocument__LoadAddRef_dtor$0
// Address: 18008664a   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocument_LoadAddRef_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocument__LoadAddRef_catch$3
// Address: 18008665c   Size: 130 bytes
// ==========================================================================
undefined8
Gh_PhotoDocument_LoadAddRef_l1_catch_3(undefined8 param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  long lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x60);
  ATL__CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame__SetCount
            ((CAtlArray__PhotoDocumentFrame_ATL_CElementTraits_PhotoDocumentFrame *)
             (lVar1 + 0x120),0,param_3);
  *(byte *)(lVar1 + 0xa8) = *(byte *)(lVar1 + 0xa8) & 0xdf;
  *(undefined8 *)(lVar1 + 0x108) = 0;
  *(undefined8 *)(lVar1 + 0x110) = 0;
  lVar2 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  PhotoDocument__SetLoadStatus((PhotoDocument *)(lVar1 + -8),lVar2);
  lVar2 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar2;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

