// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtr_IUnknown
#include "../../compat.h"

// ==========================================================================
// ATL__CComPtr_IUnknown::CComPtr_IUnknown
// Address: 100251dc   Size: 88 bytes
// Mangled: ??0?$CComPtr@UIUnknown@@@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* GhidraMethod_CComPtr(struct IUnknown *) */

CComPtr_IUnknown * __thiscall
ATL__CComPtr_IUnknown__CComPtr_IUnknown(CComPtr_IUnknown *self,IShellItem *param_1)

{
  code *pcVar1;
  uint uVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c198;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  *(IShellItem **)self = param_1;
  if (param_1 != (IShellItem *)0x0) {
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    __empty_global_delete();
    (*pcVar1)(param_1,uVar2);
  }
  ExceptionList = local_10;
  return self;
}


