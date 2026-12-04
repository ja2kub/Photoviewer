// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`WpdAttachmentItem::GetStream'::::l1
#include "../../types.h"

// ==========================================================================
// `WpdAttachmentItem::GetStream'::__l1::dtor$0
// Address: 180095f09   Size: 12 bytes
// ==========================================================================
void `WpdAttachmentItem::GetStream'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// `WpdAttachmentItem::GetStream'::__l1::catch$14
// Address: 180095f1b   Size: 68 bytes
// ==========================================================================
undefined8 `WpdAttachmentItem::GetStream'::__l1::catch_14(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0xb8) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

