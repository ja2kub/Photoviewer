// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HardwareEffectT<ImagingEngine::CurveSourceEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::HardwareEffectT<ImagingEngine::CurveSourceEffect>::SetShader
// Address: 1003c340   Size: 66 bytes
// Mangled: ?SetShader@?$HardwareEffectT@VCurveSourceEffect@ImagingEngine@@@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::HardwareEffectT<class
   ImagingEngine::CurveSourceEffect>::SetShader(class ImagingEngine::Shader *) */

void __thiscall
ImagingEngine::HardwareEffectT<ImagingEngine::CurveSourceEffect>::SetShader
          (HardwareEffectT<ImagingEngine::CurveSourceEffect> *this,Shader *param_1)

{
  CNodeVariable *pCVar1;
  Shader *pSVar2;
  int *piVar3;
  
  if (param_1 != (Shader *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    pSVar2 = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pSVar2);
  }
  piVar3 = *(int **)(this + 0xc);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  *(Shader **)(this + 0xc) = param_1;
  return;
}

