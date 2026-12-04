// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ProgressCallbackToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine::ProgressCallbackToNative::`scalar_deleting_destructor'
// Address: 10038470   Size: 38 bytes
// Mangled: ??_GProgressCallbackToNative@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ProgressCallbackToNative::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ProgressCallbackToNative::_scalar_deleting_destructor_
          (ProgressCallbackToNative *this,uint param_1)

{
  this->vftable = (ProgressCallbackToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,4);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ProgressCallbackToNative::PercentComplete
// Address: 10051040   Size: 56 bytes
// Mangled: ?PercentComplete@ProgressCallbackToNative@ImagingEngine@@UAE_NI@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ProgressCallbackToNative::PercentComplete(unsigned
   int) */

bool __thiscall
ImagingEngine::ProgressCallbackToNative::PercentComplete
          (ProgressCallbackToNative *this,uint param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  
  pCVar1 = this->vftable->__o__purecall_0x18;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar2 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)(piVar2,param_1);
  return iVar3 == 0;
}

