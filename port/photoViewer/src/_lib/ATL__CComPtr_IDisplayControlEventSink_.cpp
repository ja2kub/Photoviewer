// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtr_IDisplayControlEventSink
#include "../../compat.h"

// ==========================================================================
// ATL__CComPtr_IDisplayControlEventSink::CComPtr_IDisplayControlEventSink
// Address: 10024dee   Size: 90 bytes
// Mangled: ??0?$CComPtr@VIDisplayControlEventSink@@@ATL@@QAE@ABV01@@Z
// ==========================================================================
/* GhidraMethod_CComPtr(class ATL__CComPtr<class IDisplayControlEventSink> const &) */

CComPtr_IDisplayControlEventSink * __thiscall
ATL__CComPtr_IDisplayControlEventSink__CComPtr_IDisplayControlEventSink(CComPtr_IDisplayControlEventSink *self,CComPtr_class_IEaselPhodeo *param_1)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c198;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = *(int **)param_1;
  local_8 = 0;
  *(int **)self = piVar3;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar2);
  }
  ExceptionList = local_10;
  return self;
}


