// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr_ProcessLock
#include "../compat.h"

// ==========================================================================
// Base::Ptr_ProcessLock__operator_assign
// Address: 1002659a   Size: 55 bytes
// Mangled: ??4?$Ptr@VProcessLock@@@Base@@QAEAAV01@PAVProcessLock@@@Z
// ==========================================================================
/* public: class Base::Ptr<class ProcessLock> & __thiscall Base::Ptr<class
   ProcessLock>::operator=(class ProcessLock *) */

Ptr_class_ProcessLock * __thiscall
GhidraMethod_Ptr_ProcessLock__operator_assign(Ptr_ProcessLock *self,ProcessLock *param_1)

{
  ProcessLock *pPVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  pPVar1 = *(ProcessLock **)self;
  if (pPVar1 != param_1) {
    if (pPVar1 != (ProcessLock *)0x0) {
      uVar3 = 1;
      pcVar2 = (code *)**(undefined4 **)pPVar1->pad_0x0;
      __empty_global_delete();
      (*pcVar2)(uVar3);
    }
    *(ProcessLock **)self = param_1;
  }
  return (Ptr_class_ProcessLock *)self;
}


