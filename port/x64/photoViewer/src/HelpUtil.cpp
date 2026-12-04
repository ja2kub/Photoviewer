// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HelpUtil
#include "../types.h"

// ==========================================================================
// HelpUtil__LaunchHelp
// Address: 18006c40c   Size: 202 bytes
// Mangled: ?LaunchHelp@HelpUtil@@YAXPEBG0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl HelpUtil__LaunchHelp(unsigned short const * __ptr64,unsigned short const * __ptr64)
    */

void __cdecl HelpUtil__LaunchHelp(ushort *param_1,ushort *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  HRESULT HVar3;
  long lVar4;
  undefined8 *puVar5;
  longlong *local_res10;
  BSTR local_res18;
  
  if (param_2 != (ushort *)0x0) {
    Sqm__RecordHelpEntryPoint(param_2);
  }
  local_res10 = (longlong *)0x0;
  HVar3 = CoCreateInstance((IID *)&CLSID_HxHelpPane,(LPUNKNOWN)0x0,0x17,
                           (IID *)&_GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,&local_res10);
  plVar2 = local_res10;
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar3);
  }
  pcVar1 = *(code **)(*local_res10 + 0x18);
  puVar5 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)&local_res18,param_1);
  lVar4 = (((code *)pcVar1))(plVar2,*puVar5);
  SysFreeString(local_res18);
  if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar4);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  return;
}

