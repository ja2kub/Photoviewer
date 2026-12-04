// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef_ModularWindowClient
#include "../compat.h"

// ==========================================================================
// Base::PtrRef_ModularWindowClient::Release
// Address: 1000cf22   Size: 34 bytes
// Mangled: ?Release@?$PtrRef@VModularWindowClient@@@Base@@QAEXXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

void __thiscall Base__PtrRef_ModularWindowClient__Release(PtrRef_ModularWindowClient *self)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)self;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base::(void (*)(void))0
// Address: 10026447   Size: 5 bytes
// Mangled: ??1?$PtrRef@VModularWindowClient@@@Base@@QAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_PtrRef(void) */

void __thiscall
Base__PtrRef_ModularWindowClient__dtor_PtrRef_ModularWindowClient(PtrRef_ModularWindowClient *self)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)self;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef_ModularWindowClient__operator_assign
// Address: 10026452   Size: 68 bytes
// Mangled: ??4?$PtrRef@VModularWindowClient@@@Base@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class Base::PtrRef<class ModularWindowClient> & __thiscall Base::PtrRef<class
   ModularWindowClient>::operator=(class Base::PtrRef<class ModularWindowClient> const &) */

PtrRef_class_ModularWindowClient * __thiscall
GhidraMethod_PtrRef_ModularWindowClient__operator_assign(PtrRef_ModularWindowClient *self,PtrRef_class_ModularWindowClient *param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar1 = *(int **)param_1;
  if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 4);
    piVar3 = piVar1;
    __empty_global_delete();
    (*pcVar2)(piVar3);
  }
  piVar3 = *(int **)self;
  if (piVar3 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar2)(piVar3);
  }
  *(int **)self = piVar1;
  return (PtrRef_class_ModularWindowClient *)self;
}


