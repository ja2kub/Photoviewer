// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIBase::FadeAnimateContext::GetBlended'::::l1
#include "../../types.h"

// ==========================================================================
// `UIBase::FadeAnimateContext::GetBlended'::__l1::catch$1
// Address: 1800863f6   Size: 39 bytes
// ==========================================================================
undefined8
`UIBase::FadeAnimateContext::GetBlended'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  UIBase::FadeAnimateContext::Free(*(FadeAnimateContext **)(param_2 + 0x70));
  return 0;
}

