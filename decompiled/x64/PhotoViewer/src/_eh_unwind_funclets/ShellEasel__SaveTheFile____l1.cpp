// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellEasel::SaveTheFile'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellEasel::SaveTheFile'::__l1::dtor$0
// Address: 180086579   Size: 14 bytes
// ==========================================================================
void `ShellEasel::SaveTheFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180086580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `ShellEasel::SaveTheFile'::__l1::dtor$1
// Address: 180087383   Size: 12 bytes
// ==========================================================================
void `ShellEasel::SaveTheFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ShellEasel::SaveTheFile'::__l1::catch$3
// Address: 180087395   Size: 137 bytes
// ==========================================================================
void `ShellEasel::SaveTheFile'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined8 *puVar3;
  HWND pHVar4;
  
  puVar3 = (undefined8 *)
           Base::ResourceString::ResourceString((ResourceString *)(param_2 + 0x58),0xbc1);
  puVar1 = (ushort *)*puVar3;
  puVar3 = (undefined8 *)
           Base::ResourceString::ResourceString((ResourceString *)(param_2 + 0x30),0xbcb);
  puVar2 = (ushort *)*puVar3;
  pHVar4 = GetActiveWindow();
  UIBase::MessageBoxRTL(pHVar4,puVar2,puVar1,0x10);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x30));
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x58));
  Base::Exception::Exception((Exception *)(param_2 + 0x38),(Exception *)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)(param_2 + 0x38),(ThrowInfo *)&_TI1_AVException_Base__);
}

