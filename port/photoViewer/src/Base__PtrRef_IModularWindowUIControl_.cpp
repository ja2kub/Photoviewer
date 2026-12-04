// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef_IModularWindowUIControl
#include "../compat.h"

// ==========================================================================
// Base::PtrRef_IModularWindowUIControl__operator_assign
// Address: 1002649c   Size: 108 bytes
// Mangled: ??4?$PtrRef@UIModularWindowUIControl@@@Base@@QAEAAV01@PAUIModularWindowUIControl@@@Z
// ==========================================================================
/* public: class Base::PtrRef<struct IModularWindowUIControl> & __thiscall Base::PtrRef<struct
   IModularWindowUIControl>::operator=(struct IModularWindowUIControl *) */

PtrRef_struct_IModularWindowUIControl * __thiscall
GhidraMethod_PtrRef_IModularWindowUIControl__operator_assign(PtrRef_IModularWindowUIControl *self,IModularWindowUIControl *param_1)

{
  code *pcVar1;
  uint uVar2;
  IModularWindowUIControl *pIVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != (IModularWindowUIControl *)0x0) {
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    pIVar3 = param_1;
    __empty_global_delete();
    (*pcVar1)(pIVar3,uVar2);
  }
  piVar4 = *(int **)self;
  if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar4);
  }
  *(IModularWindowUIControl **)self = param_1;
  ExceptionList = local_10;
  return (PtrRef_struct_IModularWindowUIControl *)self;
}


