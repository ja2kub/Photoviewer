// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIBase__FadeAnimateContext__GetBlended::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIBase__FadeAnimateContext__GetBlended_catch$1
// Address: 1800863f6   Size: 39 bytes
// ==========================================================================
undefined8
Gh_UIBase_FadeAnimateContext_GetBlended_l1_catch_1(undefined8 param_1,longlong param_2)

{
  UIBase__FadeAnimateContext__Free(*(FadeAnimateContext **)(param_2 + 0x70));
  return 0;
}

