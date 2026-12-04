// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase_IImageEffect
#include "../../compat.h"

// ==========================================================================
// ATL__CComPtrBase_IImageEffect::CopyTo
// Address: 1003ff1f   Size: 95 bytes
// Mangled: ?CopyTo@?$CComPtrBase@UIImageEffect@@@ATL@@QAEJPAPAUIImageEffect@@@Z
// ==========================================================================
/* GhidraMethod_CopyTo(struct IImageEffect * *) */

long __thiscall
ATL__CComPtrBase_IImageEffect__CopyTo(CComPtrBase_IImageEffect *self,IImageEffect **param_1)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 == (IImageEffect **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = *(IImageEffect **)self;
    piVar4 = *(int **)self;
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 4);
      __empty_global_delete();
      (*pcVar1)(piVar4,uVar2);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}


