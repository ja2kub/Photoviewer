// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartViewNavSettings
#include "../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1003b710   Size: 89 bytes
// Mangled: ??1SmartViewNavSettings@@QAE@XZ
// ==========================================================================
/* public: __thiscall SmartViewNavSettings__dtor_SmartViewNavSettings(void) */

void __thiscall SmartViewNavSettings__dtor_SmartViewNavSettings(SmartViewNavSettings *self)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)self;
  if (piVar4 != (int *)0x0) {
    uVar3 = (uint)(byte)(intptr_t)(intptr_t)(intptr_t)(intptr_t)(void *)&self[4];
    pcVar1 = *(code **)(*piVar4 + 0x10);
    __empty_global_delete();
    (*pcVar1)(piVar4,uVar3,uVar2);
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)self);
  ExceptionList = local_10;
  return;
}


