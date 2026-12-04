// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocument::LoadAddRef'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocument::LoadAddRef'::__l1::dtor$0
// Address: 18008664a   Size: 12 bytes
// ==========================================================================
void `PhotoDocument::LoadAddRef'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PhotoDocument::LoadAddRef'::__l1::catch$3
// Address: 18008665c   Size: 130 bytes
// ==========================================================================
undefined8
`PhotoDocument::LoadAddRef'::__l1::catch_3(undefined8 param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  long lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x60);
  ATL::CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_>::SetCount
            ((CAtlArray<PhotoDocumentFrame,ATL::CElementTraits<PhotoDocumentFrame>_> *)
             (lVar1 + 0x120),0,param_3);
  *(byte *)(lVar1 + 0xa8) = *(byte *)(lVar1 + 0xa8) & 0xdf;
  *(undefined8 *)(lVar1 + 0x108) = 0;
  *(undefined8 *)(lVar1 + 0x110) = 0;
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  PhotoDocument::SetLoadStatus((PhotoDocument *)(lVar1 + -8),lVar2);
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar2;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

