// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_GdipUtil__ShadowPainter__EnsureInit::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_GdipUtil__ShadowPainter__EnsureInit_dtor$0
// Address: 18009622e   Size: 12 bytes
// ==========================================================================
void Gh_GdipUtil_ShadowPainter_EnsureInit_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  GdipUtil__SmartLockBits__dtor_SmartLockBits((SmartLockBits *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_GdipUtil__ShadowPainter__EnsureInit_catch$4
// Address: 180096240   Size: 49 bytes
// ==========================================================================
undefined8 Gh_GdipUtil_ShadowPainter_EnsureInit_l1_catch_4(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x90));
  return 0;
}

