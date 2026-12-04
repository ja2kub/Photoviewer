// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellEasel__SaveTheFile::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellEasel__SaveTheFile_dtor$1
// Address: 180087383   Size: 12 bytes
// ==========================================================================
void Gh_ShellEasel_SaveTheFile_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_ShellEasel__SaveTheFile_catch$3
// Address: 180087395   Size: 137 bytes
// ==========================================================================
void Gh_ShellEasel_SaveTheFile_l1_catch_3(undefined8 param_1,longlong param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined8 *puVar3;
  HWND pHVar4;
  
  puVar3 = (undefined8 *)
           Base__ResourceString__ResourceString((ResourceString *)(param_2 + 0x58),0xbc1);
  puVar1 = (ushort *)*puVar3;
  puVar3 = (undefined8 *)
           Base__ResourceString__ResourceString((ResourceString *)(param_2 + 0x30),0xbcb);
  puVar2 = (ushort *)*puVar3;
  pHVar4 = GetActiveWindow();
  UIBase__MessageBoxRTL(pHVar4,puVar2,puVar1,0x10);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x30));
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x58));
  Base__Exception__Exception((Exception *)(param_2 + 0x38),(Exception *)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)(param_2 + 0x38),(ThrowInfo *)&_TI1_AVException_Base__);
}

