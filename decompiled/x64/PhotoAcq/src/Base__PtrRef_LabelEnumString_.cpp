// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<LabelEnumString>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<LabelEnumString>::operator=
// Address: 180045b3c   Size: 73 bytes
// Mangled: ??4?$PtrRef@VLabelEnumString@@@Base@@QEAAAEAV01@PEAVLabelEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base::PtrRef<class LabelEnumString> & __ptr64 __cdecl Base::PtrRef<class
   LabelEnumString>::operator=(class LabelEnumString * __ptr64) __ptr64 */

PtrRef<class_LabelEnumString> * __thiscall
Base::PtrRef<LabelEnumString>::operator=(PtrRef<LabelEnumString> *this,LabelEnumString *param_1)

{
  if (param_1 != (LabelEnumString *)0x0) {
    (*param_1->vftable->_o__purecall_0x8)(param_1);
  }
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
  }
  *(LabelEnumString **)this = param_1;
  return (PtrRef<class_LabelEnumString> *)this;
}

