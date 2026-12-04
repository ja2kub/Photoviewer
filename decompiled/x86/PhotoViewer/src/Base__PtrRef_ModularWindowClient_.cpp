// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ModularWindowClient>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ModularWindowClient>::Release
// Address: 1000cf22   Size: 34 bytes
// Mangled: ?Release@?$PtrRef@VModularWindowClient@@@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Base::PtrRef<class ModularWindowClient>::Release(void) */

void __thiscall Base::PtrRef<ModularWindowClient>::Release(PtrRef<ModularWindowClient> *this)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<ModularWindowClient>::~PtrRef<ModularWindowClient>
// Address: 10026447   Size: 5 bytes
// Mangled: ??1?$PtrRef@VModularWindowClient@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class ModularWindowClient>::~PtrRef<class
   ModularWindowClient>(void) */

void __thiscall
Base::PtrRef<ModularWindowClient>::~PtrRef<ModularWindowClient>(PtrRef<ModularWindowClient> *this)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<ModularWindowClient>::operator=
// Address: 10026452   Size: 68 bytes
// Mangled: ??4?$PtrRef@VModularWindowClient@@@Base@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class Base::PtrRef<class ModularWindowClient> & __thiscall Base::PtrRef<class
   ModularWindowClient>::operator=(class Base::PtrRef<class ModularWindowClient> const &) */

PtrRef<class_ModularWindowClient> * __thiscall
Base::PtrRef<ModularWindowClient>::operator=
          (PtrRef<ModularWindowClient> *this,PtrRef<class_ModularWindowClient> *param_1)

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
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar2)(piVar3);
  }
  *(int **)this = piVar1;
  return (PtrRef<class_ModularWindowClient> *)this;
}

