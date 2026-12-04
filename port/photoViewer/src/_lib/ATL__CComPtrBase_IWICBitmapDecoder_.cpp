// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase_IWICBitmapDecoder
#include "../../compat.h"

// ==========================================================================
// ATL__CComPtrBase_IWICBitmapDecoder::Release
// Address: 1004b544   Size: 76 bytes
// Mangled: ?Release@?$CComPtrBase@UIWICBitmapDecoder@@@ATL@@QAEXXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

void __thiscall ATL__CComPtrBase_IWICBitmapDecoder__Release(CComPtrBase_IWICBitmapDecoder *self)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = *(int **)self;
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)self = 0;
    pcVar1 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar2);
  }
  ExceptionList = local_10;
  return;
}


