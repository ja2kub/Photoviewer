// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartEngineSuspend
#include "../compat.h"

// ==========================================================================
// SmartEngineSuspend::SmartEngineSuspend
// Address: 100424f1   Size: 45 bytes
// Mangled: ??0SmartEngineSuspend@@QAE@XZ
// ==========================================================================
/* public: __thiscall SmartEngineSuspend_SmartEngineSuspend(void) */

SmartEngineSuspend * __thiscall SmartEngineSuspend_SmartEngineSuspend(SmartEngineSuspend *self)

{
  code *pcVar1;
  IEngine *pIVar2;
  int iVar3;
  
  pIVar2 = PhotoEngine_GetEngine((PhotoEngine *)self);
  pcVar1 = *(code **)(*(int *)pIVar2 + 0x3c);
  __empty_global_delete();
  iVar3 = (*pcVar1)(pIVar2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  return self;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10042524   Size: 73 bytes
// Mangled: ??1SmartEngineSuspend@@QAE@XZ
// ==========================================================================
/* public: __thiscall SmartEngineSuspend__dtor_SmartEngineSuspend(void) */

void __thiscall SmartEngineSuspend__dtor_SmartEngineSuspend(SmartEngineSuspend *self)

{
  code *pcVar1;
  uint uVar2;
  IEngine *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar3 = PhotoEngine_GetEngine((PhotoEngine *)self);
  pcVar1 = *(code **)(*(int *)pIVar3 + 0x40);
  __empty_global_delete();
  (*pcVar1)(pIVar3,uVar2);
  ExceptionList = local_10;
  return;
}


