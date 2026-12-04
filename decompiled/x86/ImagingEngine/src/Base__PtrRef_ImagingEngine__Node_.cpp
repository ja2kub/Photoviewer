// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::Node>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::Node>::operator=
// Address: 10050fa0   Size: 66 bytes
// Mangled: ??4?$PtrRef@VNode@ImagingEngine@@@Base@@QAEAAV01@PAVNode@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base::PtrRef<class ImagingEngine::Node> & __thiscall Base::PtrRef<class
   ImagingEngine::Node>::operator=(class ImagingEngine::Node *) */

PtrRef<class_ImagingEngine::Node> * __thiscall
Base::PtrRef<ImagingEngine::Node>::operator=(PtrRef<ImagingEngine::Node> *this,Node *param_1)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  int *piVar3;
  
  if (param_1 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_1->pad_0x0 + 4);
    pNVar2 = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar2);
  }
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  *(Node **)this = param_1;
  return (PtrRef<class_ImagingEngine::Node> *)this;
}

