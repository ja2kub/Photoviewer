// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<LabelEnumString>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<LabelEnumString>::operator_assign
// Address: 180045b3c   Size: 73 bytes
// Mangled: ??4?$PtrRef@VLabelEnumString@@@Base@@QEAAAEAV01@PEAVLabelEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base__PtrRef__classLabelEnumString & __ptr64 __cdecl Base__PtrRef<class
   LabelEnumString>::operator_assign(class LabelEnumString * __ptr64) __ptr64 */

PtrRef__class_LabelEnumString * __thiscall
Base__PtrRef__LabelEnumString__operator_assign(PtrRef__LabelEnumString *self,LabelEnumString *param_1)

{
  if (param_1 != (LabelEnumString *)0x0) {
    (*(*(code **)((char *)(param_1->vftable) + 8)))(param_1);
  }
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))();
  }
  *(LabelEnumString **)self = param_1;
  return (PtrRef__class_LabelEnumString *)self;
}

