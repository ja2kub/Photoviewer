// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__Shader>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__Shader>::operator_assign
// Address: 180004af0   Size: 73 bytes
// Mangled: ??4?$PtrRef@VShader@ImagingEngine@@@Base@@QEAAAEAV01@PEAVShader@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base__PtrRef__class_ImagingEngine_Shader & __ptr64 __cdecl Base__PtrRef<class
   ImagingEngine__Shader>::operator_assign(class ImagingEngine__Shader * __ptr64) __ptr64 */

PtrRef__class_ImagingEngine_Shader * __thiscall
Base__PtrRef__ImagingEngine_Shader__operator_assign(PtrRef__ImagingEngine_Shader *self,Shader *param_1)

{
  if (param_1 != (Shader *)0x0) {
    (*param_1->vftable->_o__purecall_0x8)(param_1);
  }
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
  }
  *(Shader **)self = param_1;
  return (PtrRef__class_ImagingEngine_Shader *)self;
}

