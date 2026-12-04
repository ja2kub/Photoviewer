// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhodeo::IsMetadataReady'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhodeo::IsMetadataReady'::__l1::dtor$1
// Address: 180085b70   Size: 14 bytes
// ==========================================================================
void `ShellPhodeo::IsMetadataReady'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180085b77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ShellPhodeo::IsMetadataReady'::__l1::catch$2
// Address: 18008713a   Size: 65 bytes
// ==========================================================================
undefined8 `ShellPhodeo::IsMetadataReady'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x58) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

