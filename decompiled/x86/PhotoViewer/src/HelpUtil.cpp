// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HelpUtil
#include "../types.h"

// ==========================================================================
// HelpUtil::LaunchHelp
// Address: 1005aaa3   Size: 142 bytes
// Mangled: ?LaunchHelp@HelpUtil@@YGXPBG0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall HelpUtil::LaunchHelp(unsigned short const *,unsigned short const *) */

void HelpUtil::LaunchHelp(ushort *param_1,ushort *param_2)

{
  code *pcVar1;
  HRESULT HVar2;
  undefined4 *puVar3;
  ushort *in_ECX;
  ushort *in_EDX;
  int *piVar4;
  undefined4 uVar5;
  BSTR local_18;
  int *local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1005aaaf;
  if (in_EDX != (ushort *)0x0) {
    Sqm::RecordHelpEntryPoint(in_EDX);
  }
  local_14[0] = (int *)0x0;
  local_8 = 0;
  HVar2 = CoCreateInstance((IID *)&_CLSID_HxHelpPane,(LPUNKNOWN)0x0,0x17,
                           (IID *)&__GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,local_14);
  piVar4 = local_14[0];
  if (-1 < HVar2) {
    pcVar1 = *(code **)(*local_14[0] + 0xc);
    puVar3 = (undefined4 *)ATL::CComBSTR::CComBSTR((CComBSTR *)&local_18,in_ECX);
    local_8._0_1_ = 1;
    uVar5 = *puVar3;
    __empty_global_delete();
    HVar2 = (*pcVar1)(piVar4,uVar5);
    local_8 = (uint)local_8._1_3_ << 8;
    SysFreeString(local_18);
    if (-1 < HVar2) {
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar2);
}

