// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::Shader>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::Shader>::operator=
// Address: 180004af0   Size: 73 bytes
// Mangled: ??4?$PtrRef@VShader@ImagingEngine@@@Base@@QEAAAEAV01@PEAVShader@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base::PtrRef<class ImagingEngine::Shader> & __ptr64 __cdecl Base::PtrRef<class
   ImagingEngine::Shader>::operator=(class ImagingEngine::Shader * __ptr64) __ptr64 */

PtrRef<class_ImagingEngine::Shader> * __thiscall
Base::PtrRef<ImagingEngine::Shader>::operator=(PtrRef<ImagingEngine::Shader> *this,Shader *param_1)

{
  if (param_1 != (Shader *)0x0) {
    (*param_1->vftable->_o__purecall_0x8)(param_1);
  }
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
  }
  *(Shader **)this = param_1;
  return (PtrRef<class_ImagingEngine::Shader> *)this;
}

